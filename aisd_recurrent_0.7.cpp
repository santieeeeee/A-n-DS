#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int lb_index(const vector<int>& dp, int x) {
    int left = 0;
    int right = static_cast<int>(dp.size()) - 1;
    int pos = static_cast<int>(dp.size());
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (dp[mid] >= x) {
            pos = mid;
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return pos;
}

int main()
{
    ifstream in("input.txt");
    ofstream out("output.txt");

    int n;
    in >> n;
    if (n <= 0) {
        out << 0;
        return 0;
    }

    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        in >> A[i];
    }

    vector<int> dp;

    for (int i = 0; i < n; i++) {
        int x = A[i];
        int pos = lb_index(dp, x);
        if (pos == static_cast<int>(dp.size())) {
            dp.push_back(x);
        }
        else {
            dp[pos] = x;
        }
    }

    out << dp.size();
    return 0;
}

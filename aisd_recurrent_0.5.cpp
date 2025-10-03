#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> A(n), B(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    for (int j = 0; j < n; j++) cin >> B[j];

    vector<vector<int>> res(n + 1, vector<int>(n + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (A[i - 1] == B[j - 1])
                res[i][j] = res[i - 1][j - 1] + 1;
            else
                res[i][j] = max(res[i - 1][j], res[i][j - 1]);
        }
    }

    int k = res[n][n];
    cout << k << "\n";

    static int ia[1005], ib[1005];
    int k = 0;
    int i = n, j = n;
    while (i > 0 && j > 0) {
        if (A[i - 1] == B[j - 1]) {
            ia[k] = i - 1;
            ib[k] = j - 1;
            k++;
            i--; j--;
        }
        else if (res[i - 1][j] >= res[i][j - 1]) {
            i--;
        }
        else {
            j--;
        }
    }

    for (int t = k - 1; t >= 0; t--) {
        cout << ia[t] << " ";
    }
    cout << "\n";
    for (int t = k - 1; t >= 0; t--) {
        cout << ib[t] << " ";
    }
    cout << "\n";

    return 0;
}
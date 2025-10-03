#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int array_size = 100000;
vector<int> DP(array_size + 1, -1);
int lily_pads[array_size];
int path[array_size];

int SUM(int* array, int n, int* path, int& last) {
    if (n == 1) {
        path[0] = 1;
        last = 1;
        return array[0];
    }
    if (n == 2) {
        last = 0;
        return -1;
    }

    DP[0] = array[0];
    DP[1] = -1;

    if (DP[0] >= 0) {
        DP[2] = DP[0] + array[2];
    }
    else {
        DP[2] = -1;
    }

    for (int i = 3; i < n; i++) {
        int best = -1;
        if (DP[i - 2] >= 0) {
            best = DP[i - 2];
        }
        if (DP[i - 3] > best) {
            best = DP[i - 3];
        }

        if (best >= 0) {
            DP[i] = best + array[i];
        }
        else {
            DP[i] = -1;
        }
    }

    if (DP[n - 1] < 0) {
        last = 0;
        return -1;
    }

    last = 0;
    int cur = n - 1;
    while (true) {
        path[last++] = cur + 1;
        if (cur == 0) {
            break;
        }
        if (cur >= 2
            && DP[cur - 2] >= 0
            && DP[cur] == DP[cur - 2] + array[cur]) {
            cur -= 2;
        }
        else {
            cur -= 3;
        }
    }
    reverse(path, path + last);
    return DP[n - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> lily_pads[i];
    }

    int lastStep = 0;
    int sum = SUM(lily_pads, n, path, lastStep);

    if (sum < 0) {
        cout << -1 << "\n";
    }
    else {
        cout << sum << "\n";
        for (int i = 0; i < lastStep; i++) {
            cout << path[i];
            if (i + 1 < lastStep) {
                cout << ' ';
            }
            else {
                cout << '\n';
            }
        }
    }
    return 0;
}

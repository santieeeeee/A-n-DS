#include <iostream>
#include <fstream>
using namespace std;
static int arr[300000];
int main()
{
    int n;
    cin >> n;
    int x;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int k;
    cin >> k;
    bool b;

    while (k--) {
        b = false;
        cin >> x;
        int l = 0;
        int r = n;
        while (l < r) {
            int middle = (r + l) / 2;
            if (arr[middle] < x) l = middle + 1;
            else r = middle;
        }
        if (l < n && arr[l] == x) b = true;
        cout << b << " " << l << " ";
        l = 0;
        r = n;
        while (l < r) {
            int middle = (l + r) / 2;
            if (arr[middle] <= x)
                l = middle + 1;
            else
                r = middle;
        }
        cout << r << "\n";
    }
}


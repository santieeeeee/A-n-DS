#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");
    string S;
    fin >> S;
    int n = static_cast<int>(S.size());
    //Буду проверять просто как 2 независимые строки (с начала и с конца) и записывать в двумерный вектор наименьшую подстроку
    //Как в предыдущей задаче

    string rev_S = S;
    reverse(rev_S.begin(), rev_S.end());

    vector<vector<int>> res(n + 1, vector<int>(n + 1, 0));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (S[i - 1] == rev_S[j - 1])
                res[i][j] = res[i - 1][j - 1] + 1;
            else
                res[i][j] = max(res[i - 1][j], res[i][j - 1]);
        }
    }
    int k = res[n][n];
    fout << k << '\n';

    string lcs;
    int i = n, j = n;
    while (i > 0 && j > 0) {
        if (S[i - 1] == rev_S[j - 1]) {
            lcs.push_back(S[i - 1]);
            i--; j--;
        }
        else if (res[i - 1][j] >= res[i][j - 1]) {
            i--;
        }
        else {
            j--;
        }
    }
    reverse(lcs.begin(), lcs.end());
    for (int i = k - 1; i >= 0; i--) {
        fout << lcs[i];
    }
    fout << "\n";

    return 0;
}
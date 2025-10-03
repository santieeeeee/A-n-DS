#include <iostream>
#include <fstream>
#include <vector>
#include <climits>

using namespace std;

int main() {
    ifstream input("input.txt");
    int s;
    input >> s;

    vector<int> matr(s + 1);
    for (int i = 0; i < s; ++i) {
        int n, m;
        input >> n >> m;
        if (i == 0) matr[0] = n;
        matr[i + 1] = m;
    }

    vector <vector <long long>> DP(s, vector <long long>(s, 0)); //Таблица значений
    for (int length = 2; length < s + 1; length++)
    for (int i = 0; length - 1 + i < s; i++) {
        int j = length - 1 + i;
        long long best = LLONG_MAX;
        for (int k = i; k < j; k++) {
            long long cost = DP[i][k] + DP[k + 1][j] + (long long) matr[i] * matr[k + 1] * matr[j + 1];
            if (cost < best) best = cost;
        }
        DP[i][j] = best;
    }

    ofstream out("output.txt");
    out << DP[0][s - 1];
    return 0;
}

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ifstream in("in.txt"); 
    int del_price, ins_price, rep_price;
    in >> del_price >> ins_price >> rep_price;

    cout << del_price << ' ' << ins_price << ' ' << rep_price << '\n'; // все выводы в консоль для тестов

    rep_price = min(rep_price, del_price + ins_price);

    cout << rep_price <<'\n';

    string Start;
    string Final;
    
    in.ignore();

    getline(in, Start);
    cout << Start << '\n';
    getline(in, Final);
    cout << Final << '\n';

    vector<vector<int>> table(Start.length() + 1, vector<int>(Final.length() + 1));

    for (int i = 0; i <= Start.length(); i++) {
        table[i][0] = i * del_price;
    }

    for (int i = 0; i <= Final.length(); i++) {
        table[0][i] = i * ins_price;
    }

    for (int i = 1; i <= Start.length(); i++) {
        for (int j = 1; j <= Final.length(); j++) {
            if (Start[i - 1] == Final[j - 1]) {
                table[i][j] = min(min(table[i - 1][j] + del_price, table[i][j - 1] + ins_price), table[i - 1][j - 1]);
            }
            else {
                table[i][j] = min(min(table[i - 1][j] + del_price, table[i][j - 1] + ins_price), table[i - 1][j - 1] + rep_price);
            }
        }
    }
    ofstream out("out.txt");
    cout << table[Start.length()][Final.length()];
    out << table[Start.length()][Final.length()];
    return 0;
}

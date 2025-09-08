#include <iostream>
#include <fstream>
#include <cstdint>
#include <set>

using namespace std;

int main()
{
    ifstream input("Input.txt");
    int chislo;
    set<int> setik;

    while (input >> chislo) {
        setik.insert(chislo);
    }
    input.close();
    int64_t sum = 0;
    for (int kluch : setik) {
        sum += kluch;
    }
    ofstream output("Output.txt");
    output << sum;                 
    output.close();
    return 0;
}

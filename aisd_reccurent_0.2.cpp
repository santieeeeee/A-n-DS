#include <iostream>
using namespace std;

static const int mod = 1000000007;
//perepisat' funkciey potom

int main() {
    long long N, K;
    cin >> N >> K;

    if (K > N) {
        cout << 0 << "\n";
        return 0;
    }

    long long otvet = 1;
    // po maloy teoreme Ferma
    for (long long i = 1; i <= K; ++i) {
        otvet = otvet * (N - i + 1) % mod;
        long long inv = 1;
        long long base = i % mod;
        long long exp = mod - 2;
        
        while (exp > 0) {
            if (exp & 1) {
                inv = inv * base % mod;
            }
            base = base * base % mod;
            exp >>= 1;
        }

        otvet = otvet * inv % mod;
    }

    cout << otvet << "\n";
    return 0;
}

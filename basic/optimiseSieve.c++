#include <iostream>
#include <vector>
using namespace std;

vector<bool> sieve(int n) {
    // Create a sieve array of n size telling is prime
    vector<bool> sieve(n + 1, true);
    sieve[0] = sieve[1] = false;
    for (int i = 2; i * i <= n; i++) {
        if (sieve[i] == true) {
            for (int j = i * i; j <= n; j += i) {
                sieve[j] = false;
            }
        }
    }
    return sieve;
}

int main() {
    int n = 25;
    vector<bool> Sieve = sieve(n);
    for (int i = 0; i <= n; i++) {
        if (Sieve[i]) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}



#include <iostream>
#include <vector>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int n = 10;
    vector<int> primes;
    int num = 2;
    
    while (primes.size() < n) {
        if (isPrime(num)) {
            primes.push_back(num);
        }
        num++;
    }
    
    for (int i = 0; i < primes.size(); i++) {
        cout << primes[i] << " ";
    }
    return 0;
}
#include <iostream>
#include <vector>
using namespace std;


// Create the function to find all prime numbers less than a given integer n using the SoE algorithm
void findPrimes(int n) {
    if (n < 2) {
        cout << "There are no primes less than 2." << endl;
        return;
    }

    // Create a boolean vector "isPrime" and initialize all entries it as true. A value in isPrime[i] will finally be false if i is Not a prime, else true.

    // Use a size of n + 1 so we can use the actual number as the index.
    vector<bool> isPrime(n + 1, true);

    // 0 and 1 are not prime numbers
    isPrime[0] = false;
    isPrime[1] = false;

    // Sieve of Eratosthenes algorithm!!!!
    for (int p = 2; p * p <= n; p++) {
        // If isPrime[p] is not changed, then it is a prime
        if (isPrime[p] == true) {
            // Update all multiples of p starting from p*p (earlier multiples like 2p, 3p have already been marked)
            for (int i = p * p; i <= n; i += p) {
                isPrime[i] = false;
            }
        }
    }

    // Print all prime numbers to the console
    cout << "Prime numbers less than " << n << ":" << endl;
    for (int p = 2; p <= n; p++) {
        if (isPrime[p]) {
            cout << p << " ";
        }
    }
    cout << endl;
}

// Start the main function

int main() {
    int n;

    // Prompt the user to enter an integer N to find all primes less than N
    cout << "Enter an integer N to find all primes less than N: ";
    cin >> n;

    // Call the function to find and print all prime numbers less than n
    findPrimes(n);

    return 0;
}
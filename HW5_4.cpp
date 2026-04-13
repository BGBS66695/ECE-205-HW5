#include <cmath>
#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
using namespace std;

class PrimeNumber {
private:
    int prime;

    bool isPrime(int n) const {
        if (n <= 1)
            return false;
        
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
                return false;
        }
        return true;
        
    }

    int nextPrime(int n) const { //find the next large prime number
        n = n + 1;
        while (!isPrime(n))
        {
            n = n + 1;
        }
        return n;
    }

    int previousPrime(int n) const { //find the previous one prime number
        n = n - 1;
        while (n > 1 && !isPrime(n))
        {
        n = n - 1;
        }

        return n;
    }

public:
    // Default constructor
    PrimeNumber() {
        prime = 1;
    }

    // Constructor with argument
    PrimeNumber(int p) {
        prime = p;
    }

    // Getter function
    int getPrime() const {
        return prime;
    }

    PrimeNumber operator++(int) {
        PrimeNumber temp = *this;
        prime = nextPrime(prime);
        return temp;
    }

    PrimeNumber operator--(int) {
        PrimeNumber temp ;
        prime = previousPrime(prime);
        return temp;
    }

    PrimeNumber& operator++()
    {
        prime = nextPrime(prime);
        return *this;
    }

    PrimeNumber& operator--()
    {
        prime = previousPrime(prime);
        return *this;
    }
};

int main() {
    PrimeNumber p1;          // default constructor
    PrimeNumber p2(13);      // constructor with value

    cout << "Default prime number: " << p1.getPrime() << endl;
    cout << "Initial p2: " << p2.getPrime() << endl;

    p2++;
    cout << "After postfix p2++: " << p2.getPrime() << endl;

    p2--;
    cout << "After postfix p2--: " << p2.getPrime() << endl;

    return 0;
}

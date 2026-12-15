#include "badmath.h"
#include <cmath>
#include <tuple>

std::tuple<int, int> factor(int n) {
    for (int i = 2; i <= n+1; i++) {
        bool isprime = true;
        int res = static_cast<int>(std::sqrt(i)) + 1;
        for (int j = 2; j < res; j++ ){
            if (i % j == 0) {
                isprime = false;
            }
        }
        if (isprime) {
            if (n % i == 0) {
                n = n / i;
                return {n, i};
                break;
            }
        }
    }
    return {0, 0};
}
bool isprime(int n) {
    for (int i = 2; i <= n+1; i++) {
        bool isprime = true;
        int res = static_cast<int>(std::sqrt(i)) + 1;
        for (int j = 2; j < res; j++ ){
            if (i % j == 0) {
                isprime = false;
            }
        }
        if (isprime) {
            if (n % i == 0) {
                n = n / i;
                if (n == 1) {
                    return true;
                } else { 
                    return false;
                }
                break;
            }
        }
    }
    return false;
}
double root(float S, unsigned int n, int x_0, int iterations) {
    x_0 = S / 2;
    double x_n = 1.0/n*((n-1)*x_0+S/pow(x_0, n-1));
    for (int i = 1; i < iterations-1; i++) {
        x_n = 1.0/n*((n-1)*x_n+S/pow(x_n, n-1));
    }
    return x_n;
}
int D(int ab) {
    if ((ab == 1) || (ab == 0)) {
        return 0;
    }
    else if (isprime(ab)) {
        return 1;
    }
    else {
        int a,b;
        std::tie(a, b) = factor(ab);
        return D(a)*b + a * D(b);
    }
}
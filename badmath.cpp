#include "badmath.h"
double root(float S, unsigned int n, int x_0, int iterations) {
    x_0 = S / 2;
    double x_n = 1.0/n*(x_0+S/x_0);
    for (int i = 1; i < iterations-1; i++) {
        x_n = 1.0/n*(x_n+S/x_n);
    }
    return x_n;
}
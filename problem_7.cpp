#include <iostream>
#include <cmath>
using namespace std;

void power(double* n, const int* p) {
    int i=1;
    double num = *n;
    while (i<*p) {
        *n*=num;
        i++;
    }
}

int main() {
    double n;
    int p;
    cout << "Enter the number and its power: " << endl;
    cin >> n >> p;
    power(&n, &p);
    cout << n << endl;
    return 0;
}
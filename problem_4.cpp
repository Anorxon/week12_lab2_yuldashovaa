#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    for (int i = 0; i < size; ++i) {
        sum[i] = arr1[i] + arr2[i];
    }
}

int main() {
    int n;
    cout << "Enter the size of array: " << endl;
    cin >> n;
    double *arr1 = new double[n];
    double *arr2 = new double[n];
    double *sum = new double[n];
    cout << "Please enter the first array elements: " << endl;
    for (int i = 0; i < n; ++i)
        cin >> arr1[i];
    cout << "Please enter the second array elements: " << endl;
    for (int i = 0; i < n; ++i)
        cin >> arr2[i];
    sumArrays(arr1, arr2, sum, n);
    for (int i = 0; i < n; ++i)
        cout << sum[i] << " ";
    cout << endl;
    delete[] arr1;
    delete[] arr2;
    delete[] sum;
    return 0;
}
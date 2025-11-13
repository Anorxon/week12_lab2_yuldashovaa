#include <iostream>
using namespace std;

int even_Count(const int* a, int size) {
    int count = 0;
    const int* ptr = a;
    for (int i = 0; i < size; i++) {
        if (*ptr % 2 == 0)
            count++;
        ptr++;
    }
    return count;
}

int main() {
    int size;
    cout << "Please enter a size of the array: "<< endl;
    cin >> size;
    int* arr = new int[size];
    cout << "Please enter the array elements: " << endl;
    for (int i = 0; i < size; ++i)
        cin >> *(arr + i);
    cout << even_Count(arr, size) << endl;
    delete[] arr;
    return 0;
}
#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int* p1 = arr1;
    const int* p2 = arr2;
    for (; p1 < arr1 + size1; ++p1) {
        bool found = false;
        for (p2 = arr2; p2 < arr2 + size2; ++p2) {
            if (*p1 == *p2) {
                found = true;
                break;
            }
        }
        if (!found)
            return false;
    }
    return true;
}

int main() {
    int size1, size2;
    cout << "Please enter the size of the first array: " << endl;
    cin >> size1;
    int* arr1 = new int[size1];
    cout << "Please enter the first array elements: " << endl;
    for (int i = 0; i < size1; ++i)
        cin >> arr1[i];
    cout << "Please enter the size of the second array: " << endl;
    cin >> size2;
    int* arr2 = new int[size2];
    cout << "Please enter the second array elements: " << endl;
    for (int i = 0; i < size2; ++i)
        cin >> arr2[i];
    cout << is_in(arr1, arr2, size1, size2) << endl;
    delete[] arr1;
    delete[] arr2;
    return 0;
}
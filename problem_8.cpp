#include <iostream>
#include <vector>
#include <sstream>
using namespace std;

vector<int> add_One(vector<int>& v) {
    int c = 1;
    for (int i = v.size() - 1; i >= 0; --i) {
        int sum = v[i] + c;
        v[i] = sum % 10;
        c = sum / 10;
    }
    if (c > 0)
        v.insert(v.begin(), c);
    return v;
}

int main() {
    string line;
    getline(cin, line);
    stringstream ss(line);
    vector<int> v;
    int d;
    while (ss >> d) {
        v.push_back(d);
    }
    vector<int> result = add_One(v);
    for (int n : result)
        cout << n;
    cout << endl;

    return 0;
}
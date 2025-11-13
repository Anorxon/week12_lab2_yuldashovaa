#include <iostream>
using namespace std;

void normalize(string &str) {
    if (str[0]>'a' && str[0]<'z') {
        str[0]-=32;
    }
    for (int i = 1; i < str.length(); i++) {
        if (str[i]>'A' && str[i]<'Z') {
            str[i]+=32;
        }
    }
}
int main() {
    string s;
    cout<<"Please enter a sentence:"<< endl;
    cin >> s;
    normalize(s);
    cout <<"Normilized string: "<< s << endl;
    return 0;
}
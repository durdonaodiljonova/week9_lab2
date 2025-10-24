#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

void decimaltobinary(int n, string &binarystring) {
    if (n==0) {
        return;
    }
    decimaltobinary(n/2, binarystring);
    binarystring += to_string(n%2);

}
string binarynum(int n) {
    if (n==0) {
        return "0";
    }
    string binarystring="";
    decimaltobinary(n, binarystring);
    return binarystring;
}
int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout << binarynum(num);
    return 0;
}


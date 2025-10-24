#include <iostream>
#include <algorithm>
using namespace std;

int maximum(int n) {
    if (n>=0 and n<=9) {
        return n;
    }
    int lastdigit=n%10;
    int maxdigit=maximum(n/10);
    return max(lastdigit,maxdigit);
}

int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    if (num<0) {
        num=-num;
    }
    int maxdigit=maximum(num);
    cout<<maxdigit<<endl;
    return 0;
}
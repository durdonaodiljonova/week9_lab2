#include <iostream>
using namespace std;

void reverse(int x) {
    if (x<10) {
         cout<<x;
        return;
    }
    else {
        cout<<x%10;
        reverse(x/10);
    }
}

int main() {
    int x;
    cout<<"Enter a number: ";
    cin>>x;
    reverse(x);
    return 0;

}
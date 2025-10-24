#include <iostream>
using namespace std;

int combination(int n, int r) {
    if (r==0 or r==n) {
        return 1;
    }
    else if (r==1) {
        return n;
    }
    return combination(n-1, r-1)+combination(n-1,r);

}
int main() {
    int n,r;
    cout<<"Enter number for combination (n,r): ";
    cin>>n;
    cin>>r;
    if (r<0 or r>n) {
        cout<<"Wrong number!"<<endl;
    }
    else {
        cout<<combination(n,r);
    }
    return 0;
}
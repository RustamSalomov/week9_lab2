#include <iostream>
using namespace std;
int reverse(int n) {
    if (n>=1) {
        cout<<n%10;
        reverse(n/10);
    }
    else {
       return 0 ;
    }
}
int main() {
    int n;
    cin>>n;
    reverse(n);
}

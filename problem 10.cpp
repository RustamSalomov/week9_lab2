#include <iostream>
using namespace std;
int DecToBin(int n) {
    if (n>1) {
        cout<< n%2;
        DecToBin(n/2);
    }
    else {
        return 0;
    }
}
int main() {
    int n;
    cin>>n;
    cout<<DecToBin(n);
}

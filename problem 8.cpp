#include <iostream>
using namespace std;
int sumofeven(int n) {
    if (n%2==0 && n>0) {
        return n+sumofeven(n-2);
    }else if (n%2==1 && n>0) {
        sumofeven(n-1);
    }
}
int main() {
    int n;
    cin>>n;
    cout<<sumofeven(n)<<endl;
}

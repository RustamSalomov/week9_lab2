#include <iostream>
#include <cmath>
using namespace std;
int NumofDigit(int n) {
   if (n==0) {
       return 1;
   }
    if (n<0) {
        n= abs(n);
    }
    if (n==0) {
        return 0;
    }
    return 1+NumofDigit(n/10);

}
int main() {
    int x;
    cout<<"Enter a number: ";
    cin>>x;
   cout << NumofDigit(x);
}
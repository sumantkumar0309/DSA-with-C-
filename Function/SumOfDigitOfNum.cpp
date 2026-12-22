#include <iostream>
using namespace std;


int sumOfDigitsOfNum(int n){
    int res=0;
    while(n>0){
       int lastDigit = n % 10;
        res = res + lastDigit;
        n = n / 10;
    }
    return res;
}
int main(){
    int n = 54265655;
    cout<<"The Sum of all numbers of Digits is "<<sumOfDigitsOfNum(n);
    return 0;
}
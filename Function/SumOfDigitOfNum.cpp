#include <iostream>
using namespace std;


int sumOfDigitsOfNum(int n){
    int res=0;
    while(n>0){
       int lastDigit = n % 10;
        res = res + lastDigit;
        n = n / 10;
    }
    cout<<"The Sum of all numbers of Digits is "<< res;
}
int main(){
    sumOfDigitsOfNum(644484564);
    return 0;
}
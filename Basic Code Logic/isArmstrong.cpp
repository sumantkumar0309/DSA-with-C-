#include <iostream>
using namespace std;
 int main(){
    int num;
    cout<<"Enter a num to check isArmstrong : ";
    cin>>num;
    int n = num;
    int cubeSum = 0;

    while(n !=0){
        int lastdig = n % 10;
        int cube = lastdig*lastdig*lastdig;
        cubeSum = cubeSum + cube;
        n = n / 10;
    }
    if(num==cubeSum){
        cout<<num<<" is Armstrong number.";
    }else{
        cout<<num<<" is not Armstrong number.";
    }

    return 0;
 }
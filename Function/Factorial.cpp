#include <iostream>
using namespace std;

int factorial(int x){
    int fact = 1;
    for(int i = 1; i<=x; i++){
        fact = fact * i;
    }
    return fact;
}

int main(){
    
    int x;
    cout<<"Enter a num for Factorial : ";
    cin>>x;

    cout<<"Factorial of "<<x<<" is "<<factorial(x);

    return 0;
}
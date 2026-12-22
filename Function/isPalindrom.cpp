#include <iostream>
using namespace std;

int isPolindrome(int num){
    int n = num;
    int res = 0;
    
    while(n > 0){
        int rev = n%10;
        res = res*10+rev;
        n = n/10;
        
    }
    if(res == num){
        cout<<"Num is Polindrome";
    }else{
        cout<<"Num is not Polindrome";
    }
}

int main(){
    isPolindrome(122231);

    return 0;
}
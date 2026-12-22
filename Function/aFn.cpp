#include <bits/stdc++.h>
using namespace std;

int fn(int a, int b) {
    int res = (a * a) + (b * b) + 2 * (a * b);
    return res;
}

int largestOfThree(int a, int b, int c){
    int largest = a>=b && a>=c ? a : b>=c ? b : c;
    return largest;
}
// Get next character of char
char increamentOfChar(char ch){
    if(ch == 'z'){
        return 'a';
    }else{
        return ch+1;
    }
}

int main() {
    int a = 2, b = 5, c= 32;
    cout << "(" << a << "+" << b << ")^2 = " << fn(a, b)<<endl;
    
    cout << "Largest number is " << largestOfThree(a, b,c)<<endl;
    
    char ch = 'f';
    cout << "Next Character of "<< ch <<" is "<< increamentOfChar(ch)<<endl;
    return 0;
}
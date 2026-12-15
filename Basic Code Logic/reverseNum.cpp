#include <iostream>
using namespace std;

int main()
{

    int num = 453;
    int reversed = 0;
    while (num != 0)
    {
        
        // lastdig = num%10;
        // cout<<lastdig;
        // n = n / 10;
        
        // OR
        int lastDig = num % 10;
        reversed = reversed * 10 + lastDig;
        num = num / 10;
    }
    cout << "Reversed Number is " << reversed;

    return 0;
}
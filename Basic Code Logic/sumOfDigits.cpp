#include <iostream>
using namespace std;

int main()
{

    int num = 453;
    int sum = 0;
    while (num != 0)
    {
        int lastDig = num % 10;
        sum = sum + lastDig;
        num = num / 10;
    }
    cout << "Sum of Digits is " << sum;

    return 0;
}
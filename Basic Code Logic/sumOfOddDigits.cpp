#include <iostream>
using namespace std;

int main()
{

    int num = 45173;
    int sum = 0;
    while (num != 0)
    {
        int lastDig = num % 10;

        if (lastDig % 2 != 0)
        {
            sum = sum + lastDig;
        }

        num = num / 10;
    }
    cout << "Sum of Odd Digits is " << sum;

    return 0;
}
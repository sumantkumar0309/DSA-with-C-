#include <iostream>
using namespace std;

int main()
{

    int num = 100;
    bool isPrime = true;
    for (int i = 2; i < num - 1; i++) // We can also set limit till the root(n) via sqrt(n) for minimize the task....
    {
        if (num % i == 0)
        {
            isPrime = false;
            break;
        }
    }
    if (isPrime==true)
    {
        cout << "Num is a Prime.";
    }
    else
    {
        cout << "Num is not a Prime.";
    }

    return 0;
}
#include <iostream>
using namespace std;

int fact(int n)
{
    int facto = 1;
    for (int i = 1; i <= n; i++)
    {
        facto = facto * i;
    }
    return facto;
}
int bionomialCoefficiant(int n, int r)
{

    int res = fact(n) / (fact(r) * fact(n - r));
    return res;
}
int main()
{
    int n;
    cout<<"Enter value of n : ";
    cin>>n;
    int r;
    cout<<"Enter value of r :";
    cin>>r;


    int res = bionomialCoefficiant(n, r);
    cout<<"Bionomial Coefficiant is " << res;

    return 0;
}
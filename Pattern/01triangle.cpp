#include <iostream>
using namespace std;

int main(){
    int n = 4;
     bool num = true; 
     for(int i=1; i<=n; i++){
        if(i%2==0) num = true;
            else num= false;
        for(int j=1;j<=i;j++){
            
            cout<<num<<" ";
            num = !num;
        }
        cout<<endl;
     }

    return 0;
}
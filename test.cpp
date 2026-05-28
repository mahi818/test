#include<iostream>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std;
inline void keep_window_open(){char ch;cin>>ch;}

int main()
{
    double d;
    
    while(cin>>d)
    {
        cout<<"enter some text:\n";
        int i = d;
        char c =i;
        int i2 = c;
        
        cout<<"d="<<d
            <<"\ni="<<i   
            <<"\ni2="<<i2
            <<"\nchar("<<c<<")\n";

    }
    return 0;

}
#include <iostream>
using namespace std;
int main()
{
    double a,b;
    char znak;
    cout<<"KALKULATOR\n";
    while(1){
    cout<<"podaj pierwsza liczbe: ";
    cin>>a;
    cout<<"podaj dzialanie (+,-,*,/): ";
    cin>>znak;
    cout<<"podaj pierwsza liczbe: ";
    cin>>b;
    if(znak=='+')
    cout<<"wynik: "<<a+b<<"\n";
    else if(znak=='-')
    cout<<"wynik: "<<a-b<<"\n";
    else if(znak=='*')
    cout<<"wynik: "<<a*b<<"\n";
    else if(znak=='/' && b!=0)
    cout<<"wynik: "<<a/b<<"\n";
    else cout<<"podano nieprawidlowe dzialanie. \n";
    }


    return 0;
}
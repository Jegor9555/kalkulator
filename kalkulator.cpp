#include <iostream>
#include <string>
using namespace std;
int main()
{
    
    cout<<"KALKULATOR\n";
    while(true){
    double a,b;
    string znak;
    cout<<"podaj pierwsza liczbe: ";
    cin>>a;
    cout<<"podaj dzialanie (+,-,*,/): ";
    cin>>znak;
    cout<<"podaj druga liczbe: ";
    cin>>b;
    if(znak=="+")
    cout<<"wynik: "<<a+b<<"\n";
    else if(znak=="-")
    cout<<"wynik: "<<a-b<<"\n";
    else if(znak=="*")
    cout<<"wynik: "<<a*b<<"\n";
    else if(znak=="/" && b!=0)
    cout<<"wynik: "<<a/b<<"\n";
    else cout<<"podano nieprawidlowe dzialanie. \n";
    }


    return 0;
}

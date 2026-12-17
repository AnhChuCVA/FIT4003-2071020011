#include<iostream>
using namespace std;
int main(){
    int q;
    double p,VAT,S,T;
    cout<<"Nhap 2 so: ";
    cin>>q>>p;
    S = q*p;
    VAT =0.08*S;
    T =VAT+S;
    cout<<"S = "<<S<<endl;
    cout<<"VAT = "<<VAT<<endl;
    cout<<"T = "<<T<<endl;
}
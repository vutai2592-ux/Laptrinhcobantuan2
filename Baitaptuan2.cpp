#include<iostream>
using namespace std;
int main(){
    int q;
    float p, S, VAT, T;
    cout<<"Nhap so luong q(1-100): ";
    cin>>q;
    cout<<"Nhap don gia p: ";
    cin>>p;
    S = q * p; 
    VAT = 0.08 * S;
    T= S+VAT;
    cout<<"S la: "<<S<<endl;
    cout<<"Thue la: "<<VAT<<endl;
    cout<<"Tong la: "<<T<<endl;
}
//Nhập vào bán kính tính chu vi diện tích hình tròn.
#include<iostream>
using namespace std;
const double pi = 3.14;//Khai báo hằng
int main(){
    float R, P, S;
    cout<<"Nhap bán kính: ";
    cin>>R;
    P = 2*pi*R;
    S = pi*R*R;
    cout<<"Ban kinh la: "<<P<<endl;
    cout<<"Dien tich la: "<<S<<endl;
}
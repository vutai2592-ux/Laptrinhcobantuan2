//Nhập vào 2 số nguyên, Tính tổng hiệu , tích, thương của 2 số.
#include<iostream> //Khai báo thư viện chuẩn
using namespace std;
int main(){
// Khai báo biến
    int a,b , T, H, Tich;
    float TH;
//Nhập dữ liệu đầu vào
    cout<<"Nhap a,b:"; //Thông báo nhập a
    cin>>a>>b;
    T = a+b;
    H = a-b;
    Tich = a*b;
    TH = 1.0*a/b;//Ép kiểu từ số nguyên sang số thực
    cout<<"Tong la:"<<T<<endl;
    cout<<"Hieu la:"<<H<<endl;
    cout<<"Tich la:"<<Tich<<endl;
    cout<<"Thuong la:"<<TH<<endl;

}
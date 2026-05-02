#include<iostream>
using namespace std; //nhap vao so gio, phut, giay -> so giay(1h=60m, 1m=60s)

int main(){
    int gio,phut,giay;
    cout<<"gio, phut, giay=";cin>>gio>>phut>>giay;cout<<endl;
    int giayh = gio *3600;
    int giayp =  phut* 60;
    int tong = giayh+giayp+giay;

    cout<<"so giay = "<<tong;

}
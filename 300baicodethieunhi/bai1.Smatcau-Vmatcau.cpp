#include<iostream>
#include<cmath>

using namespace std;

int main(){
	double pi=3.141593;
	
	double s;
	cout<<"nhap vao dien tich mat cau = ";
	cin>>s;
	cout<<endl;
	
	double r=sqrt(s/(4.0 * pi));
	
    double v=s*(r/3.0);
	cout<<"the tich cua mat cau la : "<<v<<endl;
	
	return 0;
}
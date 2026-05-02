#include<iostream>
#include<cmath>

using namespace std;

int main(){
	float x1,y1;
	cout<<"nhap vao toa do diem A : ";cout<<endl;
	cout<<"x1 = ";cin>>x1;
	cout<<"y1 = ";cin>>y1;cout<<endl;cout<<endl;
	
	double x2,y2;
	cout<<"nhap vao toa do diem B : ";cout<<endl;
	cout<<"x2 = ";cin>>x2;
	cout<<"y2 = ";cin>>y2;cout<<endl;
	
	float kc = sqrt((x2*x2 - 2*x2*x1 + x1*x1) + (y2*y2 - 2*y2*y1 + y1*y1));
	
	cout<<"khoang cach cua hai diem AB la : "<<kc;
	
	return 0;
}
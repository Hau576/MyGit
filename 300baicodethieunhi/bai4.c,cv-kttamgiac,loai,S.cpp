#include<iostream>
#include<cmath>

using namespace std;

int main(){
	int a,b,c,p;
	cout<<"nhap vao canh a : ";cin>>a;
	cout<<"nhap vao canh b : ";cin>>b;
	cout<<"nhap vao canh c : ";cin>>c;
	
	if(a+b<=c || a+c<=b || b+c<=a){
	    	cout<<"tam giac nay khong ton tai!";
	}
	
	else{
		cout<<"tam giac nay hop le";cout<<endl;
		
		if(a==b && b==c && a==c) {cout<<"day la tam giac deu\n";}
	    else if((a*a) + (b*b) == c*c) {cout<<"day la tam giac vuong\n";}
		else if(a==b!=c || b==c!=a || a==c!=b) {cout<<"day la tam giac can\n";}	
		
		p=(a+b+c)/2;
		
	    int s=sqrt(p*(p-a)*(p-b)*(p-c));
	    cout<<"dien tich cua tam giac la : "<<s<<endl;
	    
	    
	}
}


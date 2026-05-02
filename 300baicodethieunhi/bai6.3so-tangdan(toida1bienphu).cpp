#include<iostream>

using namespace std;

int main(){
	int a,b,c,t=0;
	
	cout<<"enter the value of A : ";cin>>a;
	cout<<"enter the value of B : ";cin>>b;
	cout<<"enter the value of C : ";cin>>c;
	cout<<endl;
	
	if(a>b){
		t=a;
		a=b;
		b=t;
	}
	if(a>c){
		t=a;
		a=c;
		c=t;
    }
	if(b>c){
		t=b;
		b=c;
		c=t;
	}
	
    cout<<a<<b<<c; 
    return 0;
}


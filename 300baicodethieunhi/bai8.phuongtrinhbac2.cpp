#include<iostream>
#include<cmath>

using namespace std;

int main(){
	double a,b,c,dt,x1,x2;
	cout<<"enter a : ";cin>>a;
	cout<<"enter b : ";cin>>b;
	cout<<"enter c : ";cin>>c;cout<<endl;
	
	dt = b*b-4.0*a*c;
	
	x1 = (b*-1.0 + sqrt(dt))/(2.0*a);
    x2 = (b*-1.0 - sqrt(dt))/(2.0*a);
    
    if(a==0){
    	cout<<"This is not a quadratic equation!!!";
	}
	else if(dt>0){
		cout<<"The equation has 2 distinct solutions : \n";
		cout<<"x1 = "<<x1;cout<<endl;
		cout<<"x2 = "<<x2;
	}
	else if(dt==0){
		cout<<"The equation has 1 double root : \n";
		cout<<"x1 = x2 = "<<x1;
	}
	else{
		cout<<"The equation has no(0) solution.";
	}
	return 0;
}


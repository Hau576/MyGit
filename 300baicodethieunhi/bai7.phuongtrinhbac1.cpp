#include<iostream>

using namespace std;

int main(){
	double a,b,x;
    cout<<"enter a,b : \n";cin>>a>>b;cout<<endl;
    if(a==0 || a==0&&b==0){
    	cout<<"ERORR: The value a nonsense!";
	}
	else if(b==0){
	   x=0;cout<<x;
    }
	else if(a>0&&b>0 || a<0&&b<0|| a>0&&b<0 || a<0&&b>0){
	   x=(b/a)*-1;cout<<x;
    }
}
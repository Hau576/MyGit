#include<iostream>
#include<cmath>

using namespace std;

/*int main(){
	double xA, yA, xB, yB, xC, yC;
	cout<<"nhap vao toa do xA cua dinh A : ";cin>>xA;
	cout<<"nhap vao toa do yA cua dinh A : ";cin>>yA;cout<<endl;
	
	
	cout<<"nhap vao toa do xB cua dinh B : ";cin>>xB;
	cout<<"nhap vao toa do yB cua dinh B : ";cin>>yB;cout<<endl;
	
	
	cout<<"nhap vao toa do xC cua dinh C : ";cin>>xC;
	cout<<"nhap vao toa do yC cua dinh C : ";cin>>yC;cout<<endl;cout<<endl;
	
	
	double xM,yM;
	cout<<"nhap vao diem toa do xM cua diem M : ";cin>>xM;
	cout<<"nhap vao diem toa do yM cua diem M : ";cin>>yM;cout<<endl;cout<<endl;
	
	
	cout<<"toa do cua diem A la A("<<xA<<";"<<yA<<")";cout<<endl;
	cout<<"toa do cua diem B la B("<<xB<<";"<<yB<<")";cout<<endl;
	cout<<"toa do cua diem C la C("<<xC<<";"<<yC<<")";cout<<endl;
	cout<<"toa do cua diem M la M("<<xM<<";"<<yM<<")";cout<<endl;
	
	double s=0.5*fabs(xA*yB - xB*yA + xB*yC - xC*yB + xC*yA -xA*yC);
	cout<<"dien tich cua tam giac la : "<<s;
	
	
	
	double d=s*()
	
}*/


    double area(double xA,double yA, double xB, double yB, double xC, double yC){
		return 0.5*fabs(xA*yB-xB*yA + xB*yC-xC*yB + xC*yA-xA*yC);
	}

int main(){
    double xA, yA, xB, yB, xC, yC, xM, yM;
    double d;
	
	cout<<"enter areas of A : \n";cin>>xA>>yA;cout<<"A("<<xA<<";"<<yA<<")";cout<<endl;cout<<endl;
	cout<<"enter areas of B : \n";cin>>xB>>yB;cout<<"B("<<xB<<";"<<yB<<")";cout<<endl;cout<<endl;
	cout<<"enter areas of C : \n";cin>>xC>>yC;cout<<"C("<<xC<<";"<<yC<<")";cout<<endl;cout<<endl;
	cout<<"enter areas of M : \n";cin>>xM>>yM;cout<<"M("<<xM<<";"<<yM<<")";cout<<endl;cout<<endl;
	
	d = area(xM,yM, xA,yA, xB,yB) + area(xM,yM, xB,yB, xC,yC) + area(xM,yM,  xC,yC, xA,yA) - area(xA,yA, xB,yB, xC,yC);
	
	if(d>0){
		cout<<"M outside the triangle\n";
	}
	else if(area(xM,yM, xA,yA, xB,yB) < 0 || area(xM,yM, xB,yB, xC,yC) < 0 || area(xM,yM, xA,yA, xC,yC) < 0){
		cout<<"M located on the edge of the triangle\n";
	}
	else{
		cout<<"M located within triangle\n";
	}
}
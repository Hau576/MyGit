#include<iostream>

using namespace std;

int main(){
    unsigned int pos, t;
	
	unsigned long sin;
	
	while(true){
		cout<<"Enter SIN number (0 to exit) : ";
		if(!sin){
			break;
		}
		unsigned sum = sin%10;
		sin /= 10;
        
		for(pos=0; pos<8 && sin>0;sin /= 10, ++pos){
			t = sin%10;
			if(pos%2){
				sum += t;
			}
			else{
				sum += (2*t)/10+(2*t)/10;
			}
			cout<<"So sin nay hop le";
		}

	}
	
   return 0;
	
	
}

/*test:
bai5 m out t
     m in  t
     m on  triangle (fix)
	*/
	
   
   
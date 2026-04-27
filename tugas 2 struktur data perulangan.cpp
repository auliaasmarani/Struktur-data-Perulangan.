#include <iostream>
using namespace std;

int main(){
	int total =0;
	int a = 1;
	while (a <= 19){
		cout<< a;
		total += a;
		
		if (a <= 18) {
			cout<<" + ";
		}
		a += 2;
	}
	
	cout<<" = "<<total<<endl;
	
	return 0;
}




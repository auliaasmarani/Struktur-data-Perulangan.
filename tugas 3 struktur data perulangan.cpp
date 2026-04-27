#include <iostream>
using namespace std;

int main(){
	for (int i = 1; i <= 5; i++){
		int total = 0;
		for (int j = 1; j <= i; j++){
			int angka = j* 2;
			total += angka;
			cout<<angka;
			
			if (j < i)cout <<" + ";
			
		}
		
		cout<<" = "<<total<<endl;
	}
	return 0;
}

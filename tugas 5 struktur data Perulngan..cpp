#include <iostream>
using namespace std;

int main(){
	int baris_awal = 5;
	int total_akhir = 0;
	for (int i = 0; i < baris_awal; i++){
		int jumlah_baris = 0;
		int angka_genap = 10;
		for (int j = 0; j < (baris_awal - i); j++){
			cout<<angka_genap;
			jumlah_baris += angka_genap;
			if (j < (baris_awal - i) -1){
				cout<<" + ";
			}else {
				cout<<" = "<<jumlah_baris;
			}
			angka_genap -= 2;
		}
		total_akhir += jumlah_baris;
		cout<<endl;
	}
	cout<<"--------------+"<<endl;
	cout<<total_akhir<<endl;
	return 0;
}

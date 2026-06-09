#include <iostream>
#include <iomanip>
using namespace std;
int main (){
	int bil [5]={23, 21, 22, 19, 18};
	int angka;
	//menampilkan isi array
	for (int i=0; i<5; i++){
		cout << setw (4)<<bil[i];
	}
	cout <<endl;
	cout << "Masukkan angka yang dicari ";
	cin>>angka;
	bool ditemukan = false; //penanda apakah angka ditemukan
	//proses pencarian data
	for(int i=0; i<5; i++){
		if(bil[i]==angka){
			cout << "angka berada diindek ke "<<i;
			ditemukan = true; //ubah menjadi true jika ditemukan
	}
		}
	// Jika setelah dicek tidak ditemukan
    if (ditemukan == false) {
        cout << "Inputan tidak ada" << endl;
	}
	return 0;
}

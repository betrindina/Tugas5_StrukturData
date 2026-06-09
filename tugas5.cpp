#include<iostream>
using namespace std;

int main(){
    // Data nomor HP awal
    int L[12] = {0, 8, 5, 7, 9, 1, 5, 5, 9, 9, 9, 1};
    int i, k, temp;
    int target;
    int A, K, Z;
    
    // Tampilkan data sebelum diurutkan
    cout << "Nomor HP Awal  \t: ";
    for(i = 0; i <= 11; i++){
        cout << L[i] << " ";
    }
    cout << endl;
    
    // Proses Bubble Sort (Ascending)
    for(i = 0; i <= 11; i++){
        for(k = 11; k >= i; k--){
            if(L[k] < L[k-1]){
                temp = L[k];
                L[k] = L[k-1];
                L[k-1] = temp;
            }
        }
    }
    
    // Tampilkan data setelah diurutkan
    cout << "Setelah Berubah : ";
    for(i = 0; i <= 11; i++){
        cout << L[i] << " ";
    }
    cout << "\n\n";
    
    // Input nilai yang dicari
    cout << "Masukkan nilai yang dicari : ";
    cin >> target;
    
    // Proses Binary Search
    A = 0;
    Z = 11;
    while(A <= Z){
        K = (A + Z) / 2;
        if(target < L[K])
            { Z = K - 1; }
        else if(target > L[K])
            { A = K + 1; }
        else
            { A = Z + 1; }
    }
    
    // Cetak hasil pencarian
    if(target == L[K])
        { cout << "Data ditemukan diindeks ke " <<K<< endl; }
    else
        { cout << "Data tidak ditemukan." << endl; }
}

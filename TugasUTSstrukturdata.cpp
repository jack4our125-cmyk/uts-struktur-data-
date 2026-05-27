#include <iostream>

using namespace std;

int hitunghonor(int jamkerja){
	int honorharian=80000;
	int honorlembur=0;
	if(jamkerja>8){
		int kelebihanjam=jamkerja-8;
		honorlembur=kelebihanjam*10000;
	}
	return honorharian + honorlembur;
}
int main(){
	int jumlahdata;
	cout<<"Masukkan Jumlah Pegawai : ";
	cin>>jumlahdata;
	
	string nama[jumlahdata];
	int jamkerja[jumlahdata];
	for(int i=0;i<jumlahdata;i++){
		cout<<"\n Data Pegawai ke-"<<i+1<<endl;
		cout<<"Nama Pegawai: ";
		cin>>nama[i];
		cout<<"Jam Kerja : ";
		cin>>jamkerja[i];
	}
	cout<<"\n==== HASIL PERHITUNGAN HONOR ===="<<endl;
	for(int i=0;i<jumlahdata;i++){
		cout<<"\n Pegawai : "<<nama[i];
		cout<<"\n jam kerja: "<<jamkerja[i];
		cout<<"\n Total Honor :Rp.  "<<hitunghonor(jamkerja[i])<<endl;
	}
	return 0;
}

#include <iostream>
using namespace std;

int main () {
	int skor;
	
	cout <<"Sistem Perhitungan Peti Hadiah.\n";
	cout <<"============================\n";
	cout <<"Masukkan Skor Kombo Anda:";
	
	cin >> skor;
	
	if (skor < 50) {
		cout << "Peti Hadiah: Peti Perunggu (Skor Kombo dibawah 50)" << endl ;
	}
	else if (skor >= 50 && skor <= 99) {
		cout << "Peti Hadiah: Peti Perak (Skor Kombo antara 50-99)"  << endl ;	
	}
	else if (skor >= 100 && skor <= 199) {
		cout << "Peti Hadiah: Peti Emas (Skor Kombo antara 100-199)" << endl ;
	}
	else {
		cout << "Peti Hadiah: Peti Mitos (Skor Kombo diatas 200)" << endl ;
	}
    
    cout <<"============================\n";
    cout <<"*Ketentuan Pembagian Peti Hadiah:\n";
    cout <<"Kombo Skor <50 : Peti Perunggu\n";
    cout <<"Kombo Skor >50-99 : Peti Perak\n";
    cout <<"Kombo Skor >100-199 : Peti Emas\n";
    cout <<"Kombo Skor >200 : Peti Mitos\n";
    cout <<"============================\n";
    
    return 0;
}
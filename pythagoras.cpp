#include <iostream>
using namespace std;

int main() {
	cout << left;
	cout << "=== TABEL TRIPLE PYTHAGORAS (sisi1, sisi2, hipotenusa) ===" << endl;
	cout << "Menampilkan semua kombinasi dengan sisi <= 500" << endl;
	cout << "------------------------------------------------------------\n" << endl;
	cout << "Sisi1\tSisi2\tHipotenusa" << endl;
	cout << "-------------------------------------" << endl;

	int counter{ 0 };

	for (int i{ 1 }; i <= 500; i++) {
		for (int j{ i }; j <= 500; j++) {
			for (int k{ j }; k <= 500; k++) {
				if (k * k == i * i + j * j) {
					cout << i <<"\t" << j << "\t" << k << endl;
					counter++;
				}
			}
		}
	}

	cout << "------------------------------------------------------------" << endl;
	cout << "Total kombinasi ditemukan: " << counter << endl;
}
#include <iostream>
using namespace std;

int main() {
	int n, data[100], asli[100];
	cout << "Program Quick Sort & Linier Search" << endl;
	cout << "Jumlah Data : "; cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "Data ke - " << i + 1 << ": ";
		cin >> data[i];
		asli[i] = data[i];
	}

	int l = 0, d = 0, s[100], t = -1;
	s[++t] = 0;
	s[++t] = n - 1;
	while (t >= 0) {
		int h = s[t--], lo = s[t--]; l++;
		if (lo < h) {
			int p = data[h], i = lo - 1;
			for (int j = lo; j < h; j++) {
				d++;
				if (data[j] <= p) {
					i++;
					swap(data[i], data[j]);
				}
			}
			swap(data[i + 1], data[h]);
			int pi = i + 1;
			if (pi - 1 > lo) {
				s[++t] = lo;
				s[++t] = pi - 1;
			}
			if (pi + 1 < h) {
				s[++t] = pi + 1;
				s[++t] = h;
			}
		}
	}

	cout << "\nSetelah Diurutkan (Quick Sort) : ";
	for (int i = 0; i < n; i++) {
		cout << data[i] << " ";
	}
	cout << endl;
	cout << "Loop Luar = " << l << "\nLoop Dalam = " << d << "\nTotal = " << l + d << "\n";

	int cari, pos = -1, ls = 0;
	cout << "\nMencari Angka : "; cin >> cari;
	for (int i = 0; i < n; i++) {
		ls++;
		if (data[i] == cari) {
			pos = i;
			break;
		}
	}
	cout << "\nHasil : ";
	if (pos == -1) {
		cout << "Tidak Ditemukan\n";
	}
	else {
		cout << "Ditemukan di indeks " << pos << "\nPosisi Asli : ";
		for (int i = 0; i < n; i++) {
			if (asli[i] == cari) {
				cout << "Indeks " << i << " ";
			}
		}
	}		
	cout << "\nKompleksits Search : " << ls << "\n";
	cout << "\nTotal Kompleksitas : " << l + d + ls << "\n";
}
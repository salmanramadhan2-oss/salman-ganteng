#include <iostream>
using namespace std;

int main() {
    int nilai_mahasiswa[5] = {85, 90, 78, 92, 88};

    int absen_kelas [3];
    absen_kelas[0] = 10;
    absen_kelas[1] = 11;
    absen_kelas[2] = 12;

for (int i = 0; i < 3; i++) {
cout << absen_kelas[i] << endl;
}

cout << "Nilai baru elemen kedua (indeks 1): " << absen_kelas[1] <<endl;
absen_kelas[1] = 76;

cout << "Nilai baru elemen kedua (indeks 1): " << absen_kelas[1] <<endl;


    return 0;
}
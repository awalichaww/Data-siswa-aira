#include <iostream>
using namespace std;

// Struktur untuk tanggal lahir
struct Tanggal {
    int hari;
    int bulan;
    int tahun;
};

// Struktur untuk nilai mahasiswa
struct Nilai {
    float nilaiUTS;
    float nilaiUAS;
    float nilaiTugas;
};

// Struktur utama: data mahasiswa
struct Mahasiswa {
    string nama;
    int umurMahasiswa;
    string jurusanMahasiswa;
    Tanggal tanggalLahir;
    Nilai nilaiMahasiswa;
};

// Fungsi untuk menghitung nilai akhir
float hitungNilaiAkhir(Nilai nilai) {
    float totalAkhir = (nilai.nilaiUTS * 0.35) + (nilai.nilaiUAS * 0.40) + (nilai.nilaiTugas * 0.25);
    return totalAkhir;
}

// Fungsi void untuk menampilkan data mahasiswa
void tampilkanDataMahasiswa(Mahasiswa data) {
    cout << "\n=== Data Mahasiswa ===" << endl;
    cout << "Nama           : " << data.nama << endl;
    cout << "Umur           : " << data.umurMahasiswa << endl;
    cout << "Jurusan        : " << data.jurusanMahasiswa << endl;
    cout << "Tanggal Lahir  : " << data.tanggalLahir.hari << "-"
         << data.tanggalLahir.bulan << "-" << data.tanggalLahir.tahun << endl;
    cout << "Nilai UTS      : " << data.nilaiMahasiswa.nilaiUTS << endl;
    cout << "Nilai UAS      : " << data.nilaiMahasiswa.nilaiUAS << endl;
    cout << "Nilai Tugas    : " << data.nilaiMahasiswa.nilaiTugas << endl;

    float nilaiAkhir = hitungNilaiAkhir(data.nilaiMahasiswa);
    cout << "Nilai Akhir    : " << nilaiAkhir << endl;

    // Tentukan grade
    char nilaiHuruf;
    if (nilaiAkhir >= 85) nilaiHuruf = 'A';
    else if (nilaiAkhir >= 75) nilaiHuruf = 'B';
    else if (nilaiAkhir >= 65) nilaiHuruf = 'C';
    else if (nilaiAkhir >= 50) nilaiHuruf = 'D';
    else nilaiHuruf = 'E';

    cout << "Grade          : " << nilaiHuruf << endl;
}

// Fungsi void untuk input data mahasiswa
void inputDataMahasiswa(Mahasiswa &data) {
    cout << "Masukkan nama: ";
    cin >> data.nama;
    cout << "Masukkan umur: ";
    cin >> data.umurMahasiswa;
    cout << "Masukkan jurusan: ";
    cin >> data.jurusanMahasiswa;
    cout << "Masukkan tanggal lahir (hari bulan tahun): ";
    cin >> data.tanggalLahir.hari >> data.tanggalLahir.bulan >> data.tanggalLahir.tahun;
    cout << "Masukkan nilai UTS: ";
    cin >> data.nilaiMahasiswa.nilaiUTS;
    cout << "Masukkan nilai UAS: ";
    cin >> data.nilaiMahasiswa.nilaiUAS;
    cout << "Masukkan nilai Tugas: ";
    cin >> data.nilaiMahasiswa.nilaiTugas;
}

int main() {
    int jumlahMahasiswa;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;

    // Looping untuk input dan tampilkan data tiap mahasiswa
    for (int indeks = 0; indeks < jumlahMahasiswa; indeks++) {
        cout << "\n=== Mahasiswa ke-" << indeks + 1 << " ===" << endl;
        Mahasiswa dataMhs;
        inputDataMahasiswa(dataMhs);
        tampilkanDataMahasiswa(dataMhs);
    }

    return 0;
}

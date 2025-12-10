#include <iostream>
#include <iomanip> // Untuk setprecision
#include <cmath>   // Untuk round()
#include <string>  // Untuk string

using namespace std;

int main() {
    string nama_mhs, nim, nama_matkul;
    int jumlah_matkul, sks, bobot, pembulatan_nilai, total_sks = 0;
    double nilai_input, total_poin = 0;
    char grade;

    cout << "========================================" << endl;
    cout << "           SISTEM IP MAHASISWA          " << endl;
    cout << "========================================" << endl;

        cout << "Nama Mahasiswa : ";
        getline(cin, nama_mhs);
        if (nama_mhs.empty()) {
            cout << "  [!]  Nama tidak boleh kosong. Silakan isi kembali." << endl;

    } while (nama_mhs.empty());

    do {
        cout << "NIM            : ";
        getline(cin, nim);
        if (nim.empty()) {
            cout << "  [!]  NIM tidak boleh kosong." << endl;
        }
    } while (nim.empty());

    while (true) {
        cout << "Jml Mata Kuliah: ";
        cin >> jumlah_matkul;

        if (cin.fail() || jumlah_matkul <= 0) {
            cout << "  [!] Ulangi!" << endl;
            cin.clear(); 
        } else {
            break;
        }
    }


    for (int i = 1; i <= jumlah_matkul; i++) {
        cout << "\n----------------------------------------" << endl;
        cout << "Data Matkul ke-" << i << endl;
    
    cin.ignore(); 

        do {
            cout << "Nama Mata Kuliah : ";
            getline(cin, nama_matkul);
            if (nama_matkul.empty()) {
                cout << "  [!] Nama Matkul harus diisi!" << endl;
            }
        } while (nama_matkul.empty());

    
        while (true) {
            cout << "Nilai Angka (0-100): ";
            cin >> nilai_input;

            if (cin.fail() || nilai_input < 0 || nilai_input > 100) {
                cout << "  [!] Masukkan angka antara 0 - 100!" << endl;
                cin.clear();
            } else {
                break;
            }
        }
        

        while (true) {
            cout << "Jumlah SKS       : ";
            cin >> sks;

            if (cin.fail() || sks <= 0) {
                cout << "  [!] SKS harus angka positif!" << endl;
                cin.clear();
            } else {
                break;
            }
        }


        pembulatan_nilai = round(nilai_input);
        if (pembulatan_nilai >= 90) { grade = 'A'; bobot = 4; }
        else if (pembulatan_nilai >= 80) { grade = 'B'; bobot = 3; }
        else if (pembulatan_nilai >= 70) { grade = 'C'; bobot = 2; }
        else if (pembulatan_nilai >= 60) { grade = 'D'; bobot = 1; }
        else { grade = 'E'; bobot = 0; }

        cout << ">> Hasil: Grade " << grade << endl;

        if (grade == 'C' || grade == 'D' || grade == 'E') {
            cout << "   [!] Anda harus mengulang mata kuliah " << nama_matkul << endl;
        }

        total_poin += (sks * bobot);
        total_sks += sks;
    }

    cout << "\n========================================" << endl;
    cout << "Kartu Hasil Studi Mahasiswa " << endl;
    
    if (total_sks > 0) {
        double ip = total_poin / total_sks;
        cout << "Nama      : " << nama_mhs << endl;
        cout << "NIM       : " << nim << endl;
        cout << "Total SKS : " << total_sks << endl;
        cout << "IP Sem    : " << fixed << setprecision(2) << ip << endl;
    } else {
        cout << "Tidak ada data." << endl;
    }

    return 0;
}


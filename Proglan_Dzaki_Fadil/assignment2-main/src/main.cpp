#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <limits>
#include "include/orang.hpp"
#include "include/dosen.hpp"
#include "include/mahasiswa.hpp"
#include "include/tendik.hpp"
using namespace std;
using namespace sim;

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

static void tampilkanSemua(const vector<unique_ptr<Orang>>& civitas) {
    cout << "\n--- Data Civitas Akademika ---\n";
    if (civitas.empty()) {
        cout << "  (belum ada data)\n";
        return;
    }
    for (const auto& org : civitas)
        cout << "  " << org->getInfo() << "\n";
}
static void inputMahasiswa(vector<unique_ptr<Orang>>& civitas) {
    string nama, nim, email, prodi;
    int    semester;
    double ipk;

    cout << "\n[Input Mahasiswa]\n";
    cout << "  Nama         : "; getline(cin, nama);
    cout << "  NIM          : "; getline(cin, nim);
    cout << "  Email        : "; getline(cin, email);
    cout << "  Program Studi: "; getline(cin, prodi);
    cout << "  Semester     : "; cin >> semester; clearInput();
    cout << "  IPK          : "; cin >> ipk;      clearInput();

    auto mhs = make_unique<Mahasiswa>(nama, nim, email, prodi, semester);
    mhs->setIpk(ipk);

    int jumlah;
    cout << "  Jumlah mata kuliah yang diambil: "; cin >> jumlah; clearInput();
    for (int i = 0; i < jumlah; ++i) {
        string mk;
        cout << "    Matkul " << (i + 1) << ": "; getline(cin, mk);
        mhs->daftarMatkul(mk);
    }

    civitas.push_back(move(mhs));
    cout << "  [OK] Mahasiswa berhasil ditambahkan.\n";
}

static void inputDosen(vector<unique_ptr<Orang>>& civitas) {
    string nama, nip, email, keahlian, jabatan;

    cout << "\n[Input Dosen]\n";
    cout << "  Nama            : "; getline(cin, nama);
    cout << "  NIP             : "; getline(cin, nip);
    cout << "  Email           : "; getline(cin, email);
    cout << "  Bidang Keahlian : "; getline(cin, keahlian);
    cout << "  Jabatan         : "; getline(cin, jabatan);

    civitas.push_back(make_unique<Dosen>(nama, nip, email, keahlian, jabatan));
    cout << "  [OK] Dosen berhasil ditambahkan.\n";
}

static void inputTendik(vector<unique_ptr<Orang>>& civitas) {
    string nama, nip, email, unit, jabatan;

    cout << "\n[Input Tendik]\n";
    cout << "  Nama      : "; getline(cin, nama);
    cout << "  NIP       : "; getline(cin, nip);
    cout << "  Email     : "; getline(cin, email);
    cout << "  Unit Kerja: "; getline(cin, unit);
    cout << "  Jabatan   : "; getline(cin, jabatan);

    civitas.push_back(make_unique<Tendik>(nama, nip, email, unit, jabatan));
    cout << "  [OK] Tendik berhasil ditambahkan.\n";
}

int main(int argc, char** argv)
{
    cout << "==============================\n";
    cout << "      SIM Akademik\n";
    cout << "==============================\n";

    vector<unique_ptr<Orang>> civitas;

    int pilihan = 0;
    do {
        cout << "\n[Menu Utama]\n";
        cout << "  1. Tambah Mahasiswa\n";
        cout << "  2. Tambah Dosen\n";
        cout << "  3. Tambah Tendik\n";
        cout << "  4. Tampilkan Semua Data\n";
        cout << "  0. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilihan;
        clearInput();

        switch (pilihan) {
            case 1: inputMahasiswa(civitas); break;
            case 2: inputDosen(civitas);     break;
            case 3: inputTendik(civitas);    break;
            case 4: tampilkanSemua(civitas); break;
            case 0: cout << "\nKeluar dari program. Sampai jumpa!\n"; break;
            default: cout << "  [!] Pilihan tidak valid.\n"; break;
        }

    } while (pilihan != 0);

    return 0;
}
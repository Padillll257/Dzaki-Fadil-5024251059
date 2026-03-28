#include <iostream>

using namespace std;

int main(int argc, char ** argv) {
    cout << "--Tolong Masukkan Nama Anda :";
    string nama;
    getline(cin , nama);
    cout << "Hello " << nama << "\n";
    return 0;
}
#include "include/mahasiswa.hpp"
#include <iostream>
#include <sstream>

namespace sim {

    Mahasiswa::Mahasiswa(const std::string& nama,
                         const std::string& nim,
                         const std::string& email,
                         const std::string& program_studi,
                         int semester)
        : Orang(nama, nim, email),
          program_studi(program_studi),
          semester(semester),
          ipk(0.0) {}

    std::string Mahasiswa::getProgramStudi() const { return program_studi; }
    int         Mahasiswa::getSemester()     const { return semester; }
    double      Mahasiswa::getIpk()          const { return ipk; }

    void Mahasiswa::setIpk(double nilai) { ipk = nilai; }

    void Mahasiswa::daftarMatkul(const std::string& nama_matkul) {
        matkul_diambil.push_back(nama_matkul);
        std::cout << "[Mahasiswa] " << nama << " mendaftar: " << nama_matkul << "\n";
    }

    void Mahasiswa::lihatNilai() const {
        std::cout << "[Mahasiswa] " << nama << " | IPK: " << ipk << "\n";
        std::cout << "  Mata kuliah diambil:\n";
        for (const auto& mk : matkul_diambil)
            std::cout << "    - " << mk << "\n";
    }

    std::string Mahasiswa::getInfo() const {
        std::ostringstream oss;
        oss << "Mahasiswa  | " << nama
            << " | NIM: "      << nip_nim
            << " | Prodi: "    << program_studi
            << " | Sem: "      << semester
            << " | IPK: "      << ipk;
        return oss.str();
    }

} // namespace simx
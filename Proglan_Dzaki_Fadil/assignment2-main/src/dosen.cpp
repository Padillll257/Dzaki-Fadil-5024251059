#include "include/dosen.hpp"
#include <iostream>
#include <sstream>

namespace sim {

    Dosen::Dosen(const std::string& nama,
                 const std::string& nip,
                 const std::string& email,
                 const std::string& bidang_keahlian,
                 const std::string& jabatan)
        : Orang(nama, nip, email),
          bidang_keahlian(bidang_keahlian),
          jabatan(jabatan) {}

    std::string Dosen::getBidangKeahlian() const { return bidang_keahlian; }
    std::string Dosen::getJabatan()        const { return jabatan; }

    void Dosen::ajarMatkul(const std::string& nama_matkul) const {
        std::cout << "[Dosen] " << nama << " mengajar: " << nama_matkul << "\n";
    }

    void Dosen::bimbingMahasiswa(const std::string& nama_mahasiswa) const {
        std::cout << "[Dosen] " << nama << " membimbing: " << nama_mahasiswa << "\n";
    }

    std::string Dosen::getInfo() const {
        std::ostringstream oss;
        oss << "Dosen      | " << nama
            << " | NIP: "      << nip_nim
            << " | Keahlian: " << bidang_keahlian
            << " | Jabatan: "  << jabatan;
        return oss.str();
    }

} // namespace sim
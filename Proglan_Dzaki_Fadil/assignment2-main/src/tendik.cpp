#include "include/tendik.hpp"
#include <iostream>
#include <sstream>

namespace sim {

    Tendik::Tendik(const std::string& nama,
                   const std::string& nip,
                   const std::string& email,
                   const std::string& unit_kerja,
                   const std::string& jabatan)
        : Orang(nama, nip, email),
          unit_kerja(unit_kerja),
          jabatan(jabatan) {}

    std::string Tendik::getUnitKerja() const { return unit_kerja; }
    std::string Tendik::getJabatan()   const { return jabatan; }

    void Tendik::kelolaDokumen(const std::string& nama_dokumen) const {
        std::cout << "[Tendik] " << nama << " mengelola dokumen: " << nama_dokumen << "\n";
    }

    void Tendik::prosesAdministrasi(const std::string& jenis) const {
        std::cout << "[Tendik] " << nama << " memproses administrasi: " << jenis << "\n";
    }

    std::string Tendik::getInfo() const {
        std::ostringstream oss;
        oss << "Tendik     | " << nama
            << " | NIP: "      << nip_nim
            << " | Unit: "     << unit_kerja
            << " | Jabatan: "  << jabatan;
        return oss.str();
    }

} // namespace sim
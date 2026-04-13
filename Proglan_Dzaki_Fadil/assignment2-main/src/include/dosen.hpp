#pragma once
#include "orang.hpp"

namespace sim {

    class Dosen : public Orang {
    private:
        std::string bidang_keahlian;
        std::string jabatan;

    public:
        Dosen(const std::string& nama,
              const std::string& nip,
              const std::string& email,
              const std::string& bidang_keahlian,
              const std::string& jabatan);

        std::string getBidangKeahlian() const;
        std::string getJabatan()        const;

        void ajarMatkul(const std::string& nama_matkul) const;
        void bimbingMahasiswa(const std::string& nama_mahasiswa) const;

        std::string getInfo() const override;
    };

} // namespace sim
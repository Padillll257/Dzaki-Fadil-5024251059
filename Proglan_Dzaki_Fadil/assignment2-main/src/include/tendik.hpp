#pragma once
#include "orang.hpp"

namespace sim {

    class Tendik : public Orang {
    private:
        std::string unit_kerja;
        std::string jabatan;

    public:
        Tendik(const std::string& nama,
               const std::string& nip,
               const std::string& email,
               const std::string& unit_kerja,
               const std::string& jabatan);

        std::string getUnitKerja() const;
        std::string getJabatan()   const;

        void kelolaDokumen(const std::string& nama_dokumen) const;
        void prosesAdministrasi(const std::string& jenis)   const;

        std::string getInfo() const override;
    };

} // namespace sim
#pragma once
#include "orang.hpp"
#include <vector>

namespace sim {

    class Mahasiswa : public Orang {
    private:
        std::string program_studi;
        int         semester;
        double      ipk;
        std::vector<std::string> matkul_diambil;

    public:
        Mahasiswa(const std::string& nama,
                  const std::string& nim,
                  const std::string& email,
                  const std::string& program_studi,
                  int semester);

        std::string getProgramStudi() const;
        int         getSemester()     const;
        double      getIpk()          const;

        void setIpk(double ipk);
        void daftarMatkul(const std::string& nama_matkul);
        void lihatNilai()  const;

        std::string getInfo() const override;
    };

} // namespace sim
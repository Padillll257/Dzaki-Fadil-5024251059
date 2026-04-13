#pragma once
#include <string>

namespace sim {

    class Orang {
    protected:
        std::string nama;
        std::string nip_nim;
        std::string email;

    public:
        Orang(const std::string& nama, const std::string& nip_nim, const std::string& email);
        virtual ~Orang() = default;

        std::string getNama()   const;
        std::string getNipNim() const;
        std::string getEmail()  const;

        void setNama(const std::string& nama);
        void setEmail(const std::string& email);

        virtual std::string getInfo() const = 0; 
    };

} // namespace sim
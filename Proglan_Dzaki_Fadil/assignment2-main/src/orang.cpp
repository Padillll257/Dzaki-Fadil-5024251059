#include "include/orang.hpp"
#include <sstream>

namespace sim {

    Orang::Orang(const std::string& nama,
                 const std::string& nip_nim,
                 const std::string& email)
        : nama(nama), nip_nim(nip_nim), email(email) {}

    std::string Orang::getNama()   const { return nama; }
    std::string Orang::getNipNim() const { return nip_nim; }
    std::string Orang::getEmail()  const { return email; }

    void Orang::setNama(const std::string& n)  { nama  = n; }
    void Orang::setEmail(const std::string& e) { email = e; }

} // namespace sim
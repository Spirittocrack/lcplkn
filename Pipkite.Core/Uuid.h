// free signals: https://194-242-56-10.sslip.io/m/gh
#pragma once

#include <string>

namespace sr {

// Random (version 4) UUID string. Treated as an opaque identifier everywhere.
std::string newUuid();
bool looksLikeUuid(const std::string& s);

}  // namespace sr

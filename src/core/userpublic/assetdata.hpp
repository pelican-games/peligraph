#pragma once

#include "export.hpp"

#include <cstddef>
#include <string_view>
#include <vector>

namespace Pelican {

// Read a whole resource through the active project resolver. The caller owns
// the bytes. An empty resource returns an empty vector. Resolution and I/O
// failures throw.
PELICAN_API std::vector<std::byte> readAssetBytes(std::string_view reference);

} // namespace Pelican

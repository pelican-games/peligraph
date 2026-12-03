#include "assetdata.hpp"

#include "../loader/pathresolver.hpp"

namespace Pelican {

std::vector<std::byte> readAssetBytes(std::string_view reference) {
    return GET_MODULE(PathResolver).loadBytes(reference);
}

} // namespace Pelican

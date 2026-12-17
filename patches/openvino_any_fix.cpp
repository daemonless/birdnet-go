// FreeBSD Clang libc++ cross-DSO std::type_index comparison shim for OpenVINO.
// Mirrors devel/openvino 2026.1.2_1 patch-src_core_src_any.cpp until the
// rebuilt FreeBSD package reaches pkg.FreeBSD.org.
#include <cstring>
#include <typeindex>

namespace ov {
namespace util {
__attribute__((visibility("default")))
bool equal(std::type_index lhs, std::type_index rhs) {
    if (lhs == rhs) {
        return true;
    }
    return std::strcmp(lhs.name(), rhs.name()) == 0;
}
}  // namespace util
}  // namespace ov

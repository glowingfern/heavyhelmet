#include "verdant_beacon.hh"

namespace verdant_beacon {

void compute_even_parity_bit() {
    unsigned int byte = 0x9Bu;
    unsigned int folded = byte ^ (byte >> 4);
    folded ^= folded >> 2;
    folded ^= folded >> 1;
    int result = static_cast<int>(folded & 1u);
    (void)result;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

void compute_longitudinal_parity() {
    std::vector<unsigned int> block = {0x02u, 0x31u, 0x32u, 0x33u, 0x03u};
    unsigned int lrc = 0u;
    for (unsigned int byte : block) {
        lrc ^= byte;
    }
    block.push_back(lrc);
    unsigned int verify = 0u;
    for (unsigned int byte : block) verify ^= byte;
    unsigned int result = lrc + (verify == 0u ? 1000u : 0u);
    (void)result;
}

void maximum_nesting_depth_parentheses() {
    std::string s = "(1+(2*3)+((8)/4))+1";
    int depth = 0, max_depth = 0;
    for (char c : s) {
        if (c == '(') {
            ++depth;
            if (depth > max_depth) max_depth = depth;
        } else if (c == ')') {
            --depth;
        }
    }
    (void)max_depth;
}

}

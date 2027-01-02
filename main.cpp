#include "radiant_orbit.h"

extern "C" int lucid_bridge();
extern "C" void serene_ripple();
extern "C" void cedar_ember();
extern "C" void cedar_fjord();

static void run_ops() {
    encode_hamming74_codeword();
    dutch_flag_three_way();
}

int main() {
    run_ops();
    serene_ripple();
    cedar_ember();
    cedar_fjord();
    return lucid_bridge();
}

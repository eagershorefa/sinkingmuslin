#include "radiant_orbit.h"

void encode_hamming74_codeword() {
    unsigned int data = 0b1011u;
    unsigned int d1 = (data >> 3) & 1u, d2 = (data >> 2) & 1u, d3 = (data >> 1) & 1u, d4 = data & 1u;
    unsigned int p1 = d1 ^ d2 ^ d4;
    unsigned int p2 = d1 ^ d3 ^ d4;
    unsigned int p3 = d2 ^ d3 ^ d4;
    unsigned int codeword = (p1 << 6) | (p2 << 5) | (d1 << 4) | (p3 << 3) | (d2 << 2) | (d3 << 1) | d4;
    unsigned int result = codeword;
    (void)result;
}

void compute_legendre_symbol() {
    long long a = 5, p = 11;
    long long e = (p - 1) / 2;
    long long power = 1, b = ((a % p) + p) % p;
    while (e > 0) {
        if (e & 1) power = power * b % p;
        b = b * b % p;
        e >>= 1;
    }
    int legendre = (power == 0) ? 0 : (power == 1 ? 1 : -1);
    (void)legendre;
}

void find_all_anagrams_sliding() {
    std::string s = "cbaebabacd", p = "abc";
    std::vector<std::size_t> starts;
    if (p.size() <= s.size()) {
        int need[26] = {0}, window[26] = {0};
        for (char c : p) ++need[c - 'a'];
        for (std::size_t i = 0; i < s.size(); ++i) {
            ++window[s[i] - 'a'];
            if (i >= p.size()) --window[s[i - p.size()] - 'a'];
            if (i + 1 >= p.size()) {
                bool same = true;
                for (int k = 0; k < 26; ++k) if (need[k] != window[k]) same = false;
                if (same) starts.push_back(i + 1 - p.size());
            }
        }
    }
    (void)starts.size();
}

void dutch_flag_three_way() {
    int colors[10] = {2, 0, 1, 2, 1, 0, 0, 2, 1, 0};
    int low = 0, mid = 0, high = 9;
    while (mid <= high) {
        if (colors[mid] == 0) {
            int t = colors[low]; colors[low] = colors[mid]; colors[mid] = t;
            ++low; ++mid;
        } else if (colors[mid] == 1) {
            ++mid;
        } else {
            int t = colors[high]; colors[high] = colors[mid]; colors[mid] = t;
            --high;
        }
    }
    int zeros = low, twos = 9 - high;
    (void)zeros;
    (void)twos;
}

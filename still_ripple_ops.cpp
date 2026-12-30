#include "still_ripple_ops.h"

namespace still_ripple {

void equal_subset_partition_possible() {
    int nums[6] = {3, 1, 5, 9, 12, 4};
    int total = 0;
    for (int x : nums) total += x;
    bool possible = (total % 2 == 0);
    if (possible) {
        int half = total / 2;
        std::vector<char> reachable(static_cast<std::size_t>(half + 1), 0);
        reachable[0] = 1;
        for (int x : nums)
            for (int s = half; s >= x; --s)
                if (reachable[static_cast<std::size_t>(s - x)]) reachable[static_cast<std::size_t>(s)] = 1;
        possible = reachable[static_cast<std::size_t>(half)] != 0;
    }
    (void)possible;
}

void gnome_sort_walk() {
    int row[7] = {6, 2, 8, 4, 9, 1, 5};
    int pos = 1;
    int steps = 0;
    while (pos < 7) {
        if (pos == 0 || row[pos - 1] <= row[pos]) {
            ++pos;
        } else {
            int t = row[pos]; row[pos] = row[pos - 1]; row[pos - 1] = t;
            --pos;
        }
        ++steps;
    }
    long hash = 17;
    for (int i = 0; i < 7; ++i) hash = hash * 31 + row[i];
    (void)steps;
    (void)hash;
}

void compute_hofstadter_q_sequence() {
    const int n = 50;
    std::vector<int> q(n + 1, 0);
    q[1] = 1;
    q[2] = 1;
    for (int k = 3; k <= n; ++k) {
        q[static_cast<std::size_t>(k)] = q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 1)])] + q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 2)])];
    }
    (void)q[static_cast<std::size_t>(n)];
}

void interleave_morton_2d() {
    unsigned int x = 5u;
    unsigned int y = 9u;
    unsigned int code = 0u;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        code |= ((x >> bit) & 1u) << (2u * bit);
        code |= ((y >> bit) & 1u) << (2u * bit + 1u);
    }
    unsigned int result = code;
    (void)result;
}

}

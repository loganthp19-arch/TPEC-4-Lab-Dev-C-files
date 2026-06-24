#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Helper functions for min and max
int min(int a, int b) {
    return a < b ? a : b;
}

int max(int a, int b) {
    return a > b ? a : b;
}

int main() {
    int n, k, a, total = 0;

    // Read input n and k
    scanf("%d %d", &n, &k);

    // Array to store counts of each remainder from 0 to k-1
    int mods[k];

    for (int i = 0; i < k; i++) {
        mods[i] = 0;
    }

    // Read all numbers and count their remainders
    for (int i = 0; i < n; i++) {
        scanf("%d", &a);
        mods[a % k]++;
    }

    // Add at most one element with remainder 0
    total += min(1, mods[0]);

    // Handle complementary remainders
    for (int d = 1; d < (k + 1) / 2; d++) {
        total += max(mods[d], mods[k - d]);
    }

    // If k is even, add at most one element with remainder k/2
    if (k % 2 == 0) {
        total += min(1, mods[k / 2]);
    }

    printf("%d\n", total);

    return 0;
}

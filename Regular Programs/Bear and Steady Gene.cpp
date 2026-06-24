#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

// Function to check if all characters outside the window are balanced (<= n/4)
int is_balanced(int count[], int target) {
    if (count['A'] > target || count['C'] > target ||
        count['G'] > target || count['T'] > target) {
        return 0;
    }
    return 1;
}

int steadyGene(char* gene, int n) {
    int target = n / 4;
    int count[128] = {0};

    for (int i = 0; i < n; i++) {
        count[gene[i]]++;
    }

    if (is_balanced(count, target)) {
        return 0;
    }

    int min_len = n;
    int left = 0;

    for (int right = 0; right < n; right++) {
        count[gene[right]]--;

        while (is_balanced(count, target)) {
            if ((right - left + 1) < min_len) {
                min_len = (right - left + 1);
            }

            count[gene[left]]++;
            left++;
        }
    }

    return min_len;
}

int main() {
    int n;

    if (scanf("%d", &n) != 1)
        return 1;

    char* gene = (char*)malloc((n + 1) * sizeof(char));

    if (scanf("%s", gene) != 1) {
        free(gene);
        return 1;
    }

    int result = steadyGene(gene, n);

    printf("%d\n", result);

    free(gene);

    return 0;
}

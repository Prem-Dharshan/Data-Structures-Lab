#include <stdio.h>

#define MAX_N 1000000

int n, m;
int a[MAX_N];

void increment(int l, int r, int k) {
    for (int i = l; i <= r; i++) {
        a[i] += k;
    }
}

int findMax() {
    int max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
    }
    return max;
}

int main() {
    scanf("%d%d", &n, &m);
    while (m--) {
        int l, r, k;
        scanf("%d%d%d", &l, &r, &k);
        increment(l, r, k);
    }
    printf("%d\n", findMax());
    return 0;
}


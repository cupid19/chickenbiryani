#include <stdio.h>
int main() {
    int t, v, i, j;
    printf("Enter jobs: ");
    scanf("%d", &t);
    printf("Enter VMs: ");
    scanf("%d", &v);

    float l[t], d[t], wt[t], tw = 0;
    for (i = 0; i < t; i++) {
        printf("Len J%d: ", i + 1);
        scanf("%f", &l[i]);
    }
    for (i = 0; i < t; i++) {
        printf("Dur J%d: ", i + 1);
        scanf("%f", &d[i]);
    }

    // sort by length
    for (i = 0; i < t - 1; i++)
        for (j = 0; j < t - i - 1; j++)
            if (l[j] > l[j + 1]) {
                float tl = l[j], td = d[j];
                l[j] = l[j + 1]; d[j] = d[j + 1];
                l[j + 1] = tl; d[j + 1] = td;
            }

    float vm[v];
    for (i = 0; i < v; i++) vm[i] = 0;

    for (i = 0; i < t; i++) {
        j = i % v;
        wt[i] = vm[j];
        vm[j] += d[i];
        tw += wt[i];
    }

    printf("\nID  VM  Len  Dur  Wait\n");
    for (i = 0; i < t; i++)
        printf("%2d  %2d  %.1f  %.1f  %.1f\n", i + 1, (i % v) + 1, l[i], d[i], wt[i]);

    printf("Total Wait = %.1f, Avg Wait = %.2f\n", tw, tw / t);
    return 0;
}
#include <stdio.h>
int main() {
    int t, v, i, j;
    printf("Enter tasks: ");
    scanf("%d", &t);
    printf("Enter VMs: ");
    scanf("%d", &v);

    float d[t], wt[t], vm[v], tw = 0;
    for (i = 0; i < v; i++) vm[i] = 0;

    for (i = 0; i < t; i++) {
        printf("Duration of T%d: ", i + 1);
        scanf("%f", &d[i]);
    }

    for (i = 0; i < t; i++) {
        j = i % v;
        wt[i] = vm[j];
        vm[j] += d[i];
        tw += wt[i];
    }

    printf("\nID  VM  Dur  Wait\n");
    for (i = 0; i < t; i++)
        printf("%2d  %2d  %.1f  %.1f\n", i + 1, (i % v) + 1, d[i], wt[i]);

    printf("Total Wait = %.1f, Avg Wait = %.2f\n", tw, tw / t);
    return 0;
}
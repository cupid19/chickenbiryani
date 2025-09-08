#include <stdio.h>
#include <limits.h>
int main() {
    int m, n, i, j, k;
    printf("Machines & Tasks: ");
    scanf("%d %d", &m, &n);

    int ex[m][n], or[m][n];
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++) {
            scanf("%d", &ex[i][j]);
            or[i][j] = ex[i][j];
        }

    int st[n], sm[n], tt[n], done = 0, mk = 0;
    while (done < n) {
        int mn[n], am[n];
        for (j = 0; j < n; j++) {
            int mi = INT_MAX, idx = -1;
            for (i = 0; i < m; i++)
                if (ex[i][j] < mi) { mi = ex[i][j]; idx = i; }
            mn[j] = mi; am[j] = idx;
        }
        int mnv = INT_MAX, idx = -1;
        for (j = 0; j < n; j++)
            if (mn[j] < mnv) { mnv = mn[j]; idx = j; }

        st[done] = idx;
        sm[done] = am[idx];
        tt[done] = or[am[idx]][idx];
        if (mnv > mk) mk = mnv;

        for (i = 0; i < m; i++)
            for (j = 0; j < n; j++) {
                if (j == idx) ex[i][j] = INT_MAX;
                else if (i == am[idx] && ex[i][j] != INT_MAX) ex[i][j] += mnv;
            }
        done++;
    }

    for (i = 0; i < n; i++)
        printf("Task %d -> M%d (%d)\n", st[i] + 1, sm[i] + 1, tt[i]);
    printf("Makespan = %d\n", mk);
    return 0;
}
#include <stdio.h>

int main() {
    int frames[10], pages[30], n, m, i, j, k, pageFaults = 0;
    printf("Enter number of frames: ");
    scanf("%d", &n);
    printf("Enter number of pages: ");
    scanf("%d", &m);

    printf("Enter reference string:\n");
    for (i = 0; i < m; i++)
        scanf("%d", &pages[i]);

    for (i = 0; i < n; i++)
        frames[i] = -1;

    j = 0;
    for (i = 0; i < m; i++) {
        int flag = 0;
        for (k = 0; k < n; k++) {
            if (frames[k] == pages[i]) {
                flag = 1;
                break;
            }
        }
        if (!flag) {
            frames[j] = pages[i];
            j = (j + 1) % n;
            pageFaults++;
        }
    }
    printf("Total Page Faults = %d\n", pageFaults);
    return 0;
}


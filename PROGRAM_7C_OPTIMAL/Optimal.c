#include <stdio.h>

int main() {
    int frames[10], pages[30];
    int n, m, i, j, k, pageFaults = 0;

    printf("Enter number of frames: ");
    scanf("%d", &n);
    printf("Enter number of pages: ");
    scanf("%d", &m);

    printf("Enter reference string:\n");
    for (i = 0; i < m; i++)
        scanf("%d", &pages[i]);

    for (i = 0; i < n; i++)
        frames[i] = -1;

    for (i = 0; i < m; i++) {
        int flag = 0;
        for (j = 0; j < n; j++) {
            if (frames[j] == pages[i]) {
                flag = 1;
                break;
            }
        }
        if (!flag) {
            int replaceIdx = -1, farthest = i;
            for (j = 0; j < n; j++) {
                int found = 0;
                for (k = i+1; k < m; k++) {
                    if (frames[j] == pages[k]) {
                        found = 1;
                        if (k > farthest) {
                            farthest = k;
                            replaceIdx = j;
                        }
                        break;
                    }
                }
                if (!found) {
                    replaceIdx = j;
                    break;
                }
            }
            if (replaceIdx == -1) replaceIdx = 0;
            frames[replaceIdx] = pages[i];
            pageFaults++;
        }
    }
    printf("Total Page Faults = %d\n", pageFaults);
    return 0;
}


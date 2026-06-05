#include <stdio.h>

int main() {
    int frames[10], pages[30], counter[10];
    int n, m, i, j, k, pageFaults = 0, time = 0;

    printf("Enter number of frames: ");
    scanf("%d", &n);
    printf("Enter number of pages: ");
    scanf("%d", &m);

    printf("Enter reference string:\n");
    for (i = 0; i < m; i++)
        scanf("%d", &pages[i]);

    for (i = 0; i < n; i++) {
        frames[i] = -1;
        counter[i] = 0;
    }

    for (i = 0; i < m; i++) {
        int flag = 0;
        for (j = 0; j < n; j++) {
            if (frames[j] == pages[i]) {
                flag = 1;
                counter[j] = ++time;
                break;
            }
        }
        if (!flag) {
            int min = 0;
            for (j = 1; j < n; j++)
                if (counter[j] < counter[min])
                    min = j;
            frames[min] = pages[i];
            counter[min] = ++time;
            pageFaults++;
        }
    }
    printf("Total Page Faults = %d\n", pageFaults);
    return 0;
}


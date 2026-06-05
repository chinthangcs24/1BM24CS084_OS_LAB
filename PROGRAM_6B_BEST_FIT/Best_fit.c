#include <stdio.h>

int main() {
    int blockSize[10], processSize[10], blockAllocated[10];
    int nb, np, i, j, bestIdx;

    printf("Enter number of blocks: ");
    scanf("%d", &nb);
    printf("Enter number of processes: ");
    scanf("%d", &np);

    printf("Enter block sizes:\n");
    for (i = 0; i < nb; i++) {
        scanf("%d", &blockSize[i]);
        blockAllocated[i] = 0;
    }

    printf("Enter process sizes:\n");
    for (i = 0; i < np; i++) {
        scanf("%d", &processSize[i]);
    }

    for (i = 0; i < np; i++) {
        bestIdx = -1;
        for (j = 0; j < nb; j++) {
            if (!blockAllocated[j] && blockSize[j] >= processSize[i]) {
                if (bestIdx == -1 || blockSize[j] < blockSize[bestIdx])
                    bestIdx = j;
            }
        }
        if (bestIdx != -1) {
            printf("Process %d of size %d allocated to Block %d\n", i+1, processSize[i], bestIdx+1);
            blockAllocated[bestIdx] = 1;
        } else {
            printf("Process %d of size %d not allocated\n", i+1, processSize[i]);
        }
    }
    return 0;
}


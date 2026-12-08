
#include <stdlib.h>
#include <stdio.h>

char** findRelativeRanks(int* score, int scoreSize, int* returnSize) {

    char** answer = (char**)malloc(scoreSize * sizeof(char*));
    int* rank = (int*)malloc(scoreSize * sizeof(int));

    for (int i = 0; i < scoreSize; i++) {
        rank[i] = 1;

        for (int j = 0; j < scoreSize; j++) {
            if (score[j] > score[i]) {
                rank[i]++;
            }
        }
    }

    for (int i = 0; i < scoreSize; i++) {
        answer[i] = (char*)malloc(20 * sizeof(char));

        if (rank[i] == 1) {
            sprintf(answer[i], "Gold Medal");
        }
        else if (rank[i] == 2) {
            sprintf(answer[i], "Silver Medal");
        }
        else if (rank[i] == 3) {
            sprintf(answer[i], "Bronze Medal");
        }
        else {
            sprintf(answer[i], "%d", rank[i]);
        }
    }

    free(rank);
    *returnSize = scoreSize;

    return answer;
}


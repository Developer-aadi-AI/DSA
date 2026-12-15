int** findFarmland(
    int** land,
    int landSize,
    int* landColSize,
    int* returnSize,
    int** returnColumnSizes
) {
    int m = landSize;
    int n = landColSize[0];
    int capacity = m * n;

    int** result = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));
    *returnSize = 0;

    for (int r = 0; r < m; r++) {
        for (int c = 0; c < n; c++) {
            if (land[r][c] == 0) {
                continue;
            }

            int c2 = c;
            while (c2 + 1 < n && land[r][c2 + 1] == 1) {
                c2++;
            }

            int r2 = r;
            while (r2 + 1 < m && land[r2 + 1][c] == 1) {
                r2++;
            }

            result[*returnSize] = malloc(4 * sizeof(int));
            result[*returnSize][0] = r;
            result[*returnSize][1] = c;
            result[*returnSize][2] = r2;
            result[*returnSize][3] = c2;
            (*returnColumnSizes)[*returnSize] = 4;
            (*returnSize)++;

            for (int i = r; i <= r2; i++) {
                for (int j = c; j <= c2; j++) {
                    land[i][j] = 0;
                }
            }
        }
    }

    return result;
}
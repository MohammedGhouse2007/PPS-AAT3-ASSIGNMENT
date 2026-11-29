int** matrixReshape(int** mat, int matSize, int* matColSize,
                    int r, int c, int* returnSize,
                    int** returnColumnSizes) {

    int rows = matSize;
    int cols = matColSize[0];

    // Check if reshaping is possible
    if (rows * cols != r * c) {
        *returnSize = rows;
        *returnColumnSizes = (int*)malloc(rows * sizeof(int));

        for (int i = 0; i < rows; i++) {
            (*returnColumnSizes)[i] = cols;
        }

        return mat;
    }

    // Allocate new matrix
    int** result = (int**)malloc(r * sizeof(int*));
    *returnColumnSizes = (int*)malloc(r * sizeof(int));

    for (int i = 0; i < r; i++) {
        result[i] = (int*)malloc(c * sizeof(int));
        (*returnColumnSizes)[i] = c;
    }

    // Fill the reshaped matrix
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int index = i * c + j;

            result[i][j] = mat[index / cols][index % cols];
        }
    }

    *returnSize = r;

    return result;
}
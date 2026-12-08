bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    int i = 0, j = matrixSize * matrixColSize[0] - 1;

    while (i <= j) {
        int mid = (i + j) / 2;
        int row = mid / matrixColSize[0];
        int col = mid % matrixColSize[0];

        if (matrix[row][col] == target) {
            return true;
        }
        else if (matrix[row][col] < target) {
            i = mid + 1;
        }
        else {
            j = mid - 1;
        }
    }

    return false;
}
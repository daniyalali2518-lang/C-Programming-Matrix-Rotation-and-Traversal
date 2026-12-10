#include <stdio.h>

void printSpiral(int n, int m, int a[n][m]) {
    int top = 0, bottom = n - 1;
    int left = 0, right = m - 1;
    
    int i,j;

    while (top <= bottom && left <= right) {
        // 1. Traverse left to right along the top row
        for (j = left; j <= right; j++) {
            printf("%d ", a[top][j]);
        }
        top++;

        // 2. Traverse top to bottom along the right column
        for (i = top; i <= bottom; i++) {
            printf("%d ", a[i][right]);
        }
        right--;

        // 3. Traverse right to left along the bottom row (if rows remain)
        if (top <= bottom) {
            for (j = right; j >= left; j--) {
                printf("%d ", a[bottom][j]);
            }
            bottom--;
        }

        // 4. Traverse bottom to top along the left column (if columns remain)
        if (left <= right) {
            for (i = bottom; i >= top; i--) {
                printf("%d ", a[i][left]);
            }
            left++;
        }
    }
}

int main() {
    int n = 3, m = 3;
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("Output: ");
    printSpiral(n, m, a); // Prints: 1 2 3 6 9 8 7 4 5

    return 0;
}


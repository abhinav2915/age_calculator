#include <stdio.h>

#define MAX 500  // Maximum matrix size (can be adjusted)

int matrix[MAX][MAX]; // Matrix to hold the values
int M, N;             // M = number of rows, N = number of columns

// Function to check if a given value 'x' is valid
// Meaning: at least one row AND at least one column have all elements >= x
int isValid(int x) {
    int rowOK = 0; // Flag to track if there's a valid row
    int colOK = 0; // Flag to track if there's a valid column

    // Check each row
    for (int i = 0; i < M; i++) {
        int allGreater = 1; // Assume row is valid
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] < x) {
                allGreater = 0; // Found a value less than x
                break;
            }
        }
        if (allGreater) {
            rowOK = 1; // Found at least one valid row
            break;
        }
    }

    // Check each column
    for (int j = 0; j < N; j++) {
        int allGreater = 1; // Assume column is valid
        for (int i = 0; i < M; i++) {
            if (matrix[i][j] < x) {
                allGreater = 0; // Found a value less than x
                break;
            }
        }
        if (allGreater) {
            colOK = 1; // Found at least one valid column
            break;
        }
    }

    // Return true if both row and column conditions are met
    return rowOK && colOK;
}

int main() {
    scanf("%d %d", &M, &N); // Read number of rows and columns

    int minVal = 9999;   // Initialize min value to a very large number
    int maxVal = -9999;  // Initialize max value to a very small number

    // Read matrix values and also track the minimum and maximum values
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &matrix[i][j]);

            // Update min and max values
            if (matrix[i][j] < minVal) minVal = matrix[i][j];
            if (matrix[i][j] > maxVal) maxVal = matrix[i][j];
        }
    }
    // Binary Search for the best possible value of X
    int low = minVal, high = maxVal;
    int answer = minVal; // Store the final answer

    while (low <= high) {
        int mid = (low + high) / 2;

        // Check if 'mid' is a valid X
        if (isValid(mid)) {
            answer = mid;      // Save this value
            low = mid + 1;     // Try to find a higher valid X
        } else {
            high = mid - 1;    // Try a lower X
        }
    }

    // Print the maximum valid X
    printf("%d\n", answer);
    return 0;

}



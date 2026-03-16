#include <stdio.h>

struct Job {
    char id;
    int deadline;
    int profit;
};

void JobSequencing(struct Job jobs[], int n) {
    int i, j, maxDeadline = 0;

    // Find maximum deadline
    for (i = 0; i < n; i++) {
        if (jobs[i].deadline > maxDeadline)
            maxDeadline = jobs[i].deadline;
    }

    int slot[maxDeadline];
    for (i = 0; i < maxDeadline; i++)
        slot[i] = -1;

    // Sort jobs by profit (descending)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (jobs[j].profit < jobs[j + 1].profit) {
                struct Job temp = jobs[j];
                jobs[j] = jobs[j + 1];
                jobs[j + 1] = temp;
            }
        }
    }

    int totalProfit = 0;

    // Schedule jobs
    for (i = 0; i < n; i++) {
        for (j = jobs[i].deadline - 1; j >= 0; j--) {
            if (slot[j] == -1) {
                slot[j] = i;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    // Output
    printf("\nSelected Job Order: ");
    for (i = 0; i < maxDeadline; i++) {
        if (slot[i] != -1)
            printf("%c ", jobs[slot[i]].id);
    }

    printf("\nTotal Profit = %d\n", totalProfit);
}

int main() {
    int n, i;
    printf("Enter number of jobs: ");
    scanf("%d", &n);

    struct Job jobs[n];

    printf("Enter Job details (ID Deadline Profit):\n");
    for (i = 0; i < n; i++) {
        scanf(" %c %d %d", &jobs[i].id, &jobs[i].deadline, &jobs[i].profit);
    }

    JobSequencing(jobs, n);

    return 0;
}

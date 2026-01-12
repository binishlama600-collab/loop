#include <stdio.h>

int main() {
    int vote;
    int countA = 0, countB = 0, countC = 0;
    int invalid = 0;

    do {
        printf("\nVote for a candidate:\n");
        printf("1. Candidate A\n");
        printf("2. Candidate B\n");
        printf("3. Candidate C\n");
        printf("0. Exit Voting\n");
        printf("Enter your vote: ");
        scanf("%d", &vote);

        switch (vote) {
            case 1:
                countA++;
                break;
            case 2:
                countB++;
                break;
            case 3:
                countC++;
                break;
            case 0:
                printf("Voting ended.\n");
                break;
            default:
                invalid++;
                printf("Invalid vote!\n");
        }

    } while (vote != 0);

    printf("\n--- Voting Results ---\n");
    printf("Candidate A: %d votes\n", countA);
    printf("Candidate B: %d votes\n", countB);
    printf("Candidate C: %d votes\n", countC);
    printf("Invalid Votes: %d\n", invalid);

    return 0;
}

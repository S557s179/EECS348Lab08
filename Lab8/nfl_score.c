#include <stdio.h>

void nfl_score_possibilities(int score) {
    printf("Possible combinations of scoring plays if a team’s score is %d:\n", score);
    for (int td2 = 0; td2 * 8 <= score; td2++) {
        for (int td1 = 0; td2 * 8 + td1 * 7 <= score; td1++) {
            for (int td = 0; td2 * 8 + td1 * 7 + td * 6 <= score; td++) {
                for (int fg = 0; td2 * 8 + td1 * 7 + td * 6 + fg * 3 <= score; fg++) {
                    for (int safety = 0; td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2 <= score; safety++) {
                        int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2;
                        if (total == score) {
                            printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                   td2, td1, td, fg, safety);
                        }
                    }
                }
            }
        }
    }
}

int main() {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            while (getchar() != '\n'); // clear input buffer
            continue;
        }

        if (score == 1) {
            break;
        }

        if (score < 0) {
            printf("Invalid score. Score must be non-negative.\n");
            continue;
        }

        nfl_score_possibilities(score);
    }

    return 0;
}
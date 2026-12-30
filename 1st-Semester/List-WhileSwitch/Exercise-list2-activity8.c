/*

Voting system
Develop a program in C language that presents three candidates for voting. The system must allow multiple voters to cast their votes. 
For each voter, the program must display a menu with the available candidates and the option to end the voting. 
After each vote, the system must ask if there is a new voter to vote. The program must count the votes for each candidate and, at the 
end, display the total number of votes and the winning candidate. Use two while loops, as well as switch and if/else.

*/
#include <stdio.h>

int main() {
    int vote;
    int candidate1 = 0, candidate2 = 0, candidate3 = 0;
    int continueVoting = 1;
    int newVoter;

    while (continueVoting == 1) {
        printf("\nChoose a candidate:\n");
        printf("1 - Candidate A\n");
        printf("2 - Candidate B\n");
        printf("3 - Candidate C\n");
        printf("0 - End voting\n");
        printf("Enter your vote: ");
        scanf("%d", &vote);

        switch (vote) {
            case 1:
                candidate1 += 1;
                printf("Vote registered\n");
                break;

            case 2:
                candidate2 += 1;
                printf("Vote registered\n");
                break;

            case 3:
                candidate3 += 1;
                printf("Vote registered\n");
                break;

            case 0:
                continueVoting = 0;
                break;

            default:
                printf("Invalid option!\n");
        }
        
        if (continueVoting != 0) {
            newVoter = -1;

            while (newVoter != 0 && newVoter != 1) {
                printf("\nIs there a new voter?\n");
                printf("1 - Yes\n");
                printf("0 - No\n");
                printf("Option: ");
                scanf("%d", &newVoter);

                if (newVoter == 0) {
                    continueVoting = 0;
                } else if (newVoter == 1) {
                    continueVoting = 1;
                } else {
                    printf("Invalid option!\n");
                }
            }
        }
    }
    
    printf("Candidate A: %d votes\n", candidate1);
    printf("Candidate B: %d votes\n", candidate2);
    printf("Candidate C: %d votes\n", candidate3);

    if (candidate1 > candidate2 && candidate1 > candidate3) {
        printf("Winner: Candidate A\n");
    } else if (candidate2 > candidate1 && candidate2 > candidate3) {
        printf("Winner: Candidate B\n");
    } else if (candidate3 > candidate1 && candidate3 > candidate2) {
        printf("Winner: Candidate C\n");
    } else {
        printf("Tie between candidates.\n");
    }

    return 0;
}
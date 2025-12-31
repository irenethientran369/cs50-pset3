#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 9

typedef struct
{
    char name[20];
    int votes;
} candidate;

candidate candidates[MAX_CANDIDATES];
int candidate_count;

int main(void)
{
    printf("Enter number of candidates: ");
    scanf("%d", &candidate_count);

    for (int i = 0; i < candidate_count; i++)
    {
        printf("Candidate %d name: ", i + 1);
        scanf("%s", candidates[i].name);
        candidates[i].votes = 0;
    }

    int voter_count;
    printf("Number of voters: ");
    scanf("%d", &voter_count);

    for (int i = 0; i < voter_count; i++)
    {
        char vote[20];
        printf("Vote %d: ", i + 1);
        scanf("%s", vote);

        int found = 0;
        for (int j = 0; j < candidate_count; j++)
        {
            if (strcmp(vote, candidates[j].name) == 0)
            {
                candidates[j].votes++;
                found = 1;
                break;
            }
        }
        if (!found)
            printf("Invalid vote.\n");
    }

    // Find winner
    int max_votes = 0;
    for (int i = 0; i < candidate_count; i++)
        if (candidates[i].votes > max_votes)
            max_votes = candidates[i].votes;

    printf("Winner(s):\n");
    for (int i = 0; i < candidate_count; i++)
        if (candidates[i].votes == max_votes)
            printf("%s\n", candidates[i].name);
}

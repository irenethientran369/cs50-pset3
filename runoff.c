#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 9
#define MAX_VOTERS 100

typedef struct
{
    char name[20];
    int votes;
    int eliminated;
} candidate;

candidate candidates[MAX_CANDIDATES];
int candidate_count;

int main(void)
{
    printf("Number of candidates: ");
    scanf("%d", &candidate_count);

    for (int i = 0; i < candidate_count; i++)
    {
        printf("Candidate %d name: ", i + 1);
        scanf("%s", candidates[i].name);
        candidates[i].votes = 0;
        candidates[i].eliminated = 0;
    }

    // Template này chỉ là cơ sở, bạn sẽ cần thêm logic vòng loại, bầu lại...
    printf("Runoff election logic goes here.\n");
}

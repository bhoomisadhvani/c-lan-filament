#include <stdio.h>

int main()
{
    char str[15];
    int i, j, count;
    int visited;

    printf("Enter any string: ");
    scanf("%s", str);

    printf("Frequency of each letter:\n");

    for(i = 0; str[i] != '\0'; i++)
    {
        visited = 0;

        for(j = 0; j < i; j++)
        {
            if(str[i] == str[j])
            {
                visited = 1;
                break;
            }
        }

        if(visited == 0)
        {
            count = 1;

            for(j = i + 1; str[j] != '\0'; j++)
            {
                if(str[i] == str[j])
                {
                    count++;
                }
            }

            printf("%c => %d\n", str[i], count);
        }
    }

    return 0;
}
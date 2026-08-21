#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    int n, i, len;
    char frame[20][100];
    char transmitted[1000] = "";
    int count[20];

    printf("Enter the number of frames: ");
    scanf("%d", &n);
    getchar();

    // Input frames
    for (i = 0; i < n; i++)
    {
        printf("Frame %d: ", i + 1);
        fgets(frame[i], sizeof(frame[i]), stdin);

        // Remove newline character
        frame[i][strcspn(frame[i], "\n")] = '\0';
    }

    printf("\n\t\tAT THE SENDER:\n");
    printf("Data as frames:\n");

    // Prepare transmitted data
    for (i = 0; i < n; i++)
    {
        len = strlen(frame[i]);
        count[i] = len + 1;

        printf("Frame %d: %d%s\n", i + 1, count[i], frame[i]);

        char temp[120];
        sprintf(temp, "%d|%s", count[i], frame[i]); // '|' separates count and data
        strcat(transmitted, temp);
    }

    printf("Data transmitted: %s\n", transmitted);

    printf("\n\t\tAT THE RECEIVER:\n");
    printf("The data received:\n");
    printf("Data after removing count characters: ");

    int index = 0;

    while (transmitted[index] != '\0')
    {
        char num[10];
        int k = 0;

        // Read count until '|'
        while (transmitted[index] != '|')
        {
            num[k++] = transmitted[index++];
        }
        num[k] = '\0';
        index++; // Skip '|'

        int c = atoi(num);

        // Print frame data
        for (int j = 0; j < c - 1; j++)
        {
            printf("%c", transmitted[index++]);
        }
    }

    printf("\n\nData in frame form:\n");

    index = 0;

    for (i = 0; i < n; i++)
    {
        char num[10];
        int k = 0;

        while (transmitted[index] != '|')
        {
            num[k++] = transmitted[index++];
        }
        num[k] = '\0';
        index++;

        int c = atoi(num);

        printf("Frame %d: ", i + 1);

        for (int j = 0; j < c - 1; j++)
        {
            printf("%c", transmitted[index++]);
        }

        printf("\n");
    }

    return 0;
}

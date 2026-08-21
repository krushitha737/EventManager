#include <stdio.h>

int main()
{
    int totalFrames, windowSize;
    int base = 0;
    int ack, i;

    printf("Enter total number of frames: ");
    scanf("%d", &totalFrames);

    printf("Enter window size: ");
    scanf("%d", &windowSize);

    while (base < totalFrames)
    {
        int lastSent = base + windowSize - 1;

        if (lastSent >= totalFrames)
            lastSent = totalFrames - 1;

        printf("\nSending frames: ");
        for (i = base; i <= lastSent; i++)
        {
            printf("%d ", i);
        }

        printf("\nEnter last ACK received (-1 for frame loss): ");
        scanf("%d", &ack);

        if (ack == -1)
        {
            printf("Frame lost! Go-Back-N retransmitting from Frame %d...\n", base);
            continue;
        }

        if (ack < base || ack > lastSent)
        {
            printf("Invalid ACK! Enter a value between %d and %d.\n", base, lastSent);
            continue;
        }

        printf("Acknowledgment received up to Frame %d.\n", ack);
        base = ack + 1;
    }

    printf("\nAll frames transmitted successfully.\n");

    return 0;
}

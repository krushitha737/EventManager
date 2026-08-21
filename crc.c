#include <stdio.h>
#include <string.h>

int main()
{
    char data[100], divisor[30], temp[150], rem[150];
    int choice;

    while (1)
    {
        printf("\n========== CRC MENU ==========\n");
        printf("1. CRC-12\n");
        printf("2. CRC-16\n");
        printf("3. CRC-CCITT\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 4)
            break;

        printf("Enter Data Bits: ");
        scanf("%s", data);

        // Select Generator Polynomial
        switch (choice)
        {
        case 1:
            strcpy(divisor, "1100000001111");      // CRC-12
            break;

        case 2:
            strcpy(divisor, "11000000000000101");  // CRC-16
            break;

        case 3:
            strcpy(divisor, "10001000000100001");  // CRC-CCITT
            break;

        default:
            printf("Invalid Choice!\n");
            continue;
        }

        strcpy(temp, data);

        int dataLen = strlen(data);
        int divLen = strlen(divisor);

        // Append zeros
        for (int i = 0; i < divLen - 1; i++)
        {
            temp[dataLen + i] = '0';
        }
        temp[dataLen + divLen - 1] = '\0';

        strcpy(rem, temp);

        // CRC Division
        for (int i = 0; i < dataLen; i++)
        {
            if (rem[i] == '1')
            {
                for (int j = 0; j < divLen; j++)
                {
                    if (rem[i + j] == divisor[j])
                        rem[i + j] = '0';
                    else
                        rem[i + j] = '1';
                }
            }
        }

        printf("\nGenerator Polynomial : %s\n", divisor);

        printf("CRC Remainder : ");
        for (int i = dataLen; i < dataLen + divLen - 1; i++)
        {
            printf("%c", rem[i]);
        }

        printf("\nTransmitted Codeword : %s", data);
        for (int i = dataLen; i < dataLen + divLen - 1; i++)
        {
            printf("%c", rem[i]);
        }

        printf("\n");
    }

    printf("\nProgram Terminated.\n");

    return 0;
}

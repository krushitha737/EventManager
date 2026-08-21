Program: 
#include <stdio.h> 
#include <string.h> 
 
int main() { 
    int n, i, len; 
    char frame[20][100]; 
    char transmitted[500] = ""; 
    int count[20]; 
 
    printf("Enter the number of frames: "); 
    scanf("%d", &n); 
    getchar(); // consume newline 
 
    // Input frames 
    for(i = 0; i < n; i++) { 
        printf("Frame %d: ", i + 1); 
        fgets(frame[i], sizeof(frame[i]), stdin); 
 
        // Remove newline character 
        frame[i][strcspn(frame[i], "\n")] = '\0'; 
    } 
 
    printf("\n\t\tAT THE SENDER:\n"); 
    printf("Data as frames:\n"); 
 
    // Add count character and prepare transmitted data 
    for(i = 0; i < n; i++) { 
        len = strlen(frame[i]); 
        count[i] = len + 1; 
 
        printf("Frame %d: %d%s\n", i + 1, count[i], frame[i]); 
 
        char temp[120]; 
        sprintf(temp, "%d%s", count[i], frame[i]); 
        strcat(transmitted, temp); 
    }
      printf("Data transmitted: %s\n", transmitted); 
    printf("\n\t\tAT THE RECEIVER:\n"); 
    printf("The data received:\n"); 
    printf("Data after removing count characters: "); 
 
    // Print data without count characters 
    int index = 0; 
    while(index < strlen(transmitted)) { 
        int c = transmitted[index] - '0'; 
        index++; 
        for(int j = 0; j < c - 1; j++) { 
            printf("%c", transmitted[index]); 
            index++; 
        } 
    } 
 
    printf("\n\nData in frame form:\n"); 
 
    // Recover frames 
    index = 0; 
    for(i = 0; i < n; i++) { 
        int c = transmitted[index] - '0'; 
        index++; 
 
        printf("Frame %d: ", i + 1); 
        for(int j = 0; j < c - 1; j++) { 
            printf("%c", transmitted[index]); 
            index++; 
        } 
        printf("\n"); 
    } 
 
    return 0; 
} 
 
 
 
 


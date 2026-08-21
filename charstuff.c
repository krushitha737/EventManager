#include <stdio.h>
#include <string.h> 
int main() { 
    char data[100], stuffed[200]; 
    char start, end; 
    int i, j = 0; 
    printf("Enter the data: "); 
    scanf("%s", data); 
    printf("Enter the starting character: "); 
    scanf(" %c", &start); 
    printf("Enter the ending character: "); 
    scanf(" %c", &end); 
    // Add starting flag 
    stuffed[j++] = start; 
    // Stuffing 
    for(i = 0; i < strlen(data); i++) { 
        if(data[i] == start) { 
            stuffed[j++] = start;   // Duplicate the start character 
        } 
        stuffed[j++] = data[i]; 
    } 
    stuffed[j++] = end; 
    stuffed[j] = '\0'; 
    printf("\nAT THE SENDER\n"); 
    printf("Original Data : %s\n", data); 
    printf("Stuffed Data  : %s\n", stuffed); 
    return 0; 
}  

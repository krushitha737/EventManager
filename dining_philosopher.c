#include <stdio.h> 
#include <stdlib.h> 
#include <math.h> 
int tph, philname[20], status[20], howhung, hu[20], cho; 
void one(); 
void two(); 
int main(){ 
    int i; 
    printf("\n\nDINING PHILOSOPHER PROBLEM\n"); 
    printf("Enter the total no. of philosophers: "); 
    scanf("%d", &tph); 
    for (i = 0; i < tph; i++) { 
        philname[i] = i + 1;    
        status[i] = 1;          
    } 
    printf("How many are hungry: "); 
    scanf("%d", &howhung); 
    if (howhung == tph)  { 
        printf("\nAll are hungry.. Deadlock may occur\n"); 
        printf("Exiting...\n"); 
        return 0; 
    }  else   { 
        for (i = 0; i < howhung; i++){ 
            printf("Enter philosopher %d position (1 to %d): ", i + 1, tph); 
            scanf("%d", &hu[i]); 
            hu[i] = hu[i] - 1;    
            status[hu[i]] = 2;    
        do  { 
            printf("\n1. One can eat at a time"); 
            printf("\n2. Two can eat at a time"); 
            printf("\n3. Exit"); 
            printf("\nEnter your choice: "); 
            scanf("%d", &cho); 
            switch (cho)    { 
                case 1: 
                    one(); 
                    break; 
                case 2: 
                    two(); 
                    break; 
                case 3:
		    exit(0);
                default:
                    printf("\nInvalid option..\n");
            }
        } while (1);
    }
    return 0;
}
void one(){
    int i, j;
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int tph, philname[20], status[20], howhung, hu[20], cho;
void one();
void two();
int main(){
    int i;
    printf("\n\nDINING PHILOSOPHER PROBLEM\n");
    printf("Enter the total no. of philosophers: ");
    scanf("%d", &tph);
    for (i = 0; i < tph; i++) {
        philname[i] = i + 1;
        status[i] = 1;
    }
    printf("How many are hungry: ");
    scanf("%d", &howhung);
    if (howhung == tph)  {
        printf("\nAll are hungry.. Deadlock may occur\n");
        printf("Exiting...\n");
        return 0;
    }  else   {
        for (i = 0; i < howhung; i++){
            printf("Enter philosopher %d position (1 to %d): ", i + 1, tph);
            scanf("%d", &hu[i]);
            hu[i] = hu[i] - 1;
            status[hu[i]] = 2;
        do  {
            printf("\n1. One can eat at a time");
                                                                                                      printf("\n\nAllow one philosopher to eat at any time\n");
    for (i = 0; i < howhung; i++){
        printf("\nP %d is granted to eat", philname[hu[i]]);
        for (j = i + 1; j < howhung; j++)      {
            printf("\nP %d is waiting", philname[hu[j]]);
        }
        printf("\n");
    } }
void two(){
    int i, j, s = 0, x;
    printf("\n\nAllow two philosophers to eat at same time\n");
    for (i = 0; i < howhung; i++)  {
        for (j = i + 1; j < howhung; j++){
            if (abs(hu[i] - hu[j]) != 1 && abs(hu[i] - hu[j]) != (tph - 1)){
                printf("\nCombination %d\n", ++s);
                printf("P %d and P %d are granted to eat\n",
                       philname[hu[i]], philname[hu[j]]);
                for (x = 0; x < howhung; x++){
                    if (x != i && x != j) {
                        printf("P %d is waiting\n",
                               philname[hu[x]]);
                    }
            }
      }
  }
    if (s == 0){
        printf("\nNo valid combinations possible\n");
    }
 }



exit(0); 
                default: 
                    printf("\nInvalid option..\n"); 
            } 
        } while (1); 
    } 
    return 0; 
} 
void one(){ 
    int i, j; 
    printf("\n\nAllow one philosopher to eat at any time\n"); 
    for (i = 0; i < howhung; i++){ 
        printf("\nP %d is granted to eat", philname[hu[i]]); 
        for (j = i + 1; j < howhung; j++)      { 
            printf("\nP %d is waiting", philname[hu[j]]); 
        } 
        printf("\n"); 
    } } 
void two(){ 
    int i, j, s = 0, x; 
    printf("\n\nAllow two philosophers to eat at same time\n"); 
    for (i = 0; i < howhung; i++)  { 
        for (j = i + 1; j < howhung; j++){ 
            if (abs(hu[i] - hu[j]) != 1 && abs(hu[i] - hu[j]) != (tph - 1)){ 
                printf("\nCombination %d\n", ++s); 
                printf("P %d and P %d are granted to eat\n", 
                       philname[hu[i]], philname[hu[j]]); 
                for (x = 0; x < howhung; x++){ 
                    if (x != i && x != j) { 
                        printf("P %d is waiting\n", 
                               philname[hu[x]]); 
                    }   
            } 
      } 
  } 
    if (s == 0){ 
        printf("\nNo valid combinations possible\n"); 
    }  
 } 
 
  
 
}

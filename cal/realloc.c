#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of elementz : ");
    scanf("%d", &n);

    ptr = (int*)malloc(n * sizeof(int));

    if(ptr  == NULL){
        printf("Memory alocation failed");
        return 1;
    };

    printf("Enter value: \n");
    for ( i = 0; i < n; i++){
        scanf("%d", ptr + i);
    };

    printf("Values are: ");
    displayDT(ptr,n);

    printf("\n Do you want to add more elements? (Y/N): ");
    scanf(" %c", &choice);

    if (choice == 'Y' || choice == 'N'){
        int extra;

        printf("how many elementz you want to add?: ");
        scanf("%d", &extra);

        int *temp=realloc(ptr,(n + extra) * sizeof(int));
        if (temp == NULL)
        {
            printf("Reallocation failed!");
        } else {
            ptr = temp;
            printf("Enter additional elementz: ");
            for (i = n; i < n + extra; i++){
                scanf("%d", ptr + i);
            }
            n = n + extra;
            printf("Updated elementz: ");
            displayDT(ptr,n);
        }
    }

    free (ptr);
    return 0;

}
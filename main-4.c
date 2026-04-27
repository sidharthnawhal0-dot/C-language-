#include <stdio.h>

int main() {
    int n,i,search,found=0,c=0;
    int a[100];

    printf("How many numbers in the array? ");
    scanf("%d",&n);

    printf("Enter %d numbers:\n", n);
    for (i=0;i<n; i++) 
    {
        scanf("%d",&a[i]);
    }
    
    printf("\nEnter the number to find: ");
    scanf("%d",&search);
   
       for (i=0; i<n; i++) {
        if (a[i] =search) {
            c=c+1;
            printf("Found %d at: %d(Position: %d)\n",search,i,i+1);
            found = 1;
            break; 
        }
    }
    
    if (!found)
    {
        printf("Number %d is not in the array.\n",search);
    }

    

    return 0;
}
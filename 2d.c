#include <stdio.h>

int main () {


    int i,j,r,c;

    printf("enter the number of rows and columns :\n");
    scanf ("%d %d",&r,&c);

    int a[r][c];
    printf("enter the elements in the matrix :\n");

    for ( i=0;i<r;i++){

        for(j=0;j<c;j++){

            scanf("%d",&a[i][j]);

        }
    }

    printf("THE MATRIX IS : \n");

    for ( i = 0; i < r; i++)
    {
        for ( j = 0; j < c; j++)
        {
            printf (" %d ",a[i][j]);

        }
        printf("\n");
        
    }
    return 0;
    
}
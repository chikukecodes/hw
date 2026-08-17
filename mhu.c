#include <stdio.h>

int main() {

    int i,n,max=0;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements: ");
    for(i=0;i<n;i++)
    { 
        scanf("%d",&a[i]);
}
    for(i=0;i<n;i++)
    {
        if(max<a[i])
        {
            max=a[i];
        }
    }
    printf("The maximum element is: %d",max);
    return 0;
}
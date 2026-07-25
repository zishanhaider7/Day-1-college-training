#include <stdio.h>

    int main(){
    int arr[]={3,44,11,21,34};
    int n=5;

    for (int i = 1; i < n; i++)
    {
        int min=arr[i];
        int j;
        for ( j = i-1; j >=0 && arr[j]>min; j--)
        {
           
            arr[j+1]=arr[j];
            

        }
        arr[j+1]=min;

        
    
    }

    for (int i = 0; i < n; i++)
    {
        
        printf("%d,",arr[i]);
        
    }
    
return 0;
}
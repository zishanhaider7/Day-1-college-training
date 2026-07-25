#include <stdio.h>

    int main(){
        int arr[]={3,54,32,43,37};
        int n=5;
        for (int i = 0  ; i < n; i++)
        {
            int min_idx=i;
            for (int j = 1+i; j < n; j++)
            {
                if (arr[j]<arr[min_idx])
                {
                    min_idx=j;
                }
                
                int temp =arr[i];
                arr[i]=arr[min_idx];
                arr[min_idx]=temp;
                
            }
            

        }
        printf("sorted array \n");
        for (int i = 0; i < n; i++)
        {
            
            printf("%d ,",arr[i]);
            
        }
        

    
return 0;
}
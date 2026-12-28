#include <stdio.h>

int main()
{
    int arr[] = {2,3,4,5,6,7,8,9,1};
    int target =4 ;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(target==arr[i]){
            printf("Found");
            return 0;
        }
    }
    printf("Not Found");
    return 0;
}
#include <stdio.h>
int main(){
    int i,j;
    int arr[2][12]={
        {12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15},
        {10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16}
    };
    for(i=0; i<12; i++){
        printf("Year 1, month %d: %d photos\n", i+1,arr[0][i]);
    }
    for(i=0; i<12; i++){
        printf("Year 2, month %d: %d photos\n", i+1,arr[1][i]);
}
    return 0;
}
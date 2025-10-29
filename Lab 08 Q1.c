#include <stdio.h>
int main (){
    int sum1=0,sum2=0,sum3=0,i,j;
    float avg1,avg2,avg3;
    int score[3][4]={
        {85, 92, 78, 90},
        {88, 76, 95, 84},
        {90, 85, 88, 92}
    };
    for (i=0; i<4; i++){
        sum1+=score[0][i];
        sum2+=score[1][i];
        sum3+=score[2][i];     
        }
    
    avg1=sum1/4.0;
    avg2=sum2/4.0;
    avg3=sum3/4.0;

    printf("Average for class 1: %.2f\n", avg1);
    printf("Average for class 2: %.2f\n", avg2);
    printf("Average for class 3: %.2f", avg3);

    return 0;

}


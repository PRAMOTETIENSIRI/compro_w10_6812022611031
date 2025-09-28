#include <stdio.h>
 
int main(){
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    int score[n];
    int sum;
    int i;

    printf("Enter %d stdents scores (one per line):\n",n);
    for (i = 0; i < n; i++){
        printf("Score %d: ",i+1);
        scanf("%d",&score[i]);
        sum += score[i];
    }
    double average = (double)sum/n;
    
    printf("Number of students = %d\n",n);
    printf("Average score = %.2f\n",average);
    return 0;
}
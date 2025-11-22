// Q72: Find the sum of all elements in a matrix.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
21

*/
#include <stdio.h>
int main()
{
    int a,b,sum=0;
    scanf("%d %d",&a,&b);
    int matrix[a][b];
    for (int i=0;i<a;i++)
    {
        for (int j=0;j<b;j++)
        {
            scanf("%d",&matrix[i][j]);
            sum+=matrix[i][j];
        }
    }
    printf("%d\n",sum);
    return 0;
}

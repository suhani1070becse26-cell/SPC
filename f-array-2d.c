#include<stdio.h>
int main()
{
    int r,c,i,j,k;
    scanf("%d %d", &r, &c);
    int first[r][c];
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }printf("\n=======\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", first[i][j]);
        }
        printf("\n");
    }
    int total = r*c;
    printf("\n=======\n");
    for(k = 0; k < total; k++)
    {
      int r1 = k/c;
      int c1 = k%c;
      int R2 =(total-1-k)/r;
      int C2 =(total-1-k)%r;
      int temp = first[R2][C2];
        first[R2][C2] = first[r1][c1];
first[R2][C2] = temp;
    }
    printf("\n=======\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", first[i][j]);
        }
        printf("\n");
    }
    return 0;
}
#include <stdio.h>
void sohoanhao(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            /* code */ sum += i;
        }
    }
    if (sum == n)
    {
        printf("la so hoan hao");
    }
    else
    {
        printf("khong phai so hoan hao");
    }
}
int main()
{
    int a, b, kt1, kt2;
    printf("nhap vao hai so nguyen can kiem tra: ");
    scanf("%d %d", &a, &b);
    printf("so %d ",a);
    sohoanhao(a);
    printf("\n");
    printf("so %d ",b);
    sohoanhao(b);

}
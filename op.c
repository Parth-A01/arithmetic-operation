int main()
{
    int a,b;
    printf("enter first on =");
    scanf("%d",&a);

    printf("enter second on =");
    scanf("%d" , &b);

    int sum=a+b;
    int sub=a-b;
    int mult=a*b;
    int div=a/b;
    int rem =a%b;
    
    printf("\nsum= %d",sum);
    printf("\nsubtraction= %d",sub);
    printf("\nmultipliction %d",mult);
    printf("\ndiv= %d",div);
    printf("\nremainder= %d",rem);

    return 0;
}
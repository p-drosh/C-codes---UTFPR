void tabuada(int num)
{
    int j;

    printf("\n === TABUADA DO %d ===\n", num);
    for(j=0;j<=10;j++)
    {
        printf("%d * %d = %d\n", num, j, num*j);
    }
}

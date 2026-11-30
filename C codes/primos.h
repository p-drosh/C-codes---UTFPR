int valprimos(int num)
{
    int j;
    int cdiv = 0;

    for(j=1; j<=num; j++)
    {
        if(num%j==0)
        {
            cdiv++;
        }
    }
    if(cdiv==2)
    {
    return 0;
    }
    else
    {
        return 1;
    }

}

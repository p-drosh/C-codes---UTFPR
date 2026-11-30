void vetorsemrep(int vet[], int tam, int lim)
{
    int i, rep, j, val;

    for(i=0; i<tam; i++)
    {
        do
        {
            val = (rand() % lim) + 1;
            rep = 0;

            for(j=0; j<i; j++)
            {
                if(vet[j] == val)
                {
                    rep = 1;
                    break;
                }
            }
        }
        while(rep);

        vet[i] = val;
    }
}

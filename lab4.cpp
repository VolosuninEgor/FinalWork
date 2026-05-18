#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
// какой-то новый комментарий 

    int A52[10];

    srand(time(NULL));

    //A
    for (int i = 0; i < 10; ++i)
    {
        A52[i] = rand();
    }

    for (int i = 0; i < 10; ++i)
    {
        if (A52[i] % 10 == 0) printf("%d %d\n", A52[i], i);
    }

    //B
    // еще один комментарий и перенос обьявления переменной
    int B[6][5];

    for (int i = 0; i < 6; ++i)
    {
        for (int j = 0; j < 5; ++j)
        {
            B[i][j] = rand() % 10;
        }
    }

    int s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0;

    for (int i = 0; i < 6; ++i)
    {
        for (int j = 0; j < 5; ++j)
        {
            if (i == 0) s1 += B[i][j];
            if (i == 1) s2 += B[i][j];
            if (i == 2) s3 += B[i][j];
            if (i == 3) s4 += B[i][j];
            if (i == 4) s5 += B[i][j];
            if (i == 5) s6 += B[i][j];
        }
    }

    int minsum = s6, maxsum = s6;
    int arrsum[6] = {s1, s2, s3, s4, s5, s6};

    for (int j = 0; j < 6; ++j)
    {
        if (arrsum[j] < minsum) minsum = arrsum[j]; 
        if (arrsum[j] > maxsum) maxsum = arrsum[j]; 
    }

    printf("min: %d\n", minsum);
    printf("max: %d\n", maxsum);

    return 0;
}

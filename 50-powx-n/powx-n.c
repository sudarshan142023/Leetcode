double myPow(double x, int n)
{
    long long N = n;
    double result = 1.0;

    if (N < 0)
    {
        N = -N;
    }

    while (N > 0)
    {
        if (N % 2 == 1)
        {
            result *= x;
        }

        x *= x;
        N /= 2;
    }

    if (n < 0)
    {
        result = 1.0 / result;
    }

    return result;
}
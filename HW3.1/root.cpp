#include "root.h"

double power(double n, int p)
{
    double result = 1.0;

    for (int i = 0; i < p; i++)
    {
        result *= n;
    }

    return result;
}

void zeroSmaller(int& a, int& b)
{
    if (a < b)
        a = 0;
    else if (b < a)
        b = 0;
}

Distance maxDistance(Distance d1, Distance d2)
{
    double total1 = d1.meters + d1.centimeters / 100.0;
    double total2 = d2.meters + d2.centimeters / 100.0;

    if (total1 > total2)
        return d1;
    else
        return d2;
}
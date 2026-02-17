#ifndef ROOT_H
#define ROOT_H

struct Distance
{
    int meters;
    double centimeters;
};

double power(double n, int p = 2);
void zeroSmaller(int& a, int& b);
Distance maxDistance(Distance d1, Distance d2);

#endif
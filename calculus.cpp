#include <stdio.h>
#include <functional>

using namespace std;

double numberical_deriative(function<double(double)> func, double x, double h){
    return (func(x+h) - func(x-h)) / h;
};


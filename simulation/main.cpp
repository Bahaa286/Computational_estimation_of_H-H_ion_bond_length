#include <iostream>
#include <math.h>

using namespace std;


double numerator(double x){
    return (1 - 2*x*x/3)*exp(-x) + (1+x)*exp(-2*x);
}

double denominator(double x){
    return 1 + (1 + x + x*x/3)*exp(-x);
}

double function(double x){
    return -1 + (2/x)*(numerator(x)/denominator(x));
}
//---------------------------------------------------------------------
double fivePointDiff(double (*f)(double), double x0, double h){
    return (-25*f(x0) + 48*f(x0+h) - 36*f(x0+2*h) + 16*f(x0+3*h) -
    3*f(x0+4*h))/(12*h);
}
//---------------------------------------------------------------------

double solve(double (*f)(double), double start, double end, int maxSteps, double h){
    double midPoint = (start+end)/2;
    double value = fivePointDiff(f, midPoint, h);
    double nigative=0.0, positive=0.0;

    if(fivePointDiff(f, start, h) < 0){
        nigative = start;
        positive = end;
    }else{
        positive = start;
        nigative = end;
    }

    for(int i=0; i<maxSteps && value !=0 ; i++){
        if(value < 0){
            nigative = midPoint;
        }else if(value > 0){
            positive = midPoint;
        }else{
            break;
        }

        midPoint = (positive+nigative)/2;
        value =  fivePointDiff(f, midPoint, h);

    }

    return midPoint;

}

int main(){

    cout << solve(function, 2, 3, 1000, 0.0001) << endl;
    cout << fivePointDiff(function, 2.49283, 0.0001) << endl;

    return 0;
}

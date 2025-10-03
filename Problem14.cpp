#include <iostream>
#include <cmath>
#include <math.h>
using namespace std;

double FutureInvestmentValue(double InvestmentAmount, double MonthlyInterestRate, double NumberOfYears) {
    double future;
    future = InvestmentAmount * pow( 1+MonthlyInterestRate, NumberOfYears*12);
    return future;
}

int main() {
   for (int i = 1; i <= 10; i++) {
       cout << i << " " << FutureInvestmentValue(1000, 0.27/12.0, i) << endl;
   }


    return 0;
}
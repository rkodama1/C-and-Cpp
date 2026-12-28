#include <iostream>
#include "Portfolio.h"

using namespace std;

//define constructor.
Portfolio::Portfolio(double numberInvestments) {
    numInvestments = numberInvestments;
    totalValue = 0.0;
    totalProfitLoss = 0.0;
}

//define setter functions.
void Portfolio::setTotalValue(double value) {
    totalValue = totalValue + value;
}

void Portfolio::setTotalProfitLoss(double profitLoss) {
    totalProfitLoss = totalProfitLoss + profitLoss;
}

//define getter functions.
double Portfolio::getTotalValue() {
    return totalValue;
}

double Portfolio::getTotalProfitLoss() {
    return totalProfitLoss;
}
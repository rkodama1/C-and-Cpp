#ifndef PORTFOLIO_H
#define PORTFOLIO_H

#include <iostream>
#include <string>

using namespace std;

class Portfolio {
    private:
        double numInvestments;
        double totalValue;
        double totalProfitLoss;

    public:
        //declare constructor.
        Portfolio(double numberInvestments);

        //delare setter functions.
        void setTotalValue(double value);
        void setTotalProfitLoss(double profitLoss);

        //declare getter functions.
        double getTotalValue();
        double getTotalProfitLoss();
};

#endif
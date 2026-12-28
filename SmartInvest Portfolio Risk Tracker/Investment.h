#ifndef INVESTMENT_H
#define INVESTMENT_H

#include <iostream>
#include <string>

using namespace std;

class Investment {
    private:
        string assetName;
        int quantity;
        double purchasePrice;
        double currentPrice;
        double costBasis;
        double currentValue;
        double profitLoss;

    public:
        //declare default constructor.
        Investment();

        //declare setter fuctions for private variables.
        void setAssetName(string name);
        void setQuantity(int amount);
        void setPurchasePrice(double purchPrice);
        void setCurrentPrice(double currPrice);

        //declare getter functions for private variables.
        string getAssetName();
        int getQuantity();
        double getPurchasePrice();
        double getCurrentPrice();
        double getProfitLoss();
        double getValue();

        //declare calculation and display functions.
        void calculateCostBasis();
        void calculateCurrentValue();
        void calculateProfitLoss();
        void displayAssetInfo();
};


#endif
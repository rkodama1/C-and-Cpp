#include <iostream>
#include "Investment.h"

using namespace std;

//define default constructor.
Investment::Investment() {
    assetName = "";
    quantity = 0;
    purchasePrice = 0.0;
    currentPrice = 0.0;
    costBasis = 0.0;
    currentValue = 0.0;
    profitLoss = 0.0;
}

//define setter functions.
void Investment::setAssetName(string name) {
    assetName = name;
}

void Investment::setQuantity(int amount) {
    quantity = amount;
}

void Investment::setPurchasePrice(double purchPrice) {
    purchasePrice = purchPrice;
}

void Investment::setCurrentPrice(double currPrice) {
    currentPrice = currPrice;
}

//define getter functions.
string Investment::getAssetName() {
    return assetName;
}

int Investment::getQuantity() {
    return quantity;
}

double Investment::getPurchasePrice() {
    return purchasePrice;
}

double Investment::getCurrentPrice() {
    return currentPrice;
}

double Investment::getProfitLoss() {
    return profitLoss;
}

double Investment::getValue() {
    return currentValue;
}

//define calculation and display functions.
void Investment::calculateCostBasis() {
    costBasis = (double) (quantity * purchasePrice);
}

void Investment::calculateCurrentValue() {
    currentValue = (double) (quantity * currentPrice);
}

void Investment::calculateProfitLoss() {
    profitLoss = (double) (currentValue - costBasis);
}

void Investment::displayAssetInfo() {
    cout << "Asset: " << assetName << endl;
    cout << "Quantity: " << quantity << endl;
    cout << "Purchase Price: " << purchasePrice << endl;
    cout << "Current Price: " << currentPrice << endl;
    cout << "Cost Basis: " << costBasis << endl;
    cout << "Current Value: " << currentValue << endl;
    cout << "Profit/Loss: " << profitLoss << endl;
    cout << endl;
}

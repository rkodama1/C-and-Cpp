#include <iostream>
#include "Investment.h"
#include "Portfolio.h"

using namespace std;

int main() {
    int numInvestments;
    string name;
    int amount;
    double purchPrice;
    double currPrice;

    cout << "Enter number of investments: ";
    cin >> numInvestments;

    Portfolio yourPortfolio(numInvestments);

    //allocate memory for "dynamic array".
    Investment* investment = new Investment[numInvestments];

    //receive inputs and store in class objects.
    for(int i = 0; i < numInvestments; i++) {
        cout << endl;
        cout << "Enter asset name: ";
        cin >> name;
        investment[i].setAssetName(name);

        cout << "Enter quantity: ";
        cin >> amount;
        investment[i].setQuantity(amount);

        cout << "Enter purchase price: ";
        cin >> purchPrice;
        investment[i].setPurchasePrice(purchPrice);

        cout << "Enter current price: ";
        cin >> currPrice;
        investment[i]. setCurrentPrice(currPrice);
    }

    //calculations and output.
    cout << endl;
    cout << "===== SmartInvest Portfolio Summary =====" << endl;

    for(int i = 0; i < numInvestments; i++) {
        investment[i].calculateCostBasis();
        investment[i].calculateCurrentValue();
        yourPortfolio.setTotalValue(investment[i].getValue());
        investment[i].calculateProfitLoss();
        yourPortfolio.setTotalProfitLoss(investment[i].getProfitLoss());
        investment[i].displayAssetInfo();
    }

    cout << "----------------------------------------" << endl;

    cout << "Total Portfolio Value: " << yourPortfolio.getTotalValue() << endl;
    cout << "Total Profit/Loss: " << yourPortfolio.getTotalProfitLoss() << endl;
    

    //deallocate memory.
    delete[] investment;
}
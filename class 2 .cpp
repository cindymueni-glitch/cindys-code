#include <iostream>
using namespace std;
#include <iomanip> 

int main() {
    double buyingPrice;
    double sellingPrice;
    double profit;
    double percentage;

    cout << "Enter the buying price of the motor vehicle: ";
    cin >> buyingPrice;

    cout << "Enter the selling price of the motor vehicle: ";
    cin >> sellingPrice;

    // Compute profit
    profit = sellingPrice - buyingPrice ;
    percentage=((sellingPrice-buyingPrice) / buyingPrice) *100;
    


    cout << "\n=============================================\n";
     cout << "                | Profit |                     \n";

cout << "================================================\n";

cout << "| Buying Price      : " << setw(25) << left << buyingPrice  << "|\n";
cout << "| Selling Price     : " << setw(25) << left << sellingPrice << "|\n";
cout << "|---------------------------------------------------------\n";
cout << "| Profit Made       : " << setw(25) << left << profit       << "|\n";
cout << "| Percentage        : " << setw(25) << left << percentage << "|\n";

cout << "================================================\n";
    return 0;
}
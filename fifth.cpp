#include <iostream>
using namespace std;

int main() {
    int cp, sp;
    cout << "Enter cost price per dozen: ";
    cin >> cp;
    cout << "Enter selling price per dozen: ";
    cin >> sp;

    int cp_per_banana = cp / 12;
    int sp_per_banana = sp / 12.;

    int quantity = 25;
    double total_cost = cp_per_banana * quantity;
    double total_sell = sp_per_banana * quantity;
    double profit_loss = total_sell - total_cost;

    if (profit_loss > 0)
        cout << "Profit = " << profit_loss << endl;
    else if (profit_loss < 0)
        cout << "Loss = " << -profit_loss << endl;
    else
        cout << "No Profit No Loss" << endl;

    return 0;
}

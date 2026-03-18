#include <iostream>
using namespace std;
int main() {
    int itemNo, quantity;
    float price, amount, discount, finalAmount;

    cout << "Enter item number: ";
    cin >> itemNo;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> price;

    amount = quantity * price;
    discount = 0.20 * amount;
    finalAmount = amount - discount;
    
    cout<< "Total Amount = " << amount << endl;
    cout<< "Discount (20%) = " << discount << endl;
    cout<< "Payable Amount = " << finalAmount << endl;
    return 0;
}
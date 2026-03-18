#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price, total, discount = 0;

    cin >> quantity;
    cin >> price;

    total = quantity * price;

    if (quantity > 1000) {
        discount = total * 0.10;   // 10% discount
        total = total - discount;
    }

    cout << "Total Expense = " << total;

    return 0;
}
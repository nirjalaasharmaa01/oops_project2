
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Ingredient {
    string name;
    float quantity, price;
};

template <class T>
T total(T a[], int n) {
    T sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    return sum;
}

template <class T>
T maximum(T a[], int n) {
    T m = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > m) m = a[i];
    return m;
}

template <class T>
T minimum(T a[], int n) {
    T m = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] < m) m = a[i];
    return m;
}

class Recipe {
public:
    string dish;
    Ingredient items[10];
    int n, servings;
    float cost, sellingPrice, margin;

    void input() {
        cout << "\nEnter Dish Name: ";
        getline(cin >> ws, dish);

        cout << "Number of Ingredients: ";
        cin >> n;

        cost = 0;
        for (int i = 0; i < n; i++) {
            cout << "\nIngredient Name: ";
            cin >> ws;
            getline(cin, items[i].name);

            cout << "Quantity: ";
            cin >> items[i].quantity;

            cout << "Price per unit: ";
            cin >> items[i].price;

            cost += items[i].quantity * items[i].price;
        }

        cout << "Number of Servings: ";
        cin >> servings;

        cost /= servings;
    }

    void calculate(float target) {
        sellingPrice = cost / (1 - target / 100);
        margin = (sellingPrice - cost) / sellingPrice * 100;
    }

    void display(float target) const {
        cout << left << setw(18) << dish
             << setw(14) << cost
             << setw(14) << sellingPrice
             << setw(12) << margin
             << (margin < target - 0.001 ? "LOW MARGIN" : "Good") << endl;
    }
};

class CostAnalyzer {
    const float targetMargin;

public:
    CostAnalyzer(float m) : targetMargin(m) {}

    void report(Recipe r[], int n) const {
        float costs[100];

        cout << "\n========== CLOUD KITCHEN REPORT ==========\n";
        cout << "Target Margin: " << targetMargin << "%\n\n";

        cout << left << setw(18) << "Dish"
             << setw(14) << "Cost/Serving"
             << setw(14) << "Selling Price"
             << setw(12) << "Margin" << "Status\n";

        for (int i = 0; i < n; i++) {
            costs[i] = r[i].cost;
            r[i].display(targetMargin);
        }

        cout << "\nTotal Cost: " << total(costs, n);
        cout << "\nMaximum Cost: " << maximum(costs, n);
        cout << "\nMinimum Cost: " << minimum(costs, n);
        cout << "\n==========================================\n";
    }
};

int main() {
    int n;
    float target;

    cout << "CLOUD KITCHEN RECIPE COST CALCULATOR\n";
    cout << "Enter Target Profit Margin (%): ";
    cin >> target;

    if (target <= 0 || target >= 100) {
        cout << "Invalid margin! Enter a value between 0 and 100.\n";
        return 0;
    }

    cout << "Enter Number of Dishes (max 100): ";
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Invalid number of dishes!\n";
        return 0;
    }

    Recipe menu[100];

    for (int i = 0; i < n; i++) {
        cout << "\n========== DISH " << i + 1 << " ==========\n";
        menu[i].input();

        if (menu[i].n < 1 || menu[i].n > 10 ||
            menu[i].servings <= 0) {
            cout << "Invalid ingredient count or servings!\n";
            return 0;
        }

        menu[i].calculate(target);
    }

    CostAnalyzer analyzer(target);
    analyzer.report(menu, n);

    return 0;
}

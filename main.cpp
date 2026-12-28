
#include <iostream>

int main() {
    std::cout << "Macro Ledger - Workstation Test\n";

    double protein = 100.0;
    double carbohydrates = 200.0;
    double fat = 50.0;

    double calories = (protein * 4)
                    + (carbohydrates * 4)
                    + (fat * 9);

    std::cout << "Protein: " << protein << " g\n";
    std::cout << "Carbohydrates: " << carbohydrates << " g\n";
    std::cout << "Fat: " << fat << " g\n";
    std::cout << "Estimated calories: " << calories << "\n";

    return 0;
}

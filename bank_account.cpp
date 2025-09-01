#include <iostream>

// Our shared resource
long long accountBalance = 0;

// A function that simulates 1,000,000 individual $1 deposits
void makeDeposits() {
    for (int i = 0; i < 1000000; ++i) {
        accountBalance++; // Increment the balance by 1
    }
}

int main() {
    std::cout << "Initial balance: " << accountBalance << std::endl;

    // Perform two batches of deposits, one after the other
    makeDeposits();
    makeDeposits();

    std::cout << "Final balance: " << accountBalance << std::endl;

    return 0;
}
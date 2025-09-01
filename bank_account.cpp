#include <iostream>
#include <thread>

// Our shared resource
long long accountBalance = 0;

// This function remains unchanged
void makeDeposits() {
    for (int i = 0; i < 1000000; ++i) {
        accountBalance++; // Increment the balance by 1
    }
}

int main() {
    std::cout << "Initial balance: " << accountBalance << std::endl;

    // Create two thread objects.
    // The makeDeposits function will now run on two separate threads concurrently.
    std::thread atm1(makeDeposits);
    std::thread atm2(makeDeposits);

    // Wait for both threads to complete their execution before proceeding.
    atm1.join();
    atm2.join();

    std::cout << "Final balance: " << accountBalance << std::endl;

    return 0;
}
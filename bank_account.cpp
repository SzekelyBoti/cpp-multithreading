#include <iostream>
#include <thread>
#include <mutex>

long long accountBalance = 0;
std::mutex accountMutex;

void makeDeposits_safe() {
    for (int i = 0; i < 1000000; ++i) {
        // The lock is acquired when 'guard' is created.
        std::lock_guard<std::mutex> guard(accountMutex);
        
        accountBalance++;
        
    } // 'guard' goes out of scope here, automatically releasing the lock.
}

int main() {
    std::cout << "Initial balance: " << accountBalance << std::endl;

    std::thread atm1(makeDeposits_safe);
    std::thread atm2(makeDeposits_safe);

    atm1.join();
    atm2.join();

    std::cout << "Final balance: " << accountBalance << std::endl;

    return 0;
}
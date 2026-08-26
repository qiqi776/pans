#include <atomic>
#include <chrono>
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>

std::atomic<int> gs_your_memory = 0;
int thread_count = 10;
int N = 1000000;

void add_memory() {
    for (int i = 0; i < N; i++) {
        ++gs_your_memory;
    }
}

int main() {
    std::vector<std::thread> threads;
    for (int i = 0; i < thread_count; i++) {
        threads.emplace_back(add_memory);
    }
    for (auto &t : threads) {
        t.join();
    }
    std::cout << "-------------------------:" << gs_your_memory << std::endl;
    return 0;
}
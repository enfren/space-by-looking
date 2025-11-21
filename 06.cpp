#include <iostream>
using namespace std;

/**
 * @brief 06 – What is the SPACE complexity?
 */
void fib(int n) {
    if(n <= 1) return;
    fib(n-1);
    fib(n-2);
}

int main() {
    fib(25);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

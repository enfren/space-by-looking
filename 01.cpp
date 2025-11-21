#include <iostream>
using namespace std;

/**
 * @brief 01 – What is the SPACE complexity?
 */
void func(int n) {
    int a = 5;
    int b = n * 2;
    double x = 3.14;
    cout << a + b << endl;
}

int main() {
    func(1000000);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

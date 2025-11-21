#include <iostream>
using namespace std;

/**
 * @brief 02 – What is the SPACE complexity?
 */
void func(int n) {
    int arr[100] = {0};
    for(int i = 0; i < 20; i++) arr[i] = i;
}

int main() {
    func(999999999);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

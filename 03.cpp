#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief 03 – What is the SPACE complexity?
 */
void func(int n) {
    vector<int> v(n);
    for(int i = 0; i < n; i++) v[i] = i * i;
}

int main() {
    func(1000);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

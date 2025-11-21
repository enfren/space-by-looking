#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief 04 – What is the SPACE complexity?
 */
void func(int n) {
    vector<int> a(n);
    vector<int> b(n);
    for(int i = 0; i < n; i++) a[i] = b[i] = i;
}

int main() {
    func(1000);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

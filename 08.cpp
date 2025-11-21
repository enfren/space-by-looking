#include <iostream>
#include <unordered_map>
using namespace std;

/**
 * @brief 08 – What is the SPACE complexity?
 */
void func(int n) {
    unordered_map<int, int> mp;
    for(int i = 0; i < n; i++) mp[i] = i * i;
}

int main() {
    func(10000);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

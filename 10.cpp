#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief 10 – What is the SPACE complexity?
 */
vector<int> createOutput(int n) {
    vector<int> result(n);
    for(int i = 0; i < n; i++) result[i] = i * 2;
    return result;
}

int main() {
    vector<int> out = createOutput(1000);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

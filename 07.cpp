#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief 07 – What is the SPACE complexity?
 */
void bad(vector<int> v, int n) {
    if(n == 0) return;
    v.push_back(n);
    bad(v, n-1);
}

int main() {
    vector<int> v;
    bad(v, 50);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

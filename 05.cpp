#include <iostream>
#include <vector>
using namespace std;

/**
 * @brief 05 – What is the SPACE complexity?
 */
void func(int n) {
    vector<vector<int>> matrix(n, vector<int>(n));
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            matrix[i][j] = i + j;
}

int main() {
    func(100);
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

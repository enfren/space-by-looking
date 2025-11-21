#include <iostream>
#include <string>
using namespace std;

/**
 * @brief 09 – What is the SPACE complexity?
 */
string concat(int n) {
    string s = "";
    for(int i = 0; i < n; i++) s += to_string(i);
    return s;
}

int main() {
    cout << "String size: " << concat(1000).size() << endl;
    cout << "Done – Space complexity: O(?) ← your answer here!" << endl;
    return 0;
}

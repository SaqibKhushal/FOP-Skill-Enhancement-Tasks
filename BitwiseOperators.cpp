#include <iostream>
#include <vector>
using namespace std;

int findUniqueElement(const vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num; // XOR each element
    }
    return result;
}

int main() {
    vector<int> arr = {4, 1, 2, 1, 2, 4, 7};

    int uniqueElement = findUniqueElement(arr);

    cout << "The unique element is: " << uniqueElement << endl;

    return 0;
}

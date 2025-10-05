#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                return {i, j};
            }
        }
    }
    return {};
}

int main(){
    vector<int> numbers;
    int sum;
    int n;

    cout << "Enter number of elements: ";
    cin >> n;
    
    numbers.resize(n);
    
    cout << "nums = ";
    for(int i = 0; i < n; i++){
        cin >> numbers[i];
    }

    cout << "target = ";
    cin >> sum;

    vector<int> result = twoSum(numbers,sum);
    


    cout << "[" << result[0] << "," << result[1] << "]" << endl;

    return 0;
}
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
    return {}; // empty if no pair found (though problem guarantees one)
}

int main(){

    
     vector<int> numbers;
     int sum;

    cout << "nums = "<< endl;

    for(int i=0; i<100;i++){
        cin >> numbbers{i} ;
     }

    cout << "target = "<< endl;
    cin >> sum;

    vector<int> result = twoSum(numbers,sum);
    


    cout << "[" << result{0} << "," << result{1} << "]" << endl;

    return 0;
}
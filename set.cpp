#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main(){
    vector<int>arr = {5, 1, 2, 2, 3, 1, 5, 4};
    set<int>unique_nums(arr.begin(),arr.end());

    for(auto num : unique_nums){
        cout<<num<<" ";
    }
    if(unique_nums.count(3)){
        cout<<"The number 3 is present!";
    }
    return 0;
}

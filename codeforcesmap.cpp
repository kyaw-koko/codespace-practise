#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main(){
    vector<int>arr = {10, 20, 10, 30, 20, 10, 40};
    map<int,int>freq;

    for(int num:arr){
        freq[num]++;

    }
    int unique_sum = 0;
    cout<<"Frequency count of each element"<<endl;
    for(auto pair : freq){
        cout<<"Number"<<pair.first<<"appears "<<pair.second<<" times\n";

        if(pair.second == 1){
            unique_sum += pair.first;
        }
    }
    cout << "\nSum of unique elements (appears only once): " << unique_sum << endl;

    return 0;
}

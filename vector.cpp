#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    vec.erase(vec.begin()+4);
    for(int val : vec){
        cout<< val << " ";
    }
    // vec.pop_back();
    // vec.pop_back();
    // vec.pop_back();

    // cout << vec.size()<<endl;
    // cout << vec.capacity()<<endl;
    return 0;
}
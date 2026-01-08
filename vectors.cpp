#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    // vector<char> vec = {'a', 'b', 'c', 'd', 'e'};
    // for(char val : vec){
    //     // cout<< val <<endl;
    // }

    // cout<< vec.size() <<endl;


    // vector<int> vec;
    // cout<< vec.size()<<endl;
    // vec.push_back(20);
    // cout<<vec[0]<<endl;
    // cout<< vec.size() <<endl; 

    // vector<int> vec = {1,2,3,4};
    // vec.pop_back();
    // for(int val : vec){
    //     cout<< val <<endl;
    // }
    // cout<< vec.front() <<endl;
    // cout<< vec.back() <<endl;
    // cout<< vec.at(2);


    //      size and capacity

    vector<int> vec;
    vec.push_back(0);
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);

    cout<< vec.size() <<endl;
    cout<< vec.capacity() <<endl;
}

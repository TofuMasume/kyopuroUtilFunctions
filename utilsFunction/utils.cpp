#include<iostream>
#include<vector>

#include "utils.hpp"

using namespace std;


// 1次元行列表示
void print1dVec(vector<int> vec){
    cout << "======Print 1 din Vector======" << endl;
    for(int index = 0; index <= vec.size() - 1; index++){
        cout << vec[index] << " ";
    }
    cout << endl;
}


// 2次元行列表示
void print2dVec(vector<vector<int>> vec){
    cout << "======Print 2 din Vector======" << endl;
    for(int height = 0; height <= vec.size() - 1; height++){
        for(int width = 0; width <= vec[height].size() - 1; width++){
            cout << vec[height][width] << " ";
        }
        cout << endl;
    }
    cout << endl;
}
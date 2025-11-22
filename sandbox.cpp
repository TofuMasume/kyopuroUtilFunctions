#include<iostream>
#include<vector>

#include"./utilsFunction/utils.hpp"

using namespace std;

int main(void){
    int N; cin >> N;

    vector<int> vec1din(N+4, 0);
    vector<vector<int>> vec2din(N+4, vector<int>(N+4, 0));

    for(int index = 1; index <= N; index++){
        vec1din[index] = index;
        vec2din[index][index] = index;
    }

    print1dVec(vec1din);
    print2dVec(vec2din);
}
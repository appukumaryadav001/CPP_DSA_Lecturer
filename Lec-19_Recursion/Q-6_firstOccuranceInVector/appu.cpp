#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int firstOccur (vector<int> vec,int i,int tar){
    if(i==vec.size()){
        return -1;
    }

    if(vec[i]==tar){
        return i;
    }
    return firstOccur(vec,i+1,tar);
}
int main() {
     vector<int> vec={2,3,4,4,4,5};
     cout<<firstOccur(vec,0,4);
    return 0;
}
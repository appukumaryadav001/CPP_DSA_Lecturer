#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
int lastOccur (vector<int> vec,int i,int tar){
      if(i==vec.size()){
        return -1;
      }

      int idxFound = lastOccur(vec,i+1,tar);
      if(idxFound==-1&&vec[i]==tar){
        return i;
      }

      return idxFound;
}
int main() {
    vector<int> vec={2,3,4,4,4,5};
    cout<<lastOccur(vec,0,4);
    return 0;
}
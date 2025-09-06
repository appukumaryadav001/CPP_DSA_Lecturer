#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<algorithm>
#include<cmath>
using namespace std;

int main() {
     vector<int> A={1,2,3};
     vector<int> B={2,1,3};

     sort(A.begin(),A.end());
     sort(B.begin(),B.end());

     int absDiff =0;
     for(int i=0; i<A.size(); i++){
        absDiff=abs(A[i]-B[i]);
     }

     cout<<"minabsDiff = "<<absDiff<<endl;
     

    return 0;
}
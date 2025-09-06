#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<unordered_map>
#include<map>
#include<unordered_set>
#include<set>
using namespace std;

int main() {
     
//Unordered map 
 
  unordered_map<string, int>m;
  m["chaina"]=150;
  m["india"]=150;
  m["us"]=50; 
  m["nepal"]=10;
  

  for(pair<string,int>country:m){
    cout<<country.first<<" , "<<country.second<<endl;
  }
    return 0;
}
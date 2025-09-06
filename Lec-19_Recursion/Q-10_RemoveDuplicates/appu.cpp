#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
void removedDuplicate(string str,string ans,int i, int map[26]){
    if(i==str.size()){
        cout<<"ans = "<<ans<<endl;
        return;
    
    }

    char ch = str[i];
    int mapIdx = ((int)(ch-'a'));
    if(map[mapIdx]){
        //duplicate

        removedDuplicate(str,ans, i+1,map);
    }else{
        //not duplicate
        map[mapIdx]=true;
        removedDuplicate(str,ans+str[i],i+1,map);
    }
}
int main() {
     string str = "appnnacollege";
     string ans = "";
     int map[26]={false};
     removedDuplicate(str,ans,0,map);
    return 0;
}
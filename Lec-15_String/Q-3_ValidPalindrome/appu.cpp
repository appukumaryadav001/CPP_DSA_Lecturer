#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

bool isPalindrome(char word[],int n){
    int st=0,end=n-1;
    while(st<end){
        if(word[st]!=word[end]){
            return false;
        }
        st++;
        end--;
    }

    return true;
}
int main() {
     char word[]="racecar";
     int size=strlen(word);
    if((isPalindrome(word,size))){
          cout<<"valid"<<endl;
    }else{
        cout<<"not valid"<<endl;
    }
    return 0;
}
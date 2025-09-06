#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
void printChar(char ch[], int n){
    for (int i=0 ; i<n; i++){
        cout<<ch[i];
    }
    cout<<endl;
}
void reverse(char word[],int size){
    int st=0,end=size-1;
    while(st<end){
        swap(word[st],word[end]);
        st++;
        end--;
    }
    printChar(word,size);
}



int main() {
    char word[]="code";
    int size=sizeof(word)/sizeof(char);
    reverse(word,size);
    
    return 0;
}
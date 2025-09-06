#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
    void convertUperCase(char arr[]){
        for(int i=0; arr[i]!='\0'; i++){
            if(arr[i]>'a'&&arr[i]<'z'){
               arr[i]=arr[i]-'a'+'A';
            }
        }
    }
int main() {
     char arr[10]="ApPle";
     convertUperCase(arr);
     cout<<arr<<endl;
    return 0;
}
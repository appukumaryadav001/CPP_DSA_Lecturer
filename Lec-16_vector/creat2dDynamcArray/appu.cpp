#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;

int main() {
    int row,colm;
    cout<<"Enter row\n";
    cin>>row;
    cout<<"Enter colm\n";
    cin>>colm;

    int **matrix = new int *[row];
    for(int i=0; i<row; i++){
        matrix[i]=new int [colm];
    }

    //data store
    int x=1;
    for(int i=0; i<row; i++){
        for(int j=0; j<colm; j++){
            matrix[i][j]=x++;
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}
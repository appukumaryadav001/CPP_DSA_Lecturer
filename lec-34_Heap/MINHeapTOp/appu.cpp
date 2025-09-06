#include <iostream>
#include <vector>
#include<string>
#include <cstring>
using namespace std;
class Heap{
    vector<int>vec;
    public:
    void  push(int val){
        //log(n)
        vec.push_back(val);
        //fix heap
        int x = vec.size()-1;//childI
        int parI = (x-1)/2;
        while(parI>=0&&vec[x]<vec[parI]){
            swap(vec[x],vec[parI]);
            x=parI;
            parI=(x-1)/2;
        }
    }

    void heapify(int i){
        // i = parI

        if(i>=vec.size()){
            return;
        }
        int l = 2*i+1;
        int r= 2*i+2;

        int minIdx = i;
        if (l<vec.size()&&vec[l]<vec[minIdx]){
            minIdx=l;
        }

          if (r<vec.size()&&vec[r]<vec[minIdx]){
            minIdx=r;
        }
       if (minIdx != i) {
    swap(vec[i], vec[minIdx]);
    heapify(minIdx);
}


    }
  void pop(){
      //step1 
      swap(vec[0],vec[vec.size()-1]);
      //step2
      vec.pop_back();
      //step 3

      heapify(0);//O(logn)
  }

 int top() {
    if (vec.empty()) {
        cout << "Heap is empty!\n";
        return -1; // या throw exception
    }
    return vec[0]; // min value
}

  bool empty(){

    return vec.size()==0;
  }

};
int main() {
     Heap heap;
     heap.push(50);
      heap.push(10);
     heap.push(60);
    heap.push(30);
    while (!heap.empty())
    {
          cout<<"Min Heap top = "<<heap.top()<<endl;
        heap.pop();
    }
    
    return 0;
}
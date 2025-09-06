#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<queue>
using namespace std;
class Student{
    public:
    string name;
    int marks;
    Student(string name , int marks){
        this->name=name;
        this->marks=marks;
    }

    bool operator < (const Student &obj)const {
        return this->marks < obj.marks;
    }
};
int main() {
     priority_queue<Student> pq;
     pq.push(Student("aman",95));
     pq.push(Student("bhumika",98));
     pq.push(Student("chetan",99));
     pq.push(Student("appu",100));
     while(!pq.empty()){
        cout<<"top = "<<pq.top().name<<" , "<<pq.top().marks<<endl;
        pq.pop();
     }
    return 0;
}
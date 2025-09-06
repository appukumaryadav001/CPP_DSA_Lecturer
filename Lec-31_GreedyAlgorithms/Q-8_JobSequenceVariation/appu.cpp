#include <iostream>
#include <vector>
#include<string>
#include <cstring>
#include<algorithm>
using namespace std;
class Job{
    public:
    int idx;
    int deadline;
    int profit;

    Job(int idx,int deadline,int profit){
        this->idx=idx;
        this->deadline=deadline;
        this->profit=profit;

    }
};

int maxProfit(vector<pair<int,int>>pairs){
    int n=pairs.size();
    vector<Job>jobs;
    for(int i=0;i<n; i++){
        jobs.emplace_back(i,pairs[i].first,pairs[i].second);
    }

  sort(jobs.begin(),jobs.end(),[](Job&a,Job&b){
    return a.profit>b.profit;
  });//decending order on basic of profit

  cout<<"selecting jobs\n";

  int profit=jobs[0].profit;
  int safeDeadline=2;
  for(int i=1; i<n; i++){
    if(jobs[i].deadline>=safeDeadline){
        cout<<"selecting job "<<jobs[i].idx;

        profit+=jobs[i].profit;
        safeDeadline++;
    }
  }

  cout<<"max profit = "<<profit<<endl;
  return profit;
  
}
int main() {
     
    return 0;
}
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Job{
public:
    int idx;
    int deadline;
    int profit;
    
    Job(int idx,int dealine,int profit){
        this->idx=idx;
        this->deadline=dealine;
        this->profit=profit;
    }
};

int maxProfit(vector<pair<int,int>> pairs,int n){
    vector<Job> jobs;

    for(int i=0;i<n;i++){
        jobs.emplace_back(i,pairs[i].first,pairs[i].second);// idx, deadline, profit
    }

    sort(jobs.begin(),jobs.end(),[](Job &a, Job &b){
        return a.profit>b.profit;
    }); //sort in the descending order on the basis of profit
    
    cout<<"Selecting Job"<<jobs[0].idx<<endl;
    int profit=jobs[0].profit;// DOING FIRST JOB TAKES 1 DAY
    int safeDeadline=2;

    for(int i=1;i<jobs.size();i++){
        if(jobs[i].deadline>=safeDeadline){
            cout<<"Selecting Job"<<jobs[i].idx<<endl;
            profit+=jobs[i].profit;
            safeDeadline++;
        }
    }
    
    return profit;
}

int main(){
    int n=4;
    vector<pair<int,int>> jobs(n,make_pair(0,0));
    jobs[0]=make_pair(4,20);
    jobs[1]=make_pair(1,10);
    jobs[2]=make_pair(1,40);
    jobs[3]=make_pair(1,30);

    cout<<"MAXIMUM PROFIT FROM JOBS: "<<maxProfit(jobs,n)<<endl;

    return 0;
}
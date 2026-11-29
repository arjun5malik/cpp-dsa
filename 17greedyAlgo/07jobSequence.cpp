#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<int,int> p1, pair<int,int> p2){
    return p1.second>p2.second;
}

int maxProfit(vector<pair<int,int>> jobs,int n){
    sort(jobs.begin(),jobs.end(),compare);
    // PAIR: FIRST -> DEADLINE; SECOND -> PROFIT

    int profit=jobs[0].second;// DOING FIRST JOB TAKES 1 DAY
    int safeDeadline=2;

    for(int i=1;i<jobs.size();i++){
        if(jobs[i].first>=safeDeadline){
            profit+=jobs[i].second;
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
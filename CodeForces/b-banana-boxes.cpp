#include<iostream>
using namespace std;
#include<vector>

int main(){

    int t;
    cin>>t;

    while(t>0){


        int n;
        cin>>n;

        vector<int> a(n);
        vector<int> pos(n+1);

        for(int i = 0;i<n;i++){
            cin>>a[i];

            pos[a[i]] = i;
        }

        long long steps = pos[n];
        int max = n;

        while(max >1){

            steps += abs(pos[max] - pos[max-1]);

            max--;
        }

        

        cout<<steps<<"\n";
        t--;
    }
    return 0;
}
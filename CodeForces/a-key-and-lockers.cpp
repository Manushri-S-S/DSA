#include<iostream>
using namespace std;

int main(){


    int t;
    cin>>t;
    while(t>0){

        int x , n , ans = 20;

        cin>>n;
        for(int i = 0;i<n;i++){

            cin>>x;

            if( x<ans && ((x%3) == 0 || (x%3) == 1) ){
                ans = x;
            }

        }

        if(ans != 20){
            cout<<ans<<"\n";
        }else{
            cout<<"-1\n";
        }



        t--;
    }
    return 0;
}
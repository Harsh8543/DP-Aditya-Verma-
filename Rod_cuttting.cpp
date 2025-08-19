#include<iostream>
using namespace std;
 
int rodcutting(int val[],int wt[],int n){
   int t[1001][1001];
    for(int i=0;i<=n;i++){
    
            t[i][0]=0;
            t[0][i]=0;
    }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
            if(wt[i-1]<=j){
                t[i][j]=max(val[i-1]+t[i-1][j],t[i][j-wt[i-1]]);
            }
            else{
                t[i][j]=t[i-1][j];
            }
            }
        }
      return t[n][n];
}
int main(){
    int n=8;
    int val[]={1,5,8,9,10,17,17,20};
    int wt[1001];

    for(int i=0;i<n;i++){
        wt[i]=i+1;
    }
    cout<<"Maximum profit:"<<rodcutting(val,wt,n)<<endl;
    return 0;
}
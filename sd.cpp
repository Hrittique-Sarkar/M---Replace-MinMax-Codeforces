
#include<bits/stdc++.h>
using namespace std;

int main(){

long long N,mx,mn,temp;
int i;

cin>>N;

long long A[N];

for(i=0;i<N;i++){
    cin>>A[i];
}

mx=0;
for(i=1;i<N;i++){
    if(A[mx]<A[i]){
        mx=i;

    }

}
mn=0;
for(i=1;i<N;i++){
    if(A[mn]>A[i]){
        mn=i;

    }
}

temp=A[mx];
A[mx]=A[mn];
A[mn]=temp;

for(i=0;i<N;i++){

    cout<<A[i]<<" ";
}


return 0;
}
//https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/M

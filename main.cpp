#include<bits/stdc++.h>
using namespace std;

void side(int curr, char move,vector<vector<vector<char>>>&ruby)
{
    if(curr==0)
    {
        if(move=='U')
        {
            int t1=ruby[0][0][1], t2=ruby[0][1][1];
            swap(ruby[0][0][1],ruby[5][0][1]);
            swap(ruby[0][1][1],ruby[5][1][1]);
            swap(ruby[3][0][1],ruby[5][0][1]);
            swap(ruby[3][1][1],ruby[5][1][1]);
            swap(ruby[3][0][1],ruby[2][0][1]);
            swap(ruby[3][1][1],ruby[2][1][1]);
            ruby[2][0][1]=t1,ruby[2][1][1]=t2;
        }
        if(move=='D')
        {
            int t1=ruby[0][0][1], t2=ruby[0][1][1];
            swap(ruby[0][0][1],ruby[2][0][1]);
            swap(ruby[0][1][1],ruby[2][1][1]);
            swap(ruby[3][0][1],ruby[2][0][1]);
            swap(ruby[3][1][1],ruby[2][1][1]);
            swap(ruby[3][0][1],ruby[5][0][1]);
            swap(ruby[3][1][1],ruby[5][1][1]);
            ruby[5][0][1]=t1,ruby[5][1][1]=t2;
        }
        if(move=='L')
        {
            int t1=ruby[0][0][0], t2=ruby[0][0][1];
            swap(ruby[0][0][0],ruby[4][0][0]);
            swap(ruby[0][0][1],ruby[4][0][1]);
            swap(ruby[3][0][0],ruby[4][0][0]);
            swap(ruby[3][0][1],ruby[4][0][1]);
            swap(ruby[3][0][0],ruby[1][0][0]);
            swap(ruby[3][0][1],ruby[1][0][1]);
            ruby[1][0][0]=t1,ruby[1][0][1]=t2;
        }
        if(move=='L')
        {
            int t1=ruby[0][0][0], t2=ruby[0][0][1];
            swap(ruby[0][0][0],ruby[1][0][0]);
            swap(ruby[0][0][1],ruby[1][0][1]);
            swap(ruby[3][0][0],ruby[2][0][0]);
            swap(ruby[3][0][1],ruby[2][0][1]);
            swap(ruby[3][0][0],ruby[1][0][0]);
            swap(ruby[3][0][1],ruby[1][0][1]);
            ruby[1][0][0]=t1,ruby[1][0][1]=t2;
        }
    }
}

int main(){

    vector<vector<vector<char>>>ruby(6,vector<char>(2,vector<char>(2)));
    ruby[0][0][0]='R';ruby[0][0][1]='R';ruby[0][1][0]='R';ruby[0][1][1]='R';
    ruby[1][0][0]='B';ruby[1][0][1]='B';ruby[1][1][0]='B';ruby[1][1][1]='B';
    ruby[2][0][0]='W';ruby[2][0][1]='W';ruby[2][1][0]='W';ruby[2][1][1]='W';
    ruby[3][0][0]='G';ruby[3][0][1]='G';ruby[3][1][0]='G';ruby[3][1][1]='G';
    ruby[4][0][0]='O';ruby[4][0][1]='O';ruby[4][1][0]='O';ruby[4][1][1]='O';
    ruby[5][0][0]='Y';ruby[5][0][1]='Y';ruby[5][1][0]='Y';ruby[5][1][1]='Y';



}
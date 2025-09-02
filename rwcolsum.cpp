// to find sum of evry row and everycol in 2d  array
#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"enter number of rows you want : ";
    cin>>m;
    cout<<"enter number of colums you want : ";
    cin>>n;
    int arr[m][n];
    int pro = m*n;
    cout<<"enter "<<pro<<" elements : ";
    for (int i = 0; i <m; i++)
{ for (int j = 0; j < n; j++)
    {
    cin>>arr[i][j]; 
    }    
}

for (int i = 0; i <m; i++)
{ for (int j = 0; j < n; j++)
    {
     cout<<"  "<<arr[i][j];
    }
    cout<<endl;    
}
for (int i = 0; i <m; i++)
{
    int rowsum = 0;
    for (int j = 0; j < n; j++)
    {
        rowsum = rowsum + arr[i][j];
    }
    cout<<endl;
    cout<<"the sum of : "<<i<<" row is : "<<rowsum<<endl;
}
for (int i = 0; i <n; i++)
{
    int colsum = 0;
    for (int j = 0; j < m; j++)
    {
        colsum = colsum + arr[j][i];
    }
    cout<<endl;
    cout<<"the sum of : "<<i<<" col is : "<<colsum<<endl;
}

   return 0;
}
#include<iostream>
using namespace std;
int main()
{
    int arr1[4][4], arr2[4][4], arr3[4][4];
    cout<<"Enter your first 4 by 4 array element(by spacing) : ";
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            cin>>arr1[i][j];
        }
    }
    cout<<"Your 4 by 4 array is : "<<endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            cout<<arr1[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"Enter your second 4 by 4 array element(by spacing) : ";
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            cin>>arr2[i][j];
        }
    }
    cout<<"Your 4 by 4 array is : "<<endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            cout<<arr2[i][j]<<"\t";
        }
        cout<<endl;
    }
    cout<<endl;
    cout<<"Addition of this two array is : "<<endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            arr3[i][j]= arr1[i][j]+arr2[i][j];
        }
    }
    cout<<"Addition of array is : "<<endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<4; j++)
        {
            cout<<arr3[i][j]<<"\t";
        }
        cout<<endl;
    }
}
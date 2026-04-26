#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;
int main()
{
    int n,tam;
    char cho;
    string choice[3]={"rock" ,"paper" ,"scissors"};
    srand(std::time(NULL));
    do
    {
        int c=(rand()%3);
        cout<<"game has started please select 1 for rock 2 for paper 3 for scissors \n";
        cin>>tam;
        n=tam-1;
        if (c==n)
        {
            cout<<"computer selected "<<choice[c] <<"\n usser sellected "<<choice[n]<<"\n tie";
        }
        else if(n == 0 && c == 2||n == 1 && c == 0||n == 2 && c == 1) 
        {
            cout<<"computer selected "<<choice[c] <<"\n usser sellected "<<choice[n]<<"\n you win";
        }
        else
        {
            cout<<"computer selected "<<choice[c] <<"\n usser sellected "<<choice[n]<<"\n you lose";
        }
        cout<<"\n want to play again ? (y/n)";
        cin>>cho;
    } while (cho=='y'||cho=='Y');    
    return 0;
}
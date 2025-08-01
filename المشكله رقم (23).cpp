#include <iostream>
#include<cstdlib>
#include<ctime>
#include <string>
using namespace std;
int srandome(int from,int to)
{

    int randnum=rand()%(to-from+1)+from;

    return randnum;

}
void isprime (int arrey[100],int &number) {

    cout<<"Enter the number:\n";
    cin>>number;
    for(int i=0; i<number; i++)
        arrey[i]=srandome(1,100);

}
void print(int arrey[100],int number) {

    for(int i=1; i<=number; i++)
        cout<<arrey[i]<<endl;
    cout<<endl;
}
int main()
{
    srand((unsigned)time(NULL));

    int arrey[100],number;
    isprime(arrey,number);
    cout <<"elementes arrey:\n";
    print(arrey,number);
    return 0;
}

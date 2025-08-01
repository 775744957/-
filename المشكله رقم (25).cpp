#include <iostream>
#include<cstdlib>
#include<ctime>
#include <string>
#include<cmath>
using namespace std;
int srandome(int from,int to)
{

    int randnum=rand()%(to-from+1)+from;

    return randnum;

}
void print (int arre[100],int & number) {
    cout<<"Enter tha number:\n";
    cin>>number;
    for(int i=0; i<number; i++)

        arre[i]=srandome(1,100);


}
void isprime (int arre[100],int number)
{

    for(int i=0; i<number; i++)
        cout<<arre[i]<<endl;
}

int sum(int arre[100],int number) {
    int min=arre[0];
    for(int i=0; i<number; i++) {

        if(arre[i]<min) {


            min=arre[i];
        }

    }

    return min;


}
int main()
{
    srand((unsigned)time(NULL));
    int arre[100],number;
    print (arre,number);
    cout<<"Arre Elements:\n";
    isprime(arre, number);
    cout<<"The number max is:\n";
    cout<<  sum(arre,number);
    return 0;
}

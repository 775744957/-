#include <iostream>
#include<cstdlib>
#include<ctime>
#include <string>
using namespace std;

int red(string massage) {

    int number=0;
    do {
        cout<<massage<<endl;
        cin>>number;


    } while(number<=0);


    return number;
}
void redarre(int arre[100],int & arrlength)
{
    cout<<"Enter number of elementes:\n";
    cin>>arrlength;
    cout<<"Enter arry elemente:\n";
    for(int i=0; i<arrlength; i++) {
        cout<<"element["<<i+1<<"]:";
        cin>>arre[i];
    }
    cout<<endl;

}
void printarry(int arre[100],int arrlength) {

    for(int i=0; i<arrlength; i++)

        cout<<arre[i];

    cout<<endl;

}

int isprime (int number,int arre[100],int arrlength)
{
    int cont=0;
    for(int i=0; i<=arrlength-1; i++)
    {
        if(number==arre[i]) {
            cont++;
        }


    }
    return cont;

}

int main()
{
    int arre[100],arrlength,NumberToCheck;
    redarre(arre,arrlength);
    NumberToCheck=red("Enter the number you want to check: ");
    cout << "\nOriginal array: ";
    printarry(arre,arrlength);
    cout << "\nNumber " << NumberToCheck;
    cout << " is repeated ";
    cout << isprime(NumberToCheck, arre, arrlength) << " time(s)\n";
    return 0;
}

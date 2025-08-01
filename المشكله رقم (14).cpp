#include <iostream>
#include <string>
using namespace std;
int red(string massage)
{
    int number=0;
    do {
        cout<<massage <<endl;
        cin>>number;
    } while(number<=0);
    return number;
}
void sum(int number)
{

    for(int i=65+number-1; i>=65; i--)
    {
        for(int a=1; a<=number-((65+number-1)-i); a++) {
            cout<<char(i);
        }
        cout<<endl;
    }
}
int main()
{
    sum(red("Enter the number:"));
    return 0;
}

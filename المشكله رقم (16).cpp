#include <iostream>
#include <string>
using namespace std;
void print()
{
    for(int i=65; i<=90; i++) {
        for(int a=65; a<=90; a++) {
            for(int b=65; b<=90; b++)
            {
                cout<<char(i)<<char(a)<<char(b)<<endl;


            }


        }

    }


}
int main()
{
    print();
    return 0;
}

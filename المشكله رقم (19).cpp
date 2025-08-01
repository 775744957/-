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
int main()
{
    srand((unsigned)time(NULL));

    cout <<srandome (1,5)<<endl;
    cout <<srandome (1,5)<<endl;
    cout <<srandome (1,5)<<endl;

    return 0;
}

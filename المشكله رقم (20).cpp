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
enum print {
    smallletter=1,
    copitalletter=2,
    spesialcharacter=3,
    digit =4
};
char docment(print chartype)
{
    switch(chartype)
    {
    case print::smallletter:
    {
        return char(srandome(97,122));
        break;


    }
    case print::copitalletter: {
        return char(srandome(65,90));
        break;

    }
    case print::spesialcharacter: {

        return char(srandome(34,47));
        break ;


    }
    case print::digit:
    {
        return char(srandome(48,57));
        break;

    }
    }


    return '\0';


}
int main()
{
    srand((unsigned)time(NULL));

    cout << docment(print::smallletter)<<endl;
    cout <<docment (print::copitalletter)<<endl;
    cout << docment(print::spesialcharacter)<<endl;
    cout << docment(print::digit)<<endl;
    return 0;
}

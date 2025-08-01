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
int red(string massage){

int number=0;
do{
cout<<massage<<endl;
cin>>number;


}while(number<=0);


return number;
}
string generateword(print chartype,short length){
string word;
for(int i=1;i<=length;i++){

word=word+docment(chartype);

}
return word;
}
string generatkeby(){
string key=" ";
key=generateword(print::copitalletter,4)+"-";
key=key+generateword(print::copitalletter,4)+"-";
key=key+generateword(print::copitalletter,4)+"-";
key=key+generateword(print::copitalletter,4);
return key;
}
void generatkebys(short numberofkeby)
{
for(int i=1;i<=numberofkeby;i++)
{
cout<<"keby["<<i<<"]:";
cout <<generatkeby()<<endl;


}



}
int main()
{
    srand((unsigned)time(NULL));

    generatkebys(red("Enter the number:"));
    return 0;
}

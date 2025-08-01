#include <iostream>
#include <string>
using namespace std;
string red()
{
    string password;
    cout <<"Enter the password :\n";
    cin>>password;
    return password;

}

bool print(string cc)
{   int sum=0;
    string word;
    for(int i=65; i<=90; i++) {
        for(int a=65; a<=90; a++) {
            for(int b=65; b<=90; b++)
            {
                word=word+char(i);
                word=word+char(a);
                word=word+char(b);
                sum++;
                cout<<" trile["<<sum<<"]:"<<word<<endl;
                if(word==cc) {
                    cout<<"\n password is:"<<word<<endl;
                    cout<<" found after:"<<sum<<endl;

                    return true;


                }
                word=" ";

            }


        }

    }

    return false;
}
int main()
{
    print(red());
    return 0;
}

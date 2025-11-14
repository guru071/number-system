/*
__________________________________________________
|                      MAGH'S                    |
|   Author:GURUPRASATH D                         |
|                                                |
|   About:Number conversion                      |
|                                                |
|   Version:1.7S                                 |
|                                                |
|   Language:C++                                 |
|                                                |
|   I am the student of Bonner Nehru ,           |
|   I sucessfully completed with my partner      |
|________________________________________________|
*/
#include<iostream>
#include<math.h>
#include<string.h>
#include<map>
using namespace std;
//Decimal class it conver other number system to Decimal
class decimal{
public :
int digit,sum=0,i=0;
void strsep(char a[100],char b){
    char s[10][100];
    int index=0;
    for (int n=0;n<strlen(a);n++){
        s[index]=strcat(s[index],a[n]);
        
    }
}
//method for convert Octal to Decimal
void octal(int a){
    sum=0,i=0;
    while(a>0){
        digit=a%10;
        sum+=digit*pow(8,i);
        a/=10;
        i++;
    }
}
//method for convert Binary to Decimal
void binary(float a){
    int sum=0,i=0,b;
    float fraction;
    b=(int)a;
    while(a>0){
        digit=b%10;
        sum+=digit*pow(2,i);
        b/=10;
        i++;
    }
    fraction=a-b;


}
//method for convert Hexa Decimal to Decimal
void hexa(char a[20]){
    sum=0,i=0;
    while(a>0 ){
        digit=a%10;
        sum+=digit*pow(16,i);
        a=a/10;
        i++;
    }
}
};//End of decimal
class binary : decimal {
    public :
    int digit,sum=0,i=0,power=2;
    void decimal(int a,char t='b'){
        sum = 0;
        i = 0;
        if(tolower(t)!='h' or tolower(t)!='o'){
            power=2;
        }
        while (a>0){
            digit=a%power;
            sum+=digit*pow(10,i);
            a/=power;
            i++;
        }
    }
    void octal(int a){
        int sub_oct;
        sum=0;
        i=0;
        while(a>0){
            digit=a%10;
            decimal::binary(digit);
            sub_oct=decimal::sum;
            a/=10;
            sum+=sub_oct*pow(1000,i);
        }
    }
    void hexa(char a[20]){
        sum=0;i=0;int g;
        map<char,int> hexa={
            {'a',10},{'b',11},{'c',12},{'d',13},{'e',14},{'f',15}};
        for(int n=0;n<strlen(a);n++){
            if (isdigit(a[n])){g=stoi(a[n])}if(isalpha(a[n])){g=hexa[a[n]]}
            digit=g%10;
            decimal::binary(digit);
            sub_oct=decimal::sum;
            g/=10;
            sum+=sub_oct*pow(10000,i);
        }
    }
    
};
class octal : public binary{
    public :
    int sum=0,digit,i=0;
    void decimal(int a){
        power=8;
        binary::decimal(a,'o');
    }
    int bit=3;
    void binary(int a,char t='o'){
        sum=0;
        i=0;
        int sub_oct=0,j=0;
        if ('h'!=tolower(t)){
            bit=3;
        }
        while (a>0){
            if (i>=3){
                i=0;
                sum+=sub_oct*pow(10,j);
                sub_oct=0;
                j++;
            }
         digit=a%10;
         sub_oct+=digit*pow(2,i);
         a/=10;
         i++;
        }
    }
    void hexa(int a){
        bit = 4;
        binary(a,'h');
    }
};
class hexa : public binary,public octal{
    public:
    int digit,sum=0,i=0;
    void decimal(int a){
        power=16;
        binary::decimal(a,'h');
    }
    void binary(int a){
        bit=4;
        octal::binary(a,'h');
    }
    void octal(a){
        binary::octal(a);
        binary(binary::sum);
    }
};
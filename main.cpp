#include <iostream>

using namespace std;

/* Problem_1
int main() {

    int intNumber=24;
    float floatNumber=3.14;
    double doubleNumber=45.1234;
    bool boolean=true;
    char charNumber='A';
    cout << "Value of Integer is: "<<intNumber<< " Size of it is "<<sizeof(intNumber)<< endl;
    cout << "Value of Float is: "<<floatNumber<< " Size of it is "<<sizeof(floatNumber)<< endl;
    cout << "Value of Double is: "<<doubleNumber<< " Size of it is "<<sizeof(doubleNumber)<< endl;
    cout << "Value of Char is: "<<charNumber<< " Size of it is "<<sizeof(charNumber)<< endl;
    cout << "Value of Boolean is: "<<boolean<< " Size of it is "<<sizeof(boolean)<< endl;

    return 0;
}

    Problem_2
    int main() {


        int my_id=240377;
        string name="Mirziyo Kamoliddinov", favsong="Skalut", favmovie="Intraolt";

        cout<<name<<endl;
        cout<<my_id<<endl;
        cout<<favsong<<endl;
        cout<<favmovie<<endl;
    }
Problem_3
int main() {
    cout << " \"I\'m standing\" on the edge of some crazy cliff.\n"
            "What I have to do, I have to catch everybody\\\n\t"
            "if they start to go over the cliff — I mean\\\n\t"
            "\\if they\'re running and they don\'t look\n\t"
            "where they\'re going I have to come out\n\t"
            "from somewhere and \t catch them.  "  << endl;

}
Problem_4
int main() {
    int a=189;
    char b='B';

    float num1=a/2;
    int decimal_Value_of_b=b;
    float num2=(a+b)/5;
    char num


}

Problem_11
int main() {

    float n=1.13, c=411;

    float numn=n*1000;
    float numc=c/10000;
    cout<<numn<<endl;
    cout<<numc<<endl;

    return 0;
}

Problem_12
int main() {

    int numberOFstudents=241;

    float firstgroup=numberOFstudents/11;
    float lastgroup=numberOFstudents%11;

    cout << "Students in 1st Group are: "<<firstgroup<< ". In the Last group "<<lastgroup<< endl;


    return 0;

}
Problem_13
int main() {
    float sidesOFhexagon=5.5;

    float area=(3*1.732)*(sidesOFhexagon*sidesOFhexagon)/2;

    cout<<"Area is "<<area<<endl;


}
Problem_15
int main() {
    int num=31;

    float increment=num+1, multiply=num*3, subtract=num-14, divide=num/4, decrement=num-1, remainder=num%9;

    cout<<" Remainder is: "<<remainder<<endl;

}
Problem_15
int main() {
    char end='A';
    char H=end +7;
    char E=end +4;
    char L=end +11;
    char O=end +14;
    char d=end -32;


    cout<<H<<""<<E<<""<<L<<""<<L<<""<<O<<""<<d<<""<<endl;
    return 0;
}

Problem_17
int main() {
    int a,b;

    cout<<" First number: ";
    cin>>a;
    cout<<" Second number: ";
    cin>>b;
    cout<<(a==b)<<endl;

    return 0;

}

Problem_18
int main() {
    int a,b;

    cin >> a;
    cin >> b;
    int result= (a<140) && (a<b);
    cout<<result<<endl;

    return 0;
}
Problem_19
int main() {
    int a,b,c;

    cin>>a>>b>>c;
    int result=(a>b) && (a>c);
    cout<<result<<endl;

    return 0;
}*/

int main() {
    int a, b, c, d, e;
    cin >> a;
    cin >> b;
    cin >> c;
    cin >> d;
    cin >> e;
    int result=(a>=0)||(b>=0)||(c>=0)||(d>=0)||(e>=0);
    cout << result << endl;
    return 0;

}




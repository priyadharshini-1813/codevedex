#include <iostream>
using namespace std;

int main()
{
    int mark1,mark2,mark3,mark4,mark5;
    int total;
    float average;

    cout<<"Enter marks of 5 subjects: ";
    cin>>mark1>>mark2>>mark3>>mark4>>mark5;
    total = mark1 + mark2 + mark3 + mark4 + mark5;
    average = total/5.0;
    cout<<"Total Marks = "<<total<<endl;
    cout<<"Average = "<<average<<endl;

    if(average>=90)
    cout<<"Grade = A"<<endl;
    else if(average>=75)
    cout<<"Grade = B"<<endl;
    else if(average>=60)
    cout<<"Grade =C"<<endl;
    else if(average>=40)
    cout<<"Grade =D"<<endl;
    else
    cout<<"Grade =Fail";
    return 0;
}


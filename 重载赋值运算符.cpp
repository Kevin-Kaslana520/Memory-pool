#include<iostream>
using namespace std;

class CGirl
{
    public:
    int m_number;
    string m_name;

    void show()
    {
        cout<<"m_number:"<<m_number<<endl;
        cout<<"m_name:"<<m_name<<endl;
    }
    
};

int main()
{
    CGirl g1,g2;
    g1.m_number=1;
    g1.m_name="小红";
    g1.show();
    g2.show();
    g2=g1;
    g2.show();
    return 0;   
};
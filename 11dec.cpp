#include <iostream>
#include <iomanip>
using namespace std;  
class sumit
{float a[7];  
    public:
    void input()
    {
        cout<<"Enter 7 numbers: ";
        for(int i=0;i<7;i++)
        {
            cin>>a[i];
        }
    } 
    void process()
    {
        float sum=0;
        for(int i=0;i<7;i++)
        {
            sum+=a[i];
        }
        cout<<"Average of 7 numbers is: "<<fixed<<setprecision(3)<<sum/7<<endl;
    }
};
int main()
{
    class sumit s;
    s.input();
    s.process();
    return 0;
}
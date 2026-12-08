#include <iostream>
#include <fstream>
#include <cmath>
#include <cstring>
using namespace std;

struct Date { int d,m,y; };
struct Time { int h,min; };

struct Call {
    char caller[15],receiver[15];
    Date date;
    Time time;
    int duration;
};

template<class T>
T findMax(T a,T b) { return a>b?a:b; }

template<class T>
T findMin(T a,T b) { return a<b?a:b; }

template<class T>
void sortArray(T a[],int n) {
    for(int i=0;i<n;i++)
        for(int j=0;j<n-i-1;j++)
            if(a[j]>a[j+1])
                swap(a[j],a[j+1]);
}

template<class T>
class CallQueue {
    T a[100];
    int n=0;
public:
    void push(T x) { if(n<100) a[n++]=x; }
    void display() {
        for(int i=0;i<n;i++) cout<<a[i]<<" ";
    }
};

class CDRManager {
    Call c[100];
    int n=0;

public:
    void add() {
        if(n==100) return;
        cout<<"Caller and Receiver: ";
        cin>>c[n].caller>>c[n].receiver;

        if(strlen(c[n].caller)!=10 ||
           strlen(c[n].receiver)!=10) {
            cout<<"Invalid Number!\n"; return;
        }

        cout<<"Date (DD MM YYYY): ";
        cin>>c[n].date.d>>c[n].date.m>>c[n].date.y;

        cout<<"Time (HH MM): ";
        cin>>c[n].time.h>>c[n].time.min;

        cout<<"Duration: ";
        cin>>c[n].duration;

        if(!cin || c[n].date.d<1 || c[n].date.d>31 ||
           c[n].date.m<1 || c[n].date.m>12 ||
           c[n].time.h<0 || c[n].time.h>23 ||
           c[n].time.min<0 || c[n].time.min>59 ||
           c[n].duration<0) {
            cout<<"Invalid Details!\n";
            cin.clear();
            cin.ignore(1000,'\n');
            return;
        }

        n++;
        cout<<"Record Added!\n";
    }

    void display() {
        for(int i=0;i<n;i++)
            cout<<c[i].caller<<" -> "<<c[i].receiver
            <<" | "<<c[i].duration<<" sec\n";
    }

    void summary() {
        if(!n) { cout<<"No Records!\n"; return; }

        int a[100],sum=0;
        for(int i=0;i<n;i++)
            a[i]=c[i].duration,sum+=a[i];

        sortArray(a,n);
        cout<<"Calls: "<<n<<"\nTotal: "<<sum
        <<"\nAverage: "<<(double)sum/n
        <<"\nMinimum: "<<findMin(a[0],a[n-1])
        <<"\nMaximum: "<<findMax(a[0],a[n-1])
        <<"\nSquare Root: "<<sqrt((double)sum)<<endl;
    }

    void save() {
        ofstream f("cdr.txt",ios::app);
        for(int i=0;i<n;i++)
            f<<c[i].caller<<" "<<c[i].receiver<<" "
            <<c[i].duration<<"\n";
        f.close();
        cout<<"Saved Successfully!\n";
        n=0;
    }

    void read() {
        ifstream f("cdr.txt");
        char a[15],b[15];
        int d;
        while(f>>a>>b>>d)
            cout<<a<<" -> "<<b<<" | "<<d<<" sec\n";
        f.close();
    }

    void report() {
        ofstream f("report.txt");
        f<<"Total Calls: "<<n<<"\n";
        f.close();
        cout<<"Report Exported!\n";
    }
};

int main() {
    CDRManager m;
    int ch;
    do {
        cout<<"\n1.Add  2.Display  3.Summary";
        cout<<"\n4.Save 5.Read 6.Report 7.Exit";
        cout<<"\nChoice: ";
        cin>>ch;

        switch(ch) {
            case 1:m.add(); break;
            case 2:m.display(); break;
            case 3:m.summary(); break;
            case 4:m.save(); break;
            case 5:m.read(); break;
            case 6:m.report(); break;
            case 7:cout<<"Thank You!"; break;
            default:cout<<"Invalid Choice!";
        }
    } while(ch!=7);
    return 0;
}
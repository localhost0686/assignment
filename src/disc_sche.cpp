#include<iostream>
#include<vector>
using namespace std;

void FCFS(vector<int>req,int head)
{
    int total=0;
    for(int i:req)
    {
     cout<<i<<" ";
     total=total+abs(i-head);
     head=i;

    }
    
cout<<endl;
cout<<"Total no of head movment:"<<total<<endl;
}

void SSTF(vector<int>req,int head)
{
    int min,idx,n,total=0;
    n=req.size();
    vector<int> done(n,false);
    for(int i=0;i<n;i++)
    {

        min=999,idx=-1;
        for(int j=0;j<n;j++)
        {
            if(!done[j]&& abs(head-req[j])<min)
            {
                min=abs(req[j]-head);
                idx=j;
            }

        }
        cout<<req[idx];
       total=total+abs(head-req[idx]);
       head=req[idx];
       done[idx]=true;

    }
    cout<<"Total head movement:"<<total<<endl;
}
void SCAN(vector<int>req,int head,int diskSize)
{
    int n=req.size(),total=0;
    for(int i:req)
    {
      cout<<i<<" ";
    }
    cout<<endl;
    sort(req.begin(),req.end());
     for(int i:req)
    {
      cout<<i<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++)
    {
        if(req[i]>head)//82,140,170,190
        {
          total=total+abs(req[i]-head);//32+58+30+20
          head=req[i];//82,140,170,190
        }
    }
    total=total+abs(head-(diskSize-1));//140+(190-199)=149
    head=diskSize-1;//199
    for(int i=n-1;i>=0;i--)
    {
        if(req[i]<head)//43,24,16
        {
            total=total+abs(head-req[i]);//149+(199-42)157=306,325,333
            head=req[i];//43,24
        }
    }
 cout<<"Total head movment:"<<total<<endl;//333
    
}

void CSCAN(vector<int>req,int head,int diskSize)
{
int n=req.size(),total=0,head1=head;
    for(int i:req)
    {
      cout<<i<<" ";
    }
    cout<<endl;
    sort(req.begin(),req.end());
    for(int i:req)
    {
      cout<<i<<" ";
    }
    cout<<endl;

    for(int i=0;i<n;i++)
    {
        if(req[i]>head)
        {
            total+=abs(head-req[i]);
            head=req[i];
        }
    }
   total+=abs((diskSize-1)-head);
   head = diskSize - 1;

   total+=head-0;
   head=0;

   for(int i=0;i<n;i++)
   {
    if(head1>req[i])
    {
        total+=abs(req[i]-head);
        head=req[i];
    }
   }
cout<<"Total movment:"<<total<<endl;
}

void LOOK(vector<int>req,int head)
{
    int n=req.size(),total=0,head1=head;
    for(int i:req)
    {
      cout<<i<<" ";
    }
    cout<<endl;
sort(req.begin(),req.end());
  for(int i:req)
    {
      cout<<i<<" ";
    }
   cout<<endl;
    for(int i=0;i<n;i++)
    {
         //cout<<head<<endl;
        if(req[i]>head)
        {
             cout << req[i] << " ";
            total+=abs(head-req[i]);
            head=req[i];
        }
    }
    for(int i=n-1;i>=0;i--)
    {
        // cout<<head<<endl;
        if(head1>req[i])
        {
             cout << req[i] << " ";
            total+=abs(head-req[i]);
            head=req[i];
        }
    }
cout<<"Total count:"<<total<<endl;
}


void CLOOK(vector<int>req,int head)
{
sort(req.begin(),req.end());
int n=req.size(),total=0,head1=head;

for(int i=0;i<n;i++)
{
    if(head<req[i])
    {
        total+=abs(req[i]-head);
        head=req[i];
    }
}
for(int i=0;i<n;i++)
{
    if(head1>req[i])
    {
        cout<<head;
        total+=abs(req[i]-head);
        head=req[i];
    }
}
cout<<"total head movement:"<<total<<endl;
}
int main()
{
    vector<int> req={82, 170, 43, 140, 24, 16, 190};
    int head=50, diskSize=200, ch;

    cout<<"1)FCFS:\n2)SSTF:\n3)SCAN:\n4)C-SCAN:\n5)LOOK:\n6)C-LOOK:\n7)EXIT:\n"<<endl;

    do {
        cout<<"Enter Your Choice: ";
        cin>>ch;

        switch(ch) {
            case 1:
                cout<<"....FCFS...."<<endl;
                FCFS(req,head);
                break;
            case 2:
                cout<<"....SSTF...."<<endl;
                SSTF(req,head);
                break;
            case 3:
                cout<<"....SCAN...."<<endl;
                SCAN(req,head,diskSize);
                break;
            case 4:
                cout<<"....C-SCAN...."<<endl;
                CSCAN(req,head,diskSize);
                break;
            case 5:
                cout<<"....LOOK...."<<endl;
                LOOK(req,head);
                break;
            case 6:
                cout<<"....C-LOOK...."<<endl;
                CLOOK(req,head);
                break;
            case 7:
                cout<<"Exiting program..."<<endl;
                break;
            default:
                cout<<"Enter valid choice"<<endl;
        }
    } while(ch != 7);  

    return 0;
}

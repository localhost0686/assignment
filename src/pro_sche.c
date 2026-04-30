[6:58 am, 30/4/2026] Priyanka MCOE: #include<iostream>
#include<iomanip>
using namespace std;

int at[20],bt[20],wt[20],tat[20],ct[20],p[20],priorityArr[20];
int n;

void getInput()
{
    cout<<"Enter the no of process:";cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Enter Arrival Time And Burst Time for Process"<<i+1<<":";
        p[i]=i+1;
        cin>>at[i];
        cin>>bt[i];
        cout<<"Enter Priority for Process"<<i+1<<":";
        cin>>priorityArr[i];
    }
}

void show()
{
    cout << "----------------------------------------------------" << endl; 
    cout << left << setw(12) << "Process No" 
    << setw(15) << "Arrival Time" 
    << setw(12) << "Burst Time" 
    << setw(15) << "C_Time" 
    << setw(15) << "TAT_Time" 
    << setw(15) << "W_Time" << endl; 
    for (int i = 0; i < n; i++) 
    { 
        cout << left << setw(12) << ("P" + to_string(p[i])) 
        << setw(15) << at[i] << setw(12) << bt[i] 
        << setw(15) << ct[i] << setw(15) << tat[i] 
        << setw(15) << wt[i] << endl;
    }
    cout << "----------------------------------------------------" << endl;
}

void FCFS()
{
    int time=0,temp;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(at[i]>at[j])
            {
                swap(at[i],at[j]);
                swap(bt[i],bt[j]);
                swap(p[i],p[j]);
                swap(priorityArr[i],priorityArr[j]);
            }
        }
    }
    for (int i = 0; i < n; i++) 
    { 
        if (time < at[i]) time = at[i]; 
        time = time + bt[i];
        ct[i] = time; 
        tat[i] = ct[i] - at[i]; 
        wt[i] = tat[i] - bt[i];
    }
}

void SJF()
{
    int completed[20]={0};
    int countCompleted=0,minBT,idx,currentTime=0;
    while(countCompleted<n)
    {
        minBT=9999;
        idx=-1;
        for(int i=0;i<n;i++)
        {
            if(at[i]<=currentTime && completed[i]==0)
            {
                if(bt[i]<minBT)
                {
                    minBT=bt[i];
                    idx=i;
                }
            }
        }
        if(idx==-1)
        {
            currentTime++;
        }
        else
        {
            ct[idx]=currentTime+bt[idx];
            tat[idx]=ct[idx]-at[idx];
            wt[idx]=tat[idx]-bt[idx];
            currentTime+=bt[idx];
            countCompleted++;
            completed[idx]=1;
        }
    }
}

void priorityScheduling()
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(priorityArr[i]<priorityArr[j])
            {
                swap(priorityArr[i],priorityArr[j]);
                swap(bt[i],bt[j]);
                swap(at[i],at[j]);
                swap(p[i],p[j]);
            }
        }
    }
    int time=0;
    for(int i=0;i<n;i++)
    {
        if(time<at[i]) time=at[i];
        time+=bt[i];
        ct[i]=time;
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];
    }
}

void roundRobin()
{
    int tq;
    cout<<"Enter Time Quantum: ";
    cin>>tq;
    int rem_bt[20];
    for(int i=0;i<n;i++) rem_bt[i]=bt[i];
    int time=0;
    bool done;
    while(true)
    {
        done=true;
        for(int i=0;i<n;i++)
        {
            if(rem_bt[i]>0)
            {
                done=false;
                if(rem_bt[i]>tq)
                {
                    time+=tq;
                    rem_bt[i]-=tq;
                }
                else
                {
                    time+=rem_bt[i];
                    wt[i]=time-bt[i]-at[i];
                    tat[i]=time-at[i];
                    ct[i]=time;
                    rem_bt[i]=0;
                }
            }
        }
        if(done==true) break;
    }
}

int main()
{
    cout<<".......List of Scheduling Algorithm......."<<endl;
    cout<<" 1)FCFS-\n 2)SJF-\n 3)Priority Scheduling-\n 4)Round Robin-\n 5)Exit-"<<endl;
    int ch;
    do
    …
[7:05 am, 30/4/2026] Priyanka MCOE: package demo;
import java.net.InetAddress;
import java.net.UnknownHostException;

public class DNSLookup 
{
    public static void main(String[] args)
    {
        try 
        {
            String url = "www.google.com";
            InetAddress inetAddress = InetAddress.getByName(url);
            System.out.println("\n"+url + " → " + inetAddress.getHostAddress());

           
            String ip = "142.250.80.46"; 
            InetAddress inetAddress2 = InetAddress.getByName(ip);
            System.out.println("\n"+ip + " → " + inetAddress2.getHostName());

        } catch (UnknownHostException e)
        {
            System.out.println("Lookup failed: " + e.getMessage());
        }
    }
}

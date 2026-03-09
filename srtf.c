#include <stdio.h>
#include <limits.h>

int main() {

    int n;

    scanf("%d",&n);

    char pid[n][10];
    int at[n],bt[n],rt[n];
    int wt[n],tat[n],ct[n];

    for(int i=0;i<n;i++)
    {
        scanf("%s %d %d",pid[i],&at[i],&bt[i]);
        rt[i]=bt[i];
    }

    int completed=0,time=0;
    int min_index;
    int min_rt;

    while(completed!=n)
    {
        min_rt=INT_MAX;
        min_index=-1;

        for(int i=0;i<n;i++)
        {
            if(at[i]<=time && rt[i]>0 && rt[i]<min_rt)
            {
                min_rt=rt[i];
                min_index=i;
            }
        }

        if(min_index==-1)
        {
            time++;
            continue;
        }

        rt[min_index]--;

        if(rt[min_index]==0)
        {
            completed++;
            ct[min_index]=time+1;
            tat[min_index]=ct[min_index]-at[min_index];
            wt[min_index]=tat[min_index]-bt[min_index];

            if(wt[min_index]<0)
                wt[min_index]=0;
        }

        time++;
    }

    float total_wt=0,total_tat=0;

    printf("Waiting Time:\n");
    for(int i=0;i<n;i++)
    {
        printf("%s  %d\n",pid[i],wt[i]);
        total_wt+=wt[i];
    }

    printf("Turnaround Time:\n");
    for(int i=0;i<n;i++)
    {
        printf("%s  %d\n",pid[i],tat[i]);
        total_tat+=tat[i];
    }

    printf("Average Waiting Time: %.1f\n",total_wt/n);
    printf("Average Turnaround Time: %.1f\n",total_tat/n);

    return 0;
}

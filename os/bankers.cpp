#include <iostream>
using namespace std;

int main()
{
    int Max[10][10], need[10][10], alloc[10][10];
    int avail[10], completed[10], safeSequence[10];

    int p, r, i, j, process, count = 0;

    cout << "Enter the number of processes: ";
    cin >> p;

    for(i = 0; i < p; i++)
        completed[i] = 0;

    cout << "\nEnter the number of resources: ";
    cin >> r;

    cout << "\nEnter the Max Matrix:\n";

    for(i = 0; i < p; i++)
    {
        cout << "For process " << i + 1 << ": ";

        for(j = 0; j < r; j++)
            cin >> Max[i][j];
    }

    cout << "\nEnter the Allocation Matrix:\n";

    for(i = 0; i < p; i++)
    {
        cout << "For process " << i + 1 << ": ";

        for(j = 0; j < r; j++)
            cin >> alloc[i][j];
    }

    cout << "\nEnter the Available Resources: ";

    for(i = 0; i < r; i++)
        cin >> avail[i];

    // Calculate Need Matrix
    for(i = 0; i < p; i++)
    {
        for(j = 0; j < r; j++)
            need[i][j] = Max[i][j] - alloc[i][j];
    }

    // Banker's Algorithm
    do
    {
        cout << "\nMax Matrix:\tAllocation Matrix:\n";

        for(i = 0; i < p; i++)
        {
            for(j = 0; j < r; j++)
                cout << Max[i][j] << " ";

            cout << "\t\t";

            for(j = 0; j < r; j++)
                cout << alloc[i][j] << " ";

            cout << endl;
        }

        process = -1;

        // Find a process that can execute
        for(i = 0; i < p; i++)
        {
            if(completed[i] == 0)
            {
                process = i;

                for(j = 0; j < r; j++)
                {
                    if(avail[j] < need[i][j])
                    {
                        process = -1;
                        break;
                    }
                }
            }

            if(process != -1)
                break;
        }

        // If a process can execute
        if(process != -1)
        {
            cout << "\nProcess " << process + 1
                 << " runs to completion!";

            safeSequence[count] = process + 1;
            count++;

            // Release allocated resources
            for(j = 0; j < r; j++)
            {
                avail[j] += alloc[process][j];

                alloc[process][j] = 0;
                Max[process][j] = 0;
            }

            completed[process] = 1;
        }

    } while(count != p && process != -1);

    // Display result
    if(count == p)
    {
        cout << "\n\nThe system is in a SAFE state!!\n";

        cout << "Safe Sequence: < ";

        for(i = 0; i < p; i++)
            cout << safeSequence[i] << " ";

        cout << ">\n";
    }
    else
    {
        cout << "\nThe system is in an UNSAFE state!!";
    }

    return 0;
}
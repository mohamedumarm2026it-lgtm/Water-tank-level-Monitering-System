#include <iostream>
using namespace std;

int main()
{
    float capacity, level, inflow, outflow;
    float finalLevel, overflow = 0, shortage = 0;

    cout << "WATER TANK LEVEL MONITORING SYSTEM" << endl;

    cout << "Enter Tank Capacity: ";
    cin >> capacity;

    cout << "Enter Initial Water Level: ";
    cin >> level;

    cout << "Enter Water Inflow: ";
    cin >> inflow;

    cout << "Enter Water Outflow: ";
    cin >> outflow;

    // Input Validation
    if (capacity <= 0 || level < 0 || level > capacity ||
        inflow < 0 || outflow < 0)
    {
        cout << "\nInvalid Input!" << endl;
        return 0;
    }

    // Calculate water level after inflow
    finalLevel = level + inflow;

    // Check overflow
    if (finalLevel > capacity)
    {
        overflow = finalLevel - capacity;
        finalLevel = capacity;
    }

    // Calculate water level after outflow
    if (outflow > finalLevel)
    {
        shortage = outflow - finalLevel;
        finalLevel = 0;
    }
    else
    {
        finalLevel = finalLevel - outflow;
    }

    // Display Results
    cout << "\n----- MONITORING REPORT -----" << endl;

    cout << "Tank Capacity: " << capacity << " Litres" << endl;
    cout << "Final Water Level: " << finalLevel << " Litres" << endl;
    cout << "Overflow: " << overflow << " Litres" << endl;
    cout << "Water Shortage: " << shortage << " Litres" << endl;

    // Water Level Status
    float percentage = (finalLevel / capacity) * 100;

    cout << "Water Percentage: " << percentage << "%" << endl;

    if (percentage == 0)
    {
        cout << "Status: EMPTY TANK" << endl;
    }
    else if (percentage <= 20)
    {
        cout << "Status: LOW WATER LEVEL" << endl;
    }
    else if (percentage <= 80)
    {
        cout << "Status: NORMAL WATER LEVEL" << endl;
    }
    else if (percentage < 100)
    {
        cout << "Status: HIGH WATER LEVEL" << endl;
    }
    else
    {
        cout << "Status: TANK FULL" << endl;
    }

    if (overflow > 0)
        cout << "Alert: Water Overflow Detected!" << endl;

    if (shortage > 0)
        cout << "Alert: Insufficient Water Supply!" << endl;

    return 0;
}
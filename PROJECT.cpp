#include <iostream>
#include <conio.h>
using namespace std;
main()
{
    string items[20];
    float costs[20];
    string categories[20];
    int totalEntries = 0;
    int choice;

    system("cls");
    while (true)

    {
        int choice;
        system("cls");
        cout << "\n\t\t================================";
        cout << "\n\t\t          .---.   " << endl;
        cout << "\t\t          |   |   " << endl;
        cout << "\t\t       ___|___|___" << endl;
        cout << "\t\t      |           |" << endl;
        cout << "\t\t      |    [#]    |" << endl;
        cout << "\t\t      |___________|" << endl;
        cout << "\n\t\t================================";
        cout << "\n\t\t|      POCKET-VAULT SYSTEM      | ";
        cout << "\n\t\t================================";

        cout << "\n\t 1. Log New Expense";
        cout << "\n\t 2. View Ledger";
        cout << "\n\t 3. Search Transaction";
        cout << "\n\t 4. Update cost Entry";
        cout << "\n\t 5. Delete Entry";
        cout << "\n\t 6. Total Spending";
        cout << "\n\t 7. Budget  Check";
        cout << "\n\t 8. Yearly Forecast";
        cout << "\n\t 9. Savings Check";
        cout << "\n\t 10.Exit System";
        cout << "\n\t\t================================";
        cout << "\n\t Selection > ";
        cin >> choice;

        if (choice == 1)
        {
            system("cls");

            if (totalEntries <= 20)
            {

                cout << "\n\t ------------ LOG NEW EXPENSES ------------  ";
                cout << "\n\tEnter item name :";
                cin.ignore();
                getline(cin, items[totalEntries]);
                cout << "\n\t Enter total cost :";
                cin >> costs[totalEntries];
                cout << " \n\t Enter Category :";
                cin >> categories[totalEntries];

                totalEntries++;
                cout << " \n\t ---Successfully added! ---";
            }
            else
            {
                cout << "\n\t --- VAULT FULL! --- ";
            }
            cout << "\n\n\t Press any key to continue...";
            getch();
        }

        else if (choice == 2)
        {
            system("cls");

            cout << "\n\t --- VIEW LEDGER ---\n"
                 << endl;
            cout << "\t ID\t ITEM NAME\t\t COST\t\t CATEGORY" << endl;
            cout << "\t -------------------------------------------------------" << endl;

            for (int i = 0; i < totalEntries; i++)
            {
                cout << "\t " << i + 1
                     << "\t\t " << items[i]
                     << "\t\t " << costs[i]
                     << "\t\t " << categories[i] << endl;
            }

            if (totalEntries == 0)
            {
                cout << "\n\t ---------------------------------------" <<endl ;
                cout << "\t  No entries found." << endl;
                cout << "\t ---------------------------------------" << endl;
            }

            cout << "\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 3)
        {
            system("cls");
            cout << "\n\t --- SEARCH TRANSACTION ---";
            string sName;
            bool found = false;
            cout << "\n\t Enter name to search :";
            cin >> sName;
            for (int i = 0; i < totalEntries; i++)
            {
                if (items[i] == sName)
                {
                    cout << "\n\t ---------------------------------------";
                    cout << "\n\t found :" << items[i];
                   
                    found = true;
                }
            }
            if (!found)
            {
                cout << " \n\t Not found!";
                cout << "\n\t ---------------------------------------";
            }
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 4)
        {
            system("cls");
            cout << "\n\t --- UPDATE ENTRY ---";
            int ID;
            cout << "\n\t Enter ID to update :";
            cin >> ID;
            if (ID > 0 && totalEntries >= ID)
            {
                cout << "\n\t Enter cost for  update of the" << items[ID - 1];
                cin >> costs[ID - 1];
                cout << "\n\t !UPDATED!";
            }
            else
            {
                cout << "\n\t IVALID ID.";
            }
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 5)
        {
            system("cls");
            cout << "\n\t --- DELETE ENTRY ---";
            int del;
            cout << " \n\t Enter ID to delete :";
            cin >> del;

            if (del > 0 && totalEntries >= del)
            {
                for (int i = del - 1; i <= totalEntries - 1; i++)
                {
                    items[i] = items[i + 1];
                    costs[i] = costs[i + 1];
                    categories[i] = categories[i + 1];
                }
                totalEntries--;
                cout << "\n\t ---------------------------------------";
                cout << "\n\t !DELETED!";
                cout << "\n\t ---------------------------------------";
            }
            else
            {
                cout << "\n\t ---------------------------------------";
                cout << " \n\t INVALID ID.";
                cout << "\n\t ---------------------------------------";
            }
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 6)
        {
            system("cls");
            cout << "\n\t --- TOTAL SPENDING ---";
            float total = 0;
            for (int i = 0; i < totalEntries; i++)
            {
                total += costs[i];
            }
            cout << "\n\t ---------------------------------------";
            cout << " \n\t total spending : " << total;
            cout << "\n\t ---------------------------------------";
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 7)
        {
            system("cls");
            cout << "\n\t --- BUDGET CHECK ---";
            float limit;
            float sum = 0;
            cout << "\n\t ---------------------------------------";
            cout << "\n\t Enter your total  limited budget:";
            cin >> limit;
            for (int i = 0; i < totalEntries; i++)
            {
                sum += costs[i];
            }
            if (sum <= limit)
            {
                cout << " \n\t  GOOD JOB : You are under budget! :D";
                cout << "\n\t ---------------------------------------";
            }
            else
            {
                cout << " \n\t WARNING ! : You are over budget! :C";
                cout << "\n\t ---------------------------------------";
            }
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 8)
        {
            system("cls");
            cout << "\n\t --- YEARLY FORECAST ---";
            float sum = 0;
            for (int i = 0; i < totalEntries; i++)
                sum += costs[i] * 12;
            cout << "\n\t ---------------------------------------";
            cout << "\n\t Yearly estimate would be :" << sum;
            cout << "\n\t ---------------------------------------";
            cout << "\n\n\t Press any key to continue...";
            getch();
        }
        else if (choice == 9)
            {
                system("cls");
                float income, totalSpent = 0, savings;

                cout << "\n\t ------------ SAVINGS CHECK ------------" << endl;

                if (totalEntries == 0)
                {
                    cout << "\n\t No expenses found to calculate savings.";
                }
                else
                {
                    cout << "\n\t Enter your Total Monthly Income: ";
                    cin >> income;

                    for (int i = 0; i < totalEntries; i++)
                    {
                        totalSpent += costs[i];
                    }

                    savings = income - totalSpent;

                    cout << "\n\t ---------------------------------------";
                    cout << "\n\t Total Income   : Rs. " << income;
                    cout << "\n\t Total Spending : Rs. " << totalSpent;
                    cout << "\n\t ---------------------------------------";

                    if (savings > 0)
                    {
                        cout << "\n\t NET SAVINGS    : Rs. " << savings;
                        cout << "\n\t  Good job! You saved some money this month.";
                    }
                    else if (savings == 0)
                    {
                        cout << "\n\t NET SAVINGS    : Rs. 0";
                        cout << "\n\t  You are exactly on budget.";
                    }
                    else
                    {
                        cout << "\n\t warning        : Rs. " << savings ;
                        cout << "\n\t  Warning: Your spending exceeds your income!";
                    }
                    cout << "\n\n\t Press any key to continue...";
            getch();
                   
                }
            }
        
        else if (choice == 10)
        {
            system("cls");
            cout << "\n\t ---------------------------------------";
            cout << "\n\t Exiting system... Goodbye!";
            cout << "\n\t ---------------------------------------";
            break;
        }
        else
        {
            cout << "\n\t ---------------------------------------";
            cout << "\n\t Invalid selection. Please try again.";
            cout << "\n\t ---------------------------------------";
            cout << "\n\n\t Press any key to continue...";
            getch();
                
        }
        
        
    }
}

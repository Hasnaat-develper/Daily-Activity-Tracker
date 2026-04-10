#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
using namespace std;

void Welcome();
void Functions();
int Add_Activity(int act, string act_name[], string act_description[]);
void View_Activity(int act, string act_name[], string act_description[]);
int Search(int act, string act_name[], string act_description[]);
int Delete_Activity(int act, string act_name[], string act_description[]);
int Update_Activity(int act, string act_name[], string act_description[]);

int main()
{
    Welcome();

    int act = 0;
    string act_name[100], act_description[100];
    string ans_add;

    do
    {
        cout << "Enter name of activity: ";
        getline(cin, act_name[act]);

        cout << "Enter description of activity: ";
        getline(cin, act_description[act]);

        cout << "Activity added successfully\n\n";
        act++;

        cout << "Do you want to add another activity (Yes/No): ";
        cin >> ans_add;
        cin.ignore();

    } while (ans_add == "Yes" || ans_add == "yes");

    string func, ans_func;

    do
    {
        Functions();
        cout << "Enter function name: ";
        cin >> func;

        if (func == "Add" || func == "add")
        {
            cin.ignore();
            act = Add_Activity(act, act_name, act_description);
        }
        else if (func == "View" || func == "view")
        {
            View_Activity(act, act_name, act_description);
        }
        else if (func == "Search" || func == "search")
        {
            cin.ignore();
            if (!Search(act, act_name, act_description))
                cout << "Activity not found\n";
        }
        else if (func == "Delete" || func == "delete")
        {
            cin.ignore();
            act = Delete_Activity(act, act_name, act_description);
        }
        else if (func == "Update" || func == "update")
        {
            cin.ignore();
            if (!Update_Activity(act, act_name, act_description))
                cout << "Activity not found\n";
        }
        else if (func == "Count" || func == "count")
        {
            cout << "Total activities: " << act << endl;
        }
        else
        {
            cout << "Wrong input\n";
        }

        cout << "\nDo you want another function (Yes/No): ";
        cin >> ans_func;

    } while (ans_func == "Yes" || ans_func == "yes");

    return 0;
}

void Welcome()
{
    cout << "\n===== Daily Activity Tracker =====\n\n";
    cout<<"\nAdd activities, relax your mind, be happy, enjoy your life "<<endl<<endl;
}

void Functions()
{
    cout << "\nAvailable Functions:\n";
    cout << "1. Add\n2. View\n3. Search\n4. Delete\n5. Update\n6. Count\n\n";
}

int Add_Activity(int act, string act_name[], string act_description[])
{
    int add;
    cout << "How many activities to add: ";
    cin >> add;
    cin.ignore();

    for (int i = 0; i < add; i++)
    {
        cout << "Enter name: ";
        getline(cin, act_name[act]);

        cout << "Enter description: ";
        getline(cin, act_description[act]);

        act++;
    }
    return act;
}

void View_Activity(int act, string act_name[], string act_description[])
{
    if (act == 0)
    {
        cout << "No activities added\n";
        return;
    }

    for (int i = 0; i < act; i++)
    {
        cout << i + 1 << ". " << act_name[i]
             << " : " << act_description[i] << endl;
    }
}

int Search(int act, string act_name[], string act_description[])
{
    string search;
    cout << "Enter activity name to search: ";
    getline(cin, search);

    for (int i = 0; i < act; i++)
    {
        if (act_name[i] == search)
        {
            cout << act_name[i] << " : " << act_description[i] << endl;
            return 1;
        }
    }
    return 0;
}

int Delete_Activity(int act, string act_name[], string act_description[])
{
    string name;
    cout << "Enter activity name to delete: ";
    getline(cin, name);

    for (int i = 0; i < act; i++)
    {
        if (act_name[i] == name)
        {
            for (int j = i; j < act - 1; j++)
            {
                act_name[j] = act_name[j + 1];
                act_description[j] = act_description[j + 1];
            }
            cout << "Deleted successfully\n";
            return act - 1;
        }
    }

    cout << "Activity not found\n";
    return act;
}

int Update_Activity(int act, string act_name[], string act_description[])
{
    string name;
    cout << "Enter activity name to update: ";
    getline(cin, name);

    for (int i = 0; i < act; i++)
    {
        if (act_name[i] == name)
        {
            cout << "Enter new name: ";
            getline(cin, act_name[i]);

            cout << "Enter new description: ";
            getline(cin, act_description[i]);

            cout << "Updated successfully\n";
            return 1;
        }
    }
    return 0;
}
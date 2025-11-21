#include <iostream>
using namespace std;

class Train
{
private:
    int TrainNumber;
    string TrainName;
    string Source;
    string Destination;
    int TrainTime;

public:
    Train()
    {
        TrainNumber = 0;
        TrainName = "";
        Source = "";
        Destination = "";
        TrainTime = 0;
    }

public:
    Train(int number, string name, string source, string destination, int time)
    {
        TrainNumber = number;
        TrainName = name;
        Source = source;
        Destination = destination;
        TrainTime = time;
    }

public:
    Train(const Train &t)
    {
        TrainNumber = t.TrainNumber;
        TrainName = t.TrainName;
        Source = t.Source;
        Destination = t.Destination;
        TrainTime = t.TrainTime;
    }

    void input()
    {
        cout << "Enter the train number: ";
        while (!(cin >> TrainNumber))
        {
            cout << "Invalid input. Please enter a number: ";
            cin.clear();
        }
        cin.ignore();
        cout << "Enter the name of the train: ";
        getline(cin, TrainName);

        cout << "Enter the source of the train: ";
        getline(cin, Source);

        cout << "Enter the destination of the train: ";
        getline(cin, Destination);

        cout << "Enter the time of departure: ";
        while (!(cin >> TrainTime))
        {
            cout << "Invalid input. Please enter a time: ";
            cin.clear();
        }
    }

    void output() const
    {
        cout << "Train Number: " << TrainNumber << endl;
        cout << "Train Name: " << TrainName << endl;
        cout << "Train Source: " << Source << endl;
        cout << "Train Destination: " << Destination << endl;
        cout << "Train Time: " << TrainTime << endl;
    }

    int getTrainNumber() const
    {
        return TrainNumber;
    }
};

int main()
{
    Train trains[10];
    int currentTrainCount = 0;
    int choice;

    do
    {
        cout << endl
             << "#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#" << endl;
        cout << "          TRAIN MANAGEMENT MENU    " << endl;
        cout << "#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#" << endl;
        cout << "1. Input Details for New Train(s" << endl;
        cout << "2. Display All Train Detail" << endl;
        cout << "3. Search for a Train by Number" << endl;
        cout << "4. Exit Program" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice))
        {
            cout << "Invalid Input. Please enter a number between 1 and 4";
            cin.clear();
            continue;
        }
        switch (choice)
        {
        case 1:
        {
            cout << endl
                 << "** Input Train Details **" << endl;
            int numToInput;
            cout << "How many trains do you want to input (up to " << 10 - currentTrainCount << " more)? ";
            if (!(cin >> numToInput) || numToInput <= 0 || currentTrainCount + numToInput > 10)
            {
                cout << "*** Invalid number of trains or array full. ***" << endl;
                cin.clear();
                break;
            }
            for (int i = 0; i < numToInput; i++)
            {
                cout << endl
                     << "Enter details for Train " << currentTrainCount + 1 << ":" << endl;
                trains[currentTrainCount].input();
                currentTrainCount++;
            }
            cout << endl
                 << "Successfully added " << numToInput << " train(s)." << endl;
            break;
        }
        case 2:
        {
            cout << endl
                 << "** Displaying All Train Details **" << endl;
            if (currentTrainCount == 0)
            {
                cout << "*** No train details have been entered yet. ***" << endl;
                break;
            }
            for (int i = 0; i < currentTrainCount; i++)
            {
                trains[i].output();
            }
            break;
        }
        case 3:
        {
            cout << endl
                 << "** Search for a Train **" << endl;
            if (currentTrainCount == 0)
            {
                cout << "*** No train details to search from. ***" << endl;
                break;
            }
            int searchNumber;
            cout << "Enter the train number you want to search: ";
            if (!(cin >> searchNumber))
            {
                cout << "*** Invalid input. Please enter a number. ***" << endl;
                cin.clear();
                break;
            }

            bool found = false;
            for (int i = 0; i < currentTrainCount; i++)
            {
                if (trains[i].getTrainNumber() == searchNumber)
                {
                    cout << endl
                         << "Train found:" << endl;
                    trains[i].output();
                    found = true;
                    break;
                }
            }
            if (!found)
            {
                cout << endl
                     << "*** Train with number " << searchNumber << " not found. ***" << endl;
            }
            break;
        }
        case 4:
        {
            cout << endl
                 << "Exiting Program. Goodbye!" << endl;
            break;

        default:
        {
            cout << endl
                 << "*** Invalid choice. Please select a number between 1 and 4. ***" << endl;
            break;
        }
        }
        }

    } while (choice != 4);
    return 0;
}
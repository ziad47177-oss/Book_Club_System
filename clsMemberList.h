#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <fstream>

using namespace std;

class clsMemberList
{
private:

    struct Node
    {
        int MemberID;
        string Name;
        string Phone;
        Node* next;
    };

    Node* first;
    int _Count;


    


public:

    clsMemberList()
    {
        first = nullptr;
        _Count = 1;

        LoadFromFile();
    }

    bool Add(int ID, string Name , string Phone)
    {
        Node* NewNode = new Node;

        NewNode->MemberID = ID;
        NewNode->Name = Name;
        NewNode->Phone = Phone;
        NewNode->next = nullptr;

        if (first == nullptr)   // if list is empty
        {
            first = NewNode;
            return true;
        }
        else
        {
            Node* temp = first;

            while (temp->next != nullptr)
                temp = temp->next;

            temp->next = NewNode;
        }

        _Count++;

        return true;
    }

    int Size()
    {
        return _Count;
    }

     void Display()
    {
        Node* temp = first;
        int i = 0;

        while (temp != nullptr)
        {
            i++;

           
            cout << "Member " << i << " : \t\t";
            cout << "ID: " << temp->MemberID << "\t    ";
            cout << "Name: " << temp->Name << "   \t ";
            cout << "Phone: " << temp->Phone << "\t\n";

            cout << "-------------------------------------------------------------------------------------\n";

            temp = temp->next;

            cout << endl;
        }
    }


     bool Delete(int ID)
     {
         if (first == NULL)  // List is Empty 
         {
             return false;
         }

         if (first->MemberID == ID)  // if the Node is the first Node 
         {
             Node* temp = first;
             first = first->next;
             delete temp;
             _Count--;
             return true;
         }

         Node* q = NULL;
         Node* r = NULL;

         r = q;
         q = first;
         
         while (q != NULL && q->MemberID != ID)
         {
             r = q;
             q = q->next;
         }
         
         if (q == NULL)  // Means that Member Id is Not found 
         {
             /*cout << "\nMember Not found \n";*/
             return false;
         }
         else                   // if Member ID is Found 
         {
             r->next = q->next;
             q->next = NULL;
             delete q;
             _Count--;
             return true;
         }


     }


    bool Search(int ID)
     {
         Node* temp = first;

         while (temp != NULL)
         {
             if (temp->MemberID == ID)
                 return true;

             temp = temp->next;
         }

         return false;
     }


     bool Update(int ID, string NewName , string NewPhone)
     {
         Node* temp = first;

         while (temp != NULL)
         {
             if (temp->MemberID == ID)
             {
                 temp->Name = NewName;
                 temp->Phone = NewPhone;

                 return true;
             }

             temp = temp->next;
         }

         return false;
     }


     void LoadFromFile()
     {
         fstream MyFile("Members.txt", ios::in);

         if (MyFile.is_open())
         {
             int ID;
             string Name;
             string Phone;

             string Line;

             while (getline(MyFile, Line))
             {
                 stringstream ss(Line);

                 string IDstring;

                 getline(ss, IDstring, '|');
                 getline(ss, Name, '|');
                 getline(ss, Phone, '|');

                 ID = stoi(IDstring);

                 Add(ID, Name , Phone);

             }

             MyFile.close();
         }

     }


     void SaveToFile() {

         fstream MyFile("Members.txt", ios::out);

         if (MyFile.is_open())
         {
             Node* temp = first;

             while (temp != NULL)
             {
                 MyFile << temp->MemberID << "|" << temp->Name << "|" << temp->Phone << endl;

                 temp = temp->next;
             }

             MyFile.close();
         }


     }


     void MemberCard(int ID)
     {
         Node* temp = first;

         while (temp != NULL)
         {
             if (temp->MemberID == ID)
             {
                 cout << "\nMember Card:";
                 cout << "\n___________________";
                 cout << "\nID       : " << temp->MemberID;
                 cout << "\nName     : " << temp->Name;
                 cout << "\nPhone    : " << temp->Phone;
                 cout << "\n___________________\n";

                 return;
             }

             temp = temp->next;
         }

         
     }
};


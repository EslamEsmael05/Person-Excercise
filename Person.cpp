#include <iostream>
using namespace std;

// This excercise is about a person class
//includes
//- First and LastName
//- Email and Phone with validation
//- Prints person card

class Person{

    //defined private attributes to achieve encapsulation
    private:
    short _ID;
    string _FirstName;
    string _LastName;
    string _FullName;
    string _Email;
    string _Phone;

    //By Validating both email and phone we abstraction 
    //Because we used a private access modifier for FindEmailTag, and PhoneIsValid for end users and other developers ease

    bool FindEmailTag(string Email) // This method validates the email, specifecly finds the email tag
        {
            return (Email.find("@gmail.com") != string::npos) || (Email.find("@outlook.com") != string::npos) || (Email.find("@yahoo.com") != string::npos);
        }

    bool PhoneIsValid(string Phone) // This method validates phone number
        {
            if (Phone.length() < 11)
                return false;

           for (int i = 0; i < Phone.length(); i++)
           { 
                if (!isdigit(Phone[i]))
                {
                    return false;
                }
           }
           return true;
           
        }

    public:
            
    void setFirstName(string FirstName)
        {
            _FirstName = FirstName;
        }

    string getFirstName()
        {
            return _FirstName;
        }

    void setLastName(string LastName)
        {
            _LastName = LastName;
        }

    string getLastName()
        {
            return _LastName;
        }

    string getFullName()
        {
            return _FirstName + " " + _LastName;
        }

    void setEmail(string Email)
        {
            if (!FindEmailTag(Email))
                {
                    cout << "Email tag is missing\n";
                    _Email = "Invalid";
                }
            else
                _Email = Email;
        }

    string getEmail()
        {
            return _Email;
        }

    void setPhone(string Phone)
        {
            if (!PhoneIsValid(Phone))
                {
                    cout << "Invalid phone number!\n";
                    _Phone = "Invalid";
                }
          else  
            _Phone = Phone;
        }

    string getPhone()
        {
            return _Phone;
        }

    // the ID member is a read only property for security purposes
    short GetID()
        {
            return _ID;
        }

    // We defined a constructor to intilaize an object
    Person(short ID,string FirstName, string LastName, string Email,string Phone)
        {
            _ID = ID;
            setFirstName(FirstName);
            setLastName(LastName);
            getFullName();
            setEmail(Email);
            setPhone(Phone);
        }

    //This method prints the person card
    void Print()
        {
            cout << "\n===========================\n";
            cout << "ID: " << _ID << endl;
            cout << "First Name: " << _FirstName << endl;
            cout << "Last Name: " << _LastName << endl;
            cout << "Full Name: " << getFullName() << endl;
            cout << "Email: " << _Email << endl;
            cout << "Phone: " << _Phone << endl;
            cout << "===========================\n";
        }

    void SendEmail(string subject,string body)
        {
            cout << "The following email is sent from " << _Email << endl;
            cout << "Subject: "<< subject << endl;
             
            cout << "Body:\n";
            cout << body << endl;
        }

    void SendSMS(string body)
        {
            cout << "The following SMS is sent from " << _Phone << endl;
            cout << "Body:\n";
            cout << body;
        }
};

int main()
    {
        Person Person1(10,"Eslam","Hassan","XYZ@g.com","090005756");
        Person1.Print();
        Person1.SendEmail("Job Application","Hello I'm Eslam learning C++ OOP\n");
        Person1.SendSMS("The event starts soon");


        return 0;
    }

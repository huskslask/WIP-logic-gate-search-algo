#include <iostream>
#include <unordered set>
#include <string>
using namespace std;
//makes global variables for the search query and the last letter read in the query
int i = 0;
string query;
//creates a class to associate the ID of a datapoint to it's tags. will add a way to autoimport later, possibly by reading from txt file
class datapoint
{
    public:
        string ID;
        unordered_set<string> tags; 
}
//creates a class for a logic gate to serve as a node on a tree of operators
class condition
{
    public:
        //bool a, b;
        optional<string> strA, strB;
        optional<condition> condA, condB;
        char operator = '|';
        /*
    bool state()
    //parameterless member function to get boolean state of object
    {
        switch (operator)
        case '&':
            return (a&&b);
        case '|'
            return (a||b);
        case '#'
            return (!((a&&b)||!(a||b)));
        default:
            cout << "invalid operator in query";
            return 0;
    }
    */
    //constructor for if condition is created from two conditions
    condition(condition a, condition b)
    {
        condA=a;
        condB=b;
    }
    //constructor for if condition is created from string + condition
    condition(string a, condition b)
    {
        strA=a;
        condB=b;
    }
    //constructor for if condition is created from condition + string
    condition(condition a, string b)
    {
        condA=a;
        strB=b;
    }
    //constructor for if condition is created from two strings
    condition(string a, string b)
    {
        strA=a;
        strB=b;
    }
    
    
}
//converts the query into a tree of conditions
/* add a class soon */parser ()
{
    condition 
    while (int n =< query.size())
    {
        switch (query.at(n))
        case '('
        if (n => 2)
            {
            if (condition.operator=='|' || condition.operator=='&' || condition.operator=='#')
                condition.a = //value of what is being referred to 
            else
                condition.b = //value of what is being referred to
        }
        break;
        case '&'
            condition.operator='&'
        break;
        case '|'
            condition.operator='|'
        break;
        case '#'
            condition.operator='#'
        break;
        case '"'
            //moves the position in the string forward by one to prevent it from reading the " symbol again
            n++;
            //creates an empty string to store the tag name in
            string temp = "";
            //puts everything between the quotation marks into the temp string
            while (!query.at(n)=='"')
            {
                temp.append(query.at(n));
                n++
            }
            if (condition.operator=='|' || condition.operator=='&' || condition.operator=='#')
                condition.a = //database search for the string (name_of_current_datapoint.count())
            else
                condition.b = //database search for the string (name_of_current_datapoint.count())
        break;
        case ')'
            return condition;
        default:
        n++;

    }
}

int main{
unordered_set<datapoint> data;
//takes in the query as a string, to later be processed
cout << "input your search in standard c logic operation format (brackets around the entire query also) and quotes around tag names, no bracket shall contain more than two conditions, ex (a & b & c), but must be separated (a & (b & c)).
unlike standard c logic, only one operator is required, ex & instead of &&. in addition to the standard c logic operators, xor is also permitted, denoted by # ex (a # b) mean a xor b"
cin >> query;
while(true)
//make the rest of the goddamn program

}
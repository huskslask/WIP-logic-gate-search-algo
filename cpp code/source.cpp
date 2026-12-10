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
        //member function to get boolean state of object
    bool state(datapoint data)
    {
        //creates the variables a and b and gives them values based off of if they are strings or conditions
        bool a,b;
        if (strA.has_value())
            a = data.tags.count(strA);
        else if (condA.has_value())
            a = condA.state(data)
        if (strB.has_value())
            b = data.tags.count(strB);
        else if (condB.has_value())
            b = condB.state(data)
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
    
}
//converts the query into a tree of conditions
condition parser()
{
    condition COND
    while (int n =< query.size())
    {
        switch (query.at(n))
        case '('
        if (n => 2)
            {
            if (COND.operator=='|' || COND.operator=='&' || COND.operator=='#')
            {
                n++
                COND.condA = parser()
            }
            else
            {   
                n++
                COND.condB = parser()
            }
        }
        break;
        case '&'
            COND.operator='&'
        break;
        case '|'
            COND.operator='|'
        break;
        case '#'
            COND.operator='#'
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
            if (COND.operator=='|' || COND.operator=='&' || COND.operator=='#')
                COND.strA = temp
            else
                COND.strB = temp
        break;
        case ')'
            return COND;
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
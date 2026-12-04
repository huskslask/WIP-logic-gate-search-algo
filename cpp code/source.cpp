#include <iostream>
#include <unordered set>
#include <string>
using namespace std;

//creates a class to associate the ID of a datapoint to it's tags. will add a way to autoimport later, possibly by reading from txt file
class datapoint
{
    public:
        string ID;
        unordered_set<string> tags; 
}

int main{
unordered_set<datapoint> data;
string query;

//takes in the query as a string, to later be processed
cout << "input your search in standard c logic operation format"
cin >> query;
//make the rest of the goddamn program

}
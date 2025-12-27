#include <iostream>
#include <string>
using namespace std;
int main() 
{
    string s;
    getline(cin, s);

    for (size_t i = 0; i < s.length(); ) 
    {
        char ch = s[i];
        if (ch != '*' && ch != '#' && ch != '$' && islower(ch)) 
        {
            i++;  // it's a valid character, move to next
        } 
        else 
        {
            s.erase(i, 1); // erase invalid char, don't increase i
        }
    }

    cout << s << '\n';
    return 0; 
}

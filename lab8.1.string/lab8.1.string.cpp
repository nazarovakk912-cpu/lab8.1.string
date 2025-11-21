#include <iostream>
#include <string>
using namespace std;

int Count(const string s)
{
    int k = 0;
    size_t pos = 0;
    while ((pos = s.find(',', pos)) != string::npos)
    {
        // pos вказує на ',' (це si-1), тому central = pos+1, right = pos+2
        if (pos + 2 < s.size() && s[pos + 2] == '-')
            k++;
        // рухаємося далі, щоб не зациклитися
        pos++;
    }
    return k;
}

string Change(string& s)
{
    size_t pos = 0;
    while ((pos = s.find(',', pos)) != string::npos)
    {
        // якщо через один символ справа стоїть '-', то це трійка (',' any '-')
        if (pos + 2 < s.size() && s[pos + 2] == '-')
        {
            // замінюємо три символи на "**"
            s.replace(pos, 3, "**");
            // після заміни на pos стоїть перша '*', тому пересуваємося за вставку
            pos += 2;
        }
        else
        {
            pos++;
        }
    }
    return s;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contained " << Count(str) << " groups of ', -'" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}

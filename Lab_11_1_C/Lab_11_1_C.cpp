// Програма відкриває текстовий файл засобами мови C і перевіряє наявність трьох знаків оклику поспіль ("!!!").
#include <iostream>
#include <cstdio>

using namespace std;

bool hasThreeExclamations(const char* fname)
{
    FILE* f = nullptr;
    if (fopen_s(&f, fname, "r") != 0 || f == nullptr)
        return false;

    int ch, count = 0;
    while ((ch = fgetc(f)) != EOF)
    {
        if (ch == '!')
        {
            if (++count == 3)
            {
                fclose(f);
                return true;
            }
        }
        else
            count = 0;
    }

    fclose(f);
    return false;
}

int main()
{
    char fname[100];
    cout << "Enter file name (e.g. t.txt): ";
    cin >> fname;

    if (hasThreeExclamations(fname))
        cout << "Yes, the file contains '!!!'." << endl;
    else
        cout << "No, '!!!' was not found." << endl;

    return 0;
}
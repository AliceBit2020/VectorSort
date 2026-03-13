#include <algorithm>
#include <functional>
#include <iostream>
#include <iterator>
#include <vector>
#include <string>
#include "Windows.h"

using namespace std;

int main()
{
    int ar[] = {3, 2, 5, 6, 1, 3, 2, 5, 5, 6};
    vector<int> vec(ar, ar + 10);

    ostream_iterator<int> out(cout, " ");

    //// Сортировка по возрастанию.
    sort(vec.begin(),vec.end());

    copy(vec.begin(), vec.end(), out); 
    cout << endl;

    //// Сортировка по убыванию.
    sort(vec.begin(), vec.end(), greater<int>());

    copy(vec.begin(), vec.end(), out); 
    cout << endl;





    //return 0;
 /*   SetConsoleCP(1251);     SetConsoleOutputCP(1251);
    string word1, translation1;
    cout << "Введите слово: ";
   
    getline(cin,word1);
    cout << word1 << endl;*/


    

}
#include <vector>
#include <iostream>
#include <cstdlib>
#include <ctime>

using std::cout;
using std::vector;
using std::pair;
typedef pair<int,int> Pair;

int main()
{

    // initializations
    size_t size = 10;
    vector<int> original;

    srand(time(0));

    // adding elements
    for (size_t i = 0; i < size; i++)
    {
        original.push_back(rand() % 100);
        // cout << original[i] << " ";
    }
    // cout << "\n";

    // printing elements
    for (size_t i = 0; i < size; i++)
        cout << original[i] << " ";
    cout << "\n";

    // referenced vector with indexes as nums 
    vector<Pair> referenced;
    for (size_t i = 0; i < size; i++)
    {
        // Pair tmp = ;
        referenced.push_back(Pair(original[i], i));
    }
    
    // printing referenced indexes
    for (size_t i = 0; i < size; i++)
    {
        cout << referenced[i].first << " " << referenced[i].second << " | ";
    }
    cout << "\n";
    
    return 0;
}

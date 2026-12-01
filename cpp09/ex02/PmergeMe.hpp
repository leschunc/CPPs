#ifndef PMERGEME_HPP
#define PMERGEME_HPP

// #include <cstdlib>
// #include <ctime>
// #include <string>

// #include <list>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unistd.h>

using std::cout;
using std::lower_bound;
using std::pair;
using std::swap_ranges;
using std::vector;
typedef vector<int>::iterator It;
typedef pair<int, int> Pair;

class PmergeMe
{
private:
    size_t size;
    size_t jump;
    vector<int> *top;
    std::vector<int> start;
    std::vector<int> final;
    size_t compCount;

public:
    PmergeMe();
    PmergeMe(size_t size);
    ~PmergeMe();

    void dispVec(vector<int> &vec);
    void dispVec(const vector<Pair> &ref);
    // void bits(size_t num);

    size_t jacobIndex(int index);
    size_t upperBound(size_t num);
    size_t lowerBound(size_t num);
    size_t nextJacob(size_t index);

    // void recursion();

    // void descend();
    // void ascend();

    vector<pair<int, int> > referencePairs();
    void loop();
};

#endif

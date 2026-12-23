#ifndef PMERGEME_HPP
#define PMERGEME_HPP

#include <vector>
#include <iostream>
#include <climits>
#include <cstdlib>

using std::cout;
using std::pair;
using std::vector;

// typedef vector<int>::iterator It;
typedef pair<int, int> IntPair;
typedef std::vector<int>::iterator IntIt;
typedef std::vector<IntPair>::iterator PairIt;

class PmergeMe
{
private:
    vector<int> start;
	vector<IntPair> pairs;
    vector< vector<IntPair> > ouroboros;
    void disp_pairs(vector<IntPair> pairs, bool has_straggler, int straggler);
    long strToLongCheck(const std::string &ref);

public:
    // make this OCF
    PmergeMe(int ac, const char *av[]);
    ~PmergeMe();

    void run(void);

};

#endif
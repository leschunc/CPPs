#include "PmergeMe.hpp"

long PmergeMe::strToLongCheck(const std::string &ref)
{
	char *end;
	double num = std::strtod(ref.c_str(), &end);

	if (num > INT_MAX || num < INT_MIN || *end != '\0')
		throw std::runtime_error(std::string("Error: Invalid argument \'") + ref + "\'");

	return static_cast<int>(num);
}

PmergeMe::PmergeMe(int ac, const char *av[])
{
	if (ac < 2)
		return;

	int i;
	for (i = 1; i + 1 < ac; i += 2)
	{
		cout << av[i] << " " << av[i + 1] << "\n";
		// start.push_back(strToLongCheck(av[i]));

	}
	if (i < ac)
		cout << ">> " << av[i] << "\n";
}

PmergeMe::~PmergeMe()
{
}

void PmergeMe::disp_pairs(vector<IntPair> pairs, bool has_straggler, int straggler)
{
	PairIt it;
	for (it = pairs.begin(); it < pairs.end(); it++)
		cout << (*it).first << " " << (*it).second << "\n";
	if (has_straggler) cout << straggler << "\n";
}



void PmergeMe::run()
{
	vector<IntPair> pairs;
	int straggler = 0;
	bool has_straggler = false;

	IntIt it;

	for (it = start.begin(); it + 1 < start.end(); it += 2)
	{
		pairs.push_back(IntPair(*it, *(it + 1)));
		// cout << *it << " " << *(it + 1) << "\n";
	}

	if (it != start.end())
	{
		has_straggler = true;
		straggler = *it;
	}

	disp_pairs(pairs, has_straggler, straggler);

	ouroboros.push_back(pairs);



	cout << "\n";
}

// size_t PmergeMe::jacobIndex(int index)
// {
// 	size_t num = 0;

// 	if (index > 64)
// 		return -1;

// 	if (index == 0)
// 		return num;
// 	for (int i = 0; i < index; i++)
// 	{
// 		if (i % 2 == 0)
// 			num = (num << 1) + 1;
// 		else
// 			num = num << 1;
// 	}
// 	num |= 1;
// 	return num;
// }

// size_t PmergeMe::upperBound(size_t num)
// {
// 	if (num == -1UL)
// 		return -1;

// 	size_t jacob = 0;
// 	for (size_t i = 0; num > jacob; i++)
// 		jacob = jacobIndex(i);

// 	return jacob;
// }

// size_t PmergeMe::lowerBound(size_t num)
// {
// 	if (num == -1UL)
// 		return -1;

// 	size_t jacob = -1;
// 	for (size_t i = 64; num < jacob; i--)
// 		jacob = jacobIndex(i);

// 	return jacob;
// }

// size_t PmergeMe::nextJacob(size_t index)
// {
// 	size_t lower = lowerBound(index);
// 	size_t upper = upperBound(index);

// 	if (lower == upper)
// 		lower = lowerBound(index - 1);

// 	if (upperBound(upper) >= size)
// 		return lower + size - index;

// 	return lower + upper - index + 1;
// }

// void PmergeMe::dispVec(vector<int> &vec)
// {
// 	for (size_t i = 0; i < vec.size(); i++)
// 		cout << vec[i] << " ";
// 	cout << "\n\n";
// }

// void PmergeMe::dispVec(const vector<Pair> &ref)
// {
// 	for (size_t i = 0; i < ref.size(); i++)
// 	{
// 		cout << "[" << ref[i].first << " / " << ref[i].second << "] ";
// 	}
// 	cout << "\n\n";
// }

// vector<pair<int, int> > PmergeMe::referencePairs()
// {
// 	vector<pair<int, int> > res;

// 	for (size_t i = 0; i < start.size(); i++)
// 	{
// 		res.push_back(Pair(start[i], -1));
// 	}
// 	return res;
// }

// void PmergeMe::loop()
// {

// 	if (jump > start.size())
// 		return;

// 	dispVec(start);
// 	cout << "_______________________\n\n";

// 	for (size_t i = 0; i < start.size(); i += jump)
// 	{
// 		Pair tmp;

// 		tmp.first = start[i];
// 		tmp.second = start[i + jump / 2];
// 		cout << "a " << tmp.first << " - b " << tmp.second << " | ";
// 	}
// 	cout << "\n";

// 	jump *= 2;
// 	loop();
// }

// PmergeMe::PmergeMe()
// {
// }

// PmergeMe::PmergeMe(size_t size) : size(size), jump(2), compCount(0)
// {
// 	for (size_t i = 0; i < size; i++)
// 		start.push_back(rand() % (size * 10));
// 	top = &start;
// 	loop();
// }

// PmergeMe::~PmergeMe()
// {
// }

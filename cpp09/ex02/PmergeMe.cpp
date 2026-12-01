#include "PmergeMe.hpp"

size_t PmergeMe::jacobIndex(int index)
{
	size_t num = 0;

	if (index > 64)
		return -1;

	if (index == 0)
		return num;
	for (int i = 0; i < index; i++)
	{
		if (i % 2 == 0)
			num = (num << 1) + 1;
		else
			num = num << 1;
	}
	num |= 1;
	return num;
}

size_t PmergeMe::upperBound(size_t num)
{
	if (num == -1UL)
		return -1;

	size_t jacob = 0;
	for (size_t i = 0; num > jacob; i++)
		jacob = jacobIndex(i);

	return jacob;
}

size_t PmergeMe::lowerBound(size_t num)
{
	if (num == -1UL)
		return -1;

	size_t jacob = -1;
	for (size_t i = 64; num < jacob; i--)
		jacob = jacobIndex(i);

	return jacob;
}

size_t PmergeMe::nextJacob(size_t index)
{
	size_t lower = lowerBound(index);
	size_t upper = upperBound(index);

	if (lower == upper)
		lower = lowerBound(index - 1);

	if (upperBound(upper) >= size)
		return lower + size - index;

	return lower + upper - index + 1;
}

void PmergeMe::dispVec(vector<int> &vec)
{
	for (size_t i = 0; i < vec.size(); i++)
		cout << vec[i] << " ";
	cout << "\n\n";
}

void PmergeMe::dispVec(const vector<Pair> &ref)
{
	for (size_t i = 0; i < ref.size(); i++)
	{
		cout << "[" << ref[i].first << " / " << ref[i].second << "] ";
	}
	cout << "\n\n";
}

vector<pair<int, int> > PmergeMe::referencePairs()
{
	vector<pair<int, int> > res;

	for (size_t i = 0; i < start.size(); i++)
	{
		res.push_back(Pair(start[i], -1));
	}
	return res;
}

void PmergeMe::loop()
{

	if (jump > start.size())
		return;

	dispVec(start);
	cout << "_______________________\n\n";

	for (size_t i = 0; i < start.size(); i += jump)
	{
		Pair tmp;

		tmp.first = start[i];
		tmp.second = start[i + jump / 2];
		cout << "a " << tmp.first << " - b " << tmp.second << " | ";
	}
	cout << "\n";

	jump *= 2;
	loop();
}

PmergeMe::PmergeMe()
{
}

PmergeMe::PmergeMe(size_t size) : size(size), jump(2), compCount(0)
{
	for (size_t i = 0; i < size; i++)
		start.push_back(rand() % (size * 10));
	top = &start;
	loop();
}

PmergeMe::~PmergeMe()
{
}

#include "PmergeMe.hpp"

void PmergeMe::dispVec(vector<int> &vec)
{
	for (size_t i = 0; i < vec.size(); i++)
		cout << vec[i] << " ";
	cout << "\n";
}

void PmergeMe::bits(size_t num)
{
	char c;
	for (size_t i = sizeof(num) * 8 - 1; i != -1UL; i--)
	{
		c = ((num >> i) & 1) + '0';
		write(1, &c, 1);
	}
	write(1, "\n", 1);
}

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

void PmergeMe::descend()
{
	for (size_t i = 0; i < size; i++)
		start.push_back(rand() % (size * 10));

	for (jump = 2; jump <= size; jump *= 2)
	{
		for (size_t i = 0; (i * jump + jump) <= size; i++)
		{
			size_t one = i * jump;
			size_t two = i * jump + jump / 2;

			if (*(start.begin() + one) < *(start.begin() + two))
				swap_ranges(start.begin() + one, start.begin() + two, start.begin() + two);
			compCount++;
		}
	}
	cout << "____________________________________\n\n";
}

void PmergeMe::ascend()
{
	for (jump /= 4; jump >= 1; jump = jump / 2)
	{
		// final.insert(final.begin)
		for (size_t i = 0; i < start.size() / jump; i += 2)
		{
			cout << start[i * jump] << " - " << start[(i) * jump +  jump] << " | ";

			// It lower = lower_bound(final.begin(), final.end(), start[nextJacob(i * jump)]);

			// final.insert(lower, start[nextJacob(i * jump)]);
		}
		cout << "\n";
	}
}

void PmergeMe::loop()
{

	srand(time(0));
	start.reserve(size);

	descend();
	dispVec(start);
	cout << "\n";
	ascend();
}

PmergeMe::PmergeMe()
{
	size = 4;
	compCount = 0;
}

PmergeMe::~PmergeMe()
{
}

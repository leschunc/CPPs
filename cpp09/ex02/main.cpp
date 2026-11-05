#include "PmergeMe.hpp"
#include <unistd.h>

#include <list>

size_t size = 8;
size_t jump;
std::vector<int> start;
std::vector<int> final;
size_t compCount = 0;

bool countComp(int a, int b)
{
	compCount++;
	return a < b;
}

void dispVec(std::vector<int> &vec)
{
	for (size_t i = 0; i < vec.size(); i++)
		std::cout << vec[i] << " ";
	std::cout << "\n";
}

void bits(size_t num)
{
	char c;
	for (size_t i = sizeof(num) * 8 - 1; i != -1UL; i--)
	{
		c = ((num >> i) & 1) + '0';
		write(1, &c, 1);
	}
	write(1, "\n", 1);
}

size_t jacobIndex(int index)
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

size_t upperBound(size_t num)
{
	if (num == -1UL)
		return -1;

	size_t jacob = 0;
	for (size_t i = 0; num > jacob; i++)
		jacob = jacobIndex(i);

	return jacob;
}

size_t lowerBound(size_t num)
{
	if (num == -1UL)
		return -1;

	size_t jacob = -1;
	for (size_t i = 64; num < jacob; i--)
		jacob = jacobIndex(i);

	return jacob;
}

size_t nextJacob(size_t index)
{
	size_t lower = lowerBound(index);
	size_t upper = upperBound(index);

	if (lower == upper)
		lower = lowerBound(index - 1);

	if (upperBound(upper) >= size)
		return lower + size - index;

	return lower + upper - index + 1;
}

void loop()
{
	srand(time(0));
	start.reserve(size);
	for (size_t i = 0; i < size; i++)
		start.push_back(rand() % (size * 10));

	// dispVec(start);

	for (jump = 2; jump <= size; jump *= 2)
	{
		// dispVec(start);

		for (size_t i = 0; (i * jump + jump) <= size; i++)
		{
			// dispVec(start);
			size_t one = i * jump;
			size_t two = i * jump + jump / 2;
			if (*(start.begin() + one) < *(start.begin() + two))
				std::swap_ranges(start.begin() + one, start.begin() + two, start.begin() + two);
			compCount++;
			// std::cout << "count " << compCount << "\n_____________________\n\n";
		}
	}

	dispVec(start);
	jump /= 4;

	// final.reserve(start.size());
	// final.insert(final.begin(), *start.begin());
	// final.insert(final.begin(), *(start.begin() + jump));
	final.push_back(*(start.begin() + jump));
	final.push_back(*start.begin());

	jump /= 2;

	dispVec(final);

	// final.insert(final.begin(), *start.begin());

	for (; jump >= 1; jump = jump / 2)
	{
		std::cout << "jump " << jump << "\n";
		for (size_t i = 1; i < start.size() / jump; i += 2)
		{
			// std::cout << "___________________________________\n";
			// dispVec(final);

			std::cout << "i * jump " << i * jump << " | jacob " <<  start[(int)nextJacob(i * jump)] << "\n";

			// std::cout << "f begin " << *final.begin() << " f end " << *(final.end() - 1) << "\n";
			std::vector<int>::iterator lower = std::lower_bound(final.begin(), final.end(), start[(int)nextJacob(i * jump)], countComp);

			// dispVec(final);
			std::cout << "count " << compCount << "\n_____________________\n\n";

			// std::cout << "lower " << *lower << " jacob " << start[(int)nextJacob(i * jump)] << "\n";

			// final.insert(lower, start[i]);

			// dispVec(final);
			// std::cout << "lower " << *lower << "\n";
			// std::cout << "elem " << start[(int)nextJacob(i * jump)] << " | ";
			final.insert(lower, start[(int)nextJacob(i * jump)]);
			// dispVec(final);

			// if (i % 2)
			// 	std::cout << start[i * jump] << " ";
		}
	}

	dispVec(final);
	std::cout << "count " << compCount << "\n_____________________\n\n";

	// std::cout << "jump " << jump << "\n";
	// dispVec(final);
	// std::cout << "\n__________________\n\n";

	// std::cout << "outer--v " << "\n";
	// dispVec(final);
	// std::cout << "\n__________________\n\n";
}

int main()
{

	loop();

	// for (size_t i = 0; i < 15; i++)
	// {
	// 	size_t res = nextJacob(i);

	// 	// bits(jacobIndex(i));
	// 	std::cout << res << " ";
	// }
	// std::cout << "\n";

	return 0;
}

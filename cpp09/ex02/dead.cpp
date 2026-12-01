#include "PmergeMe"

// void PmergeMe::bits(size_t num)
// {
// 	char c;
// 	for (size_t i = sizeof(num) * 8 - 1; i != -1UL; i--)
// 	{
// 		c = ((num >> i) & 1) + '0';
// 		write(1, &c, 1);
// 	}
// 	write(1, "\n", 1);
// }

// void PmergeMe::descend()
// {
// 	for (size_t i = 0; i < size; i++)
// 		start.push_back(rand() % (size * 10));

// 	for (jump = 2; jump <= size; jump *= 2)
// 	{
// 		for (size_t i = 0; (i * jump + jump) <= size; i++)
// 		{
// 			size_t one = i * jump;
// 			size_t two = i * jump + jump / 2;

// 			if (*(start.begin() + one) < *(start.begin() + two))
// 				swap_ranges(start.begin() + one, start.begin() + two, start.begin() + two);
// 			compCount++;
// 		}
// 	}
// 	// cout << "____________________________________\n\n";
// }

// void PmergeMe::ascend()
// {
// 	vector<pair<int, int> > ref = referencePairs();

// 	dispVec(start);
// 	final.insert(final.begin(), start[0]);
// 	ref[0].second = 0;

// 	for (jump /= 4; jump >= 1; jump = jump / 2)
// 	{
// 		for (size_t i = 0; i < start.size() / jump; i += 2)
// 		{
// 			cout << start[i * jump] << " - " << start[(i)*jump + jump] << " | ";

// 			size_t curr = i * jump + jump;

// 			It lower = lower_bound(final.begin(), final.end(), start[curr]);
// 			final.insert(lower, start[curr]);

// 			// final.insert(lower, start[nextJacob(i * jump)]);
// 		}
// 		cout << "\n";
// 	}
// 	dispVec(ref);
// 	dispVec(final);
// }

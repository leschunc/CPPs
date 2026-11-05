#include <vector>
#include <iostream>
#include <algorithm>
#include <cmath>

using std::cout;
using std::vector;
typedef std::vector<int> IntVec;
typedef std::vector<int>::iterator It;

void lowBinInsert(IntVec &vec, const It &begin, const It &end, int value, bool (*f)(int, int))
{
	vec.insert(std::lower_bound(begin, end, value, f), value);
}
static int comp_count;

bool countComp(int a, int b)
{
	comp_count++;
	return a < b;
}

int main()
{

	srand(time(0));

	IntVec nums;

	for (size_t i = 0; i < 10; i++)
		nums.push_back(rand() % 100);

	std::sort(nums.begin(), nums.end());

	size_t factor = 1 << 4;

	for (size_t i = 0; i < factor; i++)
		lowBinInsert(nums, nums.begin(), nums.end(), rand() % factor, countComp);

	for (size_t i = 0; i < nums.size(); i++)
		cout << nums[i] << " ";
	cout << "\n";

	cout << nums.size() << "\n";

	cout << "total count: " << comp_count << " ";

	return 0;
}

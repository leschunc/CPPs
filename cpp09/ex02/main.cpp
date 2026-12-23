#include "PmergeMe.hpp"

int main(int ac, const char *av[])
{

	try
	{
		PmergeMe pMergeMe(ac, av);
		// pMergeMe.~PmergeMe();
		// pMergeMe.~PmergeMe();
		// pMergeMe.~PmergeMe();
		// PmergeMe *ptr = new PmergeMe(ac, av);
		// (void)ptr;
		
		// throw std::range_error("");
		// pMergeMe.run();
	}
	catch(const std::runtime_error& e)
	{
		std::cerr << e.what() << '\n';
		return 1;
	}

	// cout << "\n>>>>>> Sort here\n\n";
	
	return 0;
}

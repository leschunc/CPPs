#include <iostream>

using std::cout;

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

// size_t nextJacob(size_t index, size_t size)
// {
// 	size_t lower = lowerBound(index);
// 	size_t upper = upperBound(index);

// 	if (lower == upper)
// 		lower = lowerBound(index - 1);

//     if (lower + upper - index + 1 > size - lower)
//         return lower + upper - index + 1 - 2;
// 	return lower + upper - index + 1;
// }

size_t nextJacob(size_t index, size_t size)
{
    size_t lower = lowerBound(index);
    size_t upper = upperBound(index);

    if (lower == upper)
        lower = lowerBound(index - 1);

    if (upperBound(upper) >= size)
        return lower + size - index;

    return lower + upper - index + 1;
}

int main()
{

    for (size_t size = 0; size < 20; size++)
    {
        for (size_t i = 0; i < size; i++)
        {
            size_t jac = nextJacob(i, size);
            cout << jac << " ";
        }
        cout << "\n";
    }

    return 0;
}

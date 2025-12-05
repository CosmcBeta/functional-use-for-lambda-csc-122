#include <algorithm>
#include <array>
#include <functional>
#include <iostream>

constexpr std::array<int, 10> ARRAY_VALUES = {19, 29, 40, 8, 33, 45, 30, 49, 44, 43};

struct
{
	bool operator()(int a, int b)
	{
		return a > b;
	}
} greaterStruct;

struct
{
	bool operator()(int a, int b)
	{
		return a < b;
	}
} lessStruct;

void printArray(std::array<int, 10> nums)
{
	for (int num : nums) std::cout << num << " ";
	std::cout << std::endl;
}

int main()
{
	std::array<int, 10> nums = ARRAY_VALUES;

	// No third argument
	std::sort(nums.begin(), nums.end());
	printArray(nums);

	// Greater function
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), std::greater<int>());
	printArray(nums);

	// Less function
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), std::less<int>());
	printArray(nums);

	// Lambda greater
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), [](int a, int b) { return a > b; });
	printArray(nums);

	// Lambda less
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), [](int a, int b) { return a < b; });
	printArray(nums);

	// Struct greater
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), greaterStruct);
	printArray(nums);

	// Struct less
	nums = ARRAY_VALUES;
	std::sort(nums.begin(), nums.end(), lessStruct);
	printArray(nums);

	return 0;
}

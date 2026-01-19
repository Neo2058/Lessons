#pragma once
#include <cassert>
#include <vector>
using namespace std;


#ifndef NDEBUG
	#define DBG_ASSERT(x) assert(x)
#else
	#define DBG_ASSERT(x) ((void)0)
#endif // !NDEBUG


template <typename T>
inline T& dbg_at(std::vector<T>& v, size_t i)
{
	DBG_ASSERT(i < v.size());
	return v[i];
}

template <typename T>
inline T& dbg_at(vector<vector<T>>& v, size_t i, size_t j)
{
	DBG_ASSERT(i < v.size());
	DBG_ASSERT(j < v[i].size());
	return v[i][j];
}
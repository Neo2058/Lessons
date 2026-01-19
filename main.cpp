#include <iostream>
#include <vector>
#include <stdexcept>
#include <cstdlib>
#include <random>
#include "debug.h"

void Dynamic_Memory_С23(size_t rows, size_t cols);

int main() {

    Dynamic_Memory_С23(5, 6);

}

void Dynamic_Memory_С23(size_t rows, size_t cols)
{
    mt19937 gen(random_device{}());
    uniform_int_distribution<int> dist(0, 19);

    try
    {
        if (rows <= 0 || cols <= 0)
        {
            throw invalid_argument("Размеры массива должны быть больше 0");
        }

        vector<vector<int>> arr(rows, vector<int>(cols));

        // Заполнение
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                dbg_at(arr, i, j) = dist(gen);
        // Вывод
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
                cout << dbg_at(arr, i, j) << "\t";
            cout << "\n";
        }
    }
    catch (const invalid_argument& e)
    {
        cout << "Ошибка аргументов: " << e.what() << endl;
    }
    catch (const out_of_range& e)
    {
        cout << "Выход за пределы массива: " << e.what() << endl;
    }
    catch (const bad_alloc& e)
    {
        cout << "Ошибка выделения памяти: " << e.what() << endl;
    }
    catch (const exception& e)
    {
        cout << "Другая ошибка: " << e.what() << endl;
    }
}


void Dynamic_Memory_middle(int rows, int cols)
{
    try
    {
        if (rows <= 0 || cols <= 0)
        {
            throw invalid_argument("Размеры массива должны быть больше 0");
        }

        vector<vector<int>> arr(rows, vector<int>(cols));

        // Заполнение (at() в Debug, [] в Release)
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                #ifdef _DEBUG
                    int& cell = arr.at(i).at(j);
                #else
                    int& cell = arr[i][j];
                #endif

                cell = rand() % 20;
            }
        }

        // Вывод
        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                #ifdef _DEBUG
                    cout << arr.at(i).at(j) << "\t";
                #else
                    cout << arr[i][j] << "\t";
                #endif
            }
            cout << endl;
        }
    }
    catch (const invalid_argument& e)
    {
        cout << "Ошибка аргументов: " << e.what() << endl;
    }
    catch (const out_of_range& e)
    {
        cout << "Выход за пределы массива: " << e.what() << endl;
    }
    catch (const bad_alloc& e)
    {
        cout << "Ошибка выделения памяти: " << e.what() << endl;
    }
    catch (const exception& e)
    {
        cout << "Другая ошибка: " << e.what() << endl;
    }
}



void Dynamic_Memory_junior(int rows, int cols)
{

	int** arr = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		arr[i] = new int[cols];
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			arr[i][j] = rand() % 20;
		}
	}

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			cout << arr[i][j] << "\t";
		}

		cout << endl;
	}

	for (int i = 0; i < rows; i++)
	{
		delete[] arr[i];
	}

	delete[] arr;
}

void FillArray(int* const arr, const int size)
{
    mt19937 gen(random_device{}());
    uniform_int_distribution<int> dist(0, 19);

	for (int i = 0; i < size; i++)
	{
		arr[i] = dist(gen);
	}
}

void ShowArray(const int* const arr, const int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

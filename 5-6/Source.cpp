


#include <iostream>

using namespace std; 

const int SIZE = 100; 

class sortedList
{
private:
	int length;
	string names[SIZE]; 


public: 
	sortedList()
	{
		length = 0; 
	}
	~sortedList() {}

	void insertItem(string item)
	{
		int location = 0; 
		location = binarySearch(item); 
		for (int i = length; i > location; i--)
		{names[i] = names[i - 1];}
		names[location] = item; 
		length++; 
	}

	bool isFull()
	{
		return (length == SIZE);
	}

	bool isEmpty()
	{
		return (length == 0); 
	}


	void deleteItem(string item)
	{
		int location = 0; 
		location = linearSearch(item); 

		if (location < length && names[location] == item)
		{
			for (int i = location - 1; i < length; i++)
			{
				names[i - 1] = names[i];
			}
			length--; 
		}
		else {
			cout << "Item not found"; 
		}
	}

	int linearSearch(string name)
	{
		int location{}; 

		while (location < length && names[location] < name )
		{
			location++;
		}

		return location; 
	}

	int binarySearch(string item)
	{
		int first = 0; 
		int midPt = 0;
		int last = length -1; 

		while (true)
		{
			if (first > last)
			{
				return first; 
			}

			midPt = (first + last) / 2;


			if (item == names[midPt])
				return midPt; 

			else if (item > names[midPt])
			{
				first = midPt + 1; 
			}

			else
			{
				last = midPt - 1; 
			}
		}

	}

};

int main()
{




	return 0; 
}
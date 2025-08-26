#include <iostream>

using namespace std;

template < typename T>

class Inventory
{
private:
	int capacity_;
	int size_;
	T* pItems_;

public:
	Inventory(int capacity = 10) :
		capacity_{ capacity > 0 ? capacity : 1 },
		size_{0},
		pItems_{ new T[capacity_] }
	{}
	

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}
	
	void AddItem(const T& item);
	void RemoveLastItem();
	int GetSize() const;
	int GetCapacity() const;
	void printAllItems() const;
	void PrintInfo() const;
};

template <typename T>
void Inventory<T> ::AddItem(const T& item)
{
	if (size_ < capacity_)
	{
		pItems_[size_++] = item;
	}
	else
	{
		cout << "인벤토리가 꽉 찼습니다!" << endl;
	}
	return;
}

template <typename T>
void Inventory<T> ::RemoveLastItem()
{
	if (size_ > 0)
	{
		--size_;
	}
	else
	{
		cout << "인벤토리가 비어있습니다." << endl;
	}
	return;
}
template<typename T>
int Inventory<T> :: GetSize() const
{
	return size_;
}

template<typename T>
int Inventory<T> :: GetCapacity() const
{
	return capacity_;
}

template<typename T>
void Inventory<T> ::printAllItems() const
{
	if (size_ > 0)
	{
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i].PrintInfo();
		}
	}
	else
	{
		cout << "(비어있음)" << endl;
	}
	return;
}

template<typename T>
void Inventory<T> :: PrintInfo() const
{
	cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
}
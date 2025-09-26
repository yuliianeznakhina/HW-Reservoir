#pragma once
#include<iostream>
using namespace std;

class Reservoir
{
	char* name;
	double width;
	double length;
	double depth;
public:
	Reservoir();
	Reservoir(const char* n, double w, double l, double d);
	~Reservoir();

	double Capacity() const;
	double Area() const;
	bool CompareName (const char* type) const;
	bool CompareArea(Reservoir obj) const;
	void Copy(const Reservoir& obj);

	char* GetName() const;
	double GetWidth() const;
	double GetLength() const;
	double GetDepth() const;

	void SetName(char* n);
	void SetWidth(double w);
	void SetLength(double l);
	void SetDepth(double d);
};

Reservoir::Reservoir()
{
	name = nullptr;
	width = 0;
	length = 0;
	depth = 0;
}

Reservoir::Reservoir(const char* n, double w, double l, double d)
{
	if (name != nullptr)
	{
		delete[] name;
	}

	name = new char [strlen(n)+1];
	strcpy_s(name, strlen(n) + 1, n);

	width = w;
	length = l;
	depth = d;
}

Reservoir::~Reservoir()
{
	delete[] name;
}

double Reservoir::Capacity() const
{
	return width * length * depth;
}

double Reservoir::Area() const
{
	return width * length;
}

bool Reservoir::CompareName(const char* type) const
{
	if (strcmp(name, type) == 0)
	{
		return true;
	}
	return false;
}

bool Reservoir::CompareArea(Reservoir obj) const
{
	if (CompareName(obj.name))
	{
		if (Area() == obj.Area()) {
			return true;
		}
	}
	return false;
}

void Reservoir::Copy(const Reservoir& obj)
{
	name = new char[strlen(obj.name) + 1];
	strcpy_s(name, strlen(obj.name) + 1, obj.name);
	width = obj.width;
	length = obj.length;
	depth = obj.depth;
}

char* Reservoir::GetName() const
{
	return name;
}

double Reservoir::GetWidth() const
{
	return width;
}

double Reservoir::GetLength() const
{
	return length;
}

double Reservoir::GetDepth() const
{
	return depth;
}

void Reservoir::SetName(char* n)
{
	if (name != nullptr)
	{
		delete[] name;
	}

	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);
}

void Reservoir::SetWidth(double w)
{
	width = w;
}

void Reservoir::SetLength(double l)
{
	length = l;
}

void Reservoir::SetDepth(double d)
{
	depth = d;
}

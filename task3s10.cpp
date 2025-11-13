#include <iostream>
using namespace std;
class Box
{
	friend void PrintLength(Box);
public :
	Box(int l)
	{
		length = l;
	}

private:
	int length ;
};
void PrintLength(Box b)
{
	cout << "Value of length : " << b.length;
}
int main()
{
	Box b(10);
	PrintLength(b);
}

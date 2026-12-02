#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int ln = n/2;
	for(int i =0; i<=n;i++)
	{
		int len_t = ln - abs(ln-i);
		for (int j = (ln-len_t);j>=1;j--)
		{
			cout <<' ';
		}
		int len_star = 2*len_t +1;
		for (int j = 1; j<=len_star;j++)
		{
			cout<<'*';
		}
		cout<<'\n';
	}
	return 0;
}

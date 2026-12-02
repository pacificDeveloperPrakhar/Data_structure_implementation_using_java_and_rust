#include<stdio>
int main()
{
	int t;
	cin<<t;
	while(t--)
	{
		int n;
		int k;
		cin<<n;
		cin<<k;
		vector<int> arr(n);
		for(int i =0;i<n;i++)
		{
			cin<<arr[i];
		}
		int sum =0;
		int count = 0;
		int j=0;
		for(int i=0;i<n;i++)
		{
			if((i-j+1)>k)
			{
				if(sum%k ==0)
				{
					count+=1;
				}
				else
				{
					sum-=arr[j];
				}
			}
			sum+=arr[i]
		}
	}
	return count;
}
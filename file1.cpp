#include <iostream>
#include <string>
using namespace std;
int main(){
	int n; cin >> n;
	string x;   cin >> x;
	int count = 0;

	for (int i = 0; i < n - 1; i++) //بنقارن الاول بالثاني
	{
		if (x[i] == x[i + 1])
			count++;
	}


	cout << count << endl;

	return 0;
}

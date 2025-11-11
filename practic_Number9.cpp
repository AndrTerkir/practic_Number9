#include <iostream>
#include <ctime>

using namespace std;

int main()
{
	setlocale(LC_ALL, "Rus");
	int num;
	cout << "[+] Введите число : ";
	cin >> num;
	while (true)
	{
		int i = 1;
		if (num == 0) break;
		else if (num >= 1 and num <= 15)
			while (i <= num)
			{
				cout << "[ + ] Цикл отработал. Круг: " << i << endl;
				i++;
			}
		else cout << "Ошибка ввода!\n";
		cout << "[+] Введите число : ";
		cin >> num;
	}










	int _;
	cin >> _;
	return 0;
}
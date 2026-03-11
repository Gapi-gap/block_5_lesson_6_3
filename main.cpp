#include<iostream>
#include<string>

bool find_substring_light_rabin_karp(const std::string& str,const std::string& find_str, int&hash)
{
	
	for (int i = 0; i <= str.size() - find_str.size(); i++)
	{
		bool find = true;
		for (int index = 0;index+i<str.size() && index < find_str.size(); index++)
		{
			if (str[i + index] != find_str[ index])
			{
				find = false;
				break;
			}
		}
		if (find)
		{
			hash = i;
			return true;
		}
	}

	return false;
}


int main()
{
	setlocale(LC_ALL, "ru");
	std::string str;
	std::cout << "Введите строку, в которой будет осуществляться поиск: ";
	getline(std::cin, str);
	int hash = -1;
	bool exit = true;
	while (exit)
	{
		std::cout << "Введите подстроку, которую нужно найти: ";
		std::string str_find;
		std::cin >> str_find;
		if (find_substring_light_rabin_karp(str, str_find, hash))
			std::cout << "Подстрока " << str_find << " найдена по индексу " << hash << std::endl;
		else
			std::cout << "Подстрока " << str_find << " не найдена" << std::endl;
		if (str_find == "exit")
			exit = false;
	}
	return EXIT_SUCCESS;
}
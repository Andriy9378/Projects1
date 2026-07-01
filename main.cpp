#include <iostream>
#include <string>

int main()
{
	std::string text;
	int counter = 0;
	bool in_number = false;

	std::getline(std::cin, text);

	for (int i = 0; i < text.size(); i++)
	{
		if (std::isdigit(text[i]))
		{
			if (!in_number)
			{
				in_number = true;
				counter++;
			}
		}

		else
		{
			in_number = false;
		}
	}

	std::cout << counter << std::endl;

	return 0;
}
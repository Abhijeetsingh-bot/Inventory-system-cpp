
#include <iostream>
#include <string>
int main()
{
	
	std::string Inventory[5];
	std::string item;
	int slot;
	int choice;
	do
	{
	std::cout << "\n1. ADD item\n";
	std::cout << "2. Remove item\n";
	std::cout << "3. Show inventory\n";
	std::cout << "4. Exit\n";
	std::cout << "\nEnter your choice: ";
	std::cin >> choice;


		if (choice == 1)
		{
			std::cout << "\nEnter Slot number: ";
			std::cin >> slot;
			std::cout << "\nEnter Item: ";
			std::cin >> item;
			if (slot >= 1 && slot <= 5)
			{
				Inventory[slot - 1] = item;
			}
			else
			{
				std::cout << "\nInvalid slot!!\n";
			}
		
		}
		else if (choice == 2)
		{
			std::cout << "\nEnter slot number: ";
			std::cin >> slot;
			if (slot >= 1 && slot <= 5)
			{
				Inventory[slot - 1] = "";
				std::cout << "Slot item removed.";
			}
			else
			{
				std::cout << "Invalid slot!!\n";
			}
		}
		else if (choice == 3)
		{
			for (int i = 0; i < 5; i++)
			{
				if (Inventory[i].empty())
				{
					std::cout << "Slot " << i + 1 << ": Empty" << '\n';
				}
				else
				{
					std::cout << "Slot " << i + 1 << ": " << Inventory[i] << '\n';
				}
			}


		}
		else if (choice == 4)
		{
			std::cout << "EXITING...";
		}
		else
		{
			std::cout << "Invlid choice !!\n";
		}
	} while (choice != 4);
	return 0;
 }

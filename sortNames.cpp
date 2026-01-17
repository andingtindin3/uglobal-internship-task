#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <algorithm> // Required for std::sort

/**
 * Task: Write a C++ program that reads a list of names, sorts them,
 * and allows the user to repeat the process or exit.
 */
 
int main()
{   
	char choice;
	do{
		int nameCount;
	
		std::cout << "Enter number of names you would like to sort: ";
			if(!(std::cin>>nameCount)) {
			std::cerr << "Invalid input. Please enter a number." << std::endl;
			// clear error flags and skip invalid input
			std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = 'y'; // Set to continue to let them try again
            continue;
		}
	
		// Clear the input buffer before using getline
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	
		// Store the names in a std::vector<std::string>
    	std::vector<std::string> names;
    	names.reserve(nameCount); // Optimize by reserving memory
	
		if (nameCount > 0){
			std::cout << "Please enter the " << nameCount << " names (one per line):" << std::endl;
			//taking input
			for(int i=0;i< nameCount;i++){
				std::string name;
				std::cout << "Name" << (i+1) << ": ";
				if(std::getline (std::cin, name)) {
					names.push_back(name); 
				}
			}
			// Sort them using std::sort. By default, std:: uses the < operator for strings 
			// that perfoms alphabetical sorting
			std::sort(names.begin(), names.end());

			// Output the sorted list
			std::cout << "\n--- Sorted List of Names ---" << std::endl;
    		for (size_t i = 0; i < names.size(); ++i) {
    			std::cout << names[i] << std::endl;
    		}
		} else {
			std::cout <<"No names to sort." << std::endl;
		}
		
		// Prompt user to continue or exit	
    	std::cout << "\nWould you like to continue (y) or exit (n)? ";
        std::cin >> choice;
        
        // Clear the buffer again so the next loop's cin >> nameCount works correctly
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	} while (choice == 'y'|| choice == 'Y');
	
	std::cout << "Exiting program. Goodbye!" << std::endl;

	return 0;
}

Name Sorter Program (C++) - Internship Submission



Approach



This program is designed to read a user-defined number of names, store them efficiently, and sort them alphabetically.



Key Features:



1. Dynamic Input: Uses std::vector to handle a variable number of names.
   
2. Robust Input Handling: Includes logic to clear the input buffer (std::cin.ignore) to prevent issues when mixing numeric input and string input.
   
3. C++98 Compatibility: Uses traditional index-based loops to ensure the code compiles on older systems/compilers.
   
4. Interactive Loop: Added a "Continue or Exit" feature to allow multiple sorting sessions without restarting the program.



How to Compile and Run



1. Open a terminal or command prompt.
2. Navigate to the folder containing sortNames.cpp.
3. Compile using g++:

&nbsp;	g++ sortNames.cpp -o sortNames



4. Run the executable:

&nbsp;	.sortNames


# Call-Detail-Record-Summariser
CDR Management System

1. Project Overview

The CDR (Call Detail Record) Management System is a C++ console-based application used to store, manage, display, and analyze call records.

It maintains caller and receiver mobile numbers, call date, time, and call duration. It also provides statistical summaries and file handling features.

2. Technologies Used

- Programming Language: C++
- Header Files: iostream, fstream, cmath, cstring
- Concepts: OOP, Structures, Templates, Arrays, Classes
- File Handling: Text Files

3. Features

- Add new call records.
- Validate mobile numbers.
- Store date and time details.
- Display all call records.
- Calculate total calls and duration.
- Calculate average call duration.
- Find minimum and maximum call duration.
- Calculate square root of total duration.
- Sort call durations.
- Save records in a file.
- Read saved records.
- Generate a report file.

4. Data Structures Used

Structure

- Date: Stores day, month, and year.
- Time: Stores hours and minutes.
- Call: Stores caller, receiver, date, time, and duration.

Templates

- findMax(): Finds the maximum value.
- findMin(): Finds the minimum value.
- sortArray(): Sorts an array.
- CallQueue: Stores elements using a template class.

5. File Handling

The project uses two text files:

- cdr.txt – Stores call records.
- report.txt – Stores the total number of calls in the current session.

6. Menu Options

Option| Function
1| Add Call
2| Display Calls
3| Summary
4| Save Records
5| Read Records
6| Generate Report
7| Exit

7. How to Run the Project

1. Install a C++ compiler such as GCC or MinGW.
2. Copy the source code into a file named "main.cpp".
3. Open the terminal in the project folder.
4. Compile the program:

g++ main.cpp -o cdr

5. Run the program:

./cdr

For Windows:

cdr.exe

8. Applications

- Call record management.
- Basic telecom data analysis.
- Call duration calculation.
- Record storage and reporting.

9. Future Improvements

- Search records by mobile number.
- Delete and update call records.
- Add a graphical user interface.
- Generate detailed reports.
- Add password-based login.

10. Conclusion

The CDR Management System demonstrates the practical implementation of C++ programming concepts such as structures, classes, templates, arrays, sorting, mathematical functions, and file handling.

It provides a simple way to manage and analyze call detail records.

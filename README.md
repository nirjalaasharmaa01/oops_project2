 Cloud Kitchen Recipe Cost & Margin Calculator

. Project Overview
The Cloud Kitchen Recipe Cost & Margin Calculator is a C++ console-based application designed to calculate the cost price, selling price, and profit margin of different food recipes.

It allows users to enter dish names, ingredient details, quantities, prices, and servings. The system calculates the cost per serving and suggests a selling price based on the target profit margin.

. Domain
Food Ordering / Cloud Kitchen Management

. Poblem Statement
Cloud kitchens need to calculate the cost of ingredients and determine suitable selling prices for their dishes. This project automates recipe cost analysis and identifies dishes that do not meet the required profit margin.

. Project Objectives
- Calculate the cost of recipes.
- Calculate cost per serving.
- Determine selling price based on target margin.
- Find maximum and minimum recipe costs.
- Identify low-margin dishes.
- Apply C++ OOP concepts.

. Features
- User input for dish and ingredient details.
- Supports multiple recipes.
- Calculates total ingredient cost.
- Calculates cost per serving.
- Calculates selling price.
- Displays profit margin.
- Flags low-margin dishes.
- Generates a formatted recipe cost report.

. Technologies Used
- Programming Language: C++
- Compiler: GCC / MinGW
- IDE: VS Code
- Libraries: iostream, iomanip, string

. OOP Concepts Used

 Concept - Implementation 
 Structure - Ingredient 
 Classes & Objects - Recipe, CostAnalyzer 
 Array of Objects - Stores multiple recipes 
 Function Templates - total(), maximum(), minimum() 
 Constant Member - targetMargin 
 Const Functions - report(), display() 
 Libraries & I/O - User input and formatted output 

 . Formula Used

 1. Total Ingredient Cost
Total Cost = Quantity × Price per Unit (summed for all ingredients)

 2. Cost Per Serving
Cost Per Serving = Total Ingredient Cost / Number of Servings

 3. Selling Price
Selling Price = Cost Per Serving / (1 - Target Margin / 100)

 4. Profit Margin
Profit Margin = ((Selling Price - Cost Per Serving) / Selling Price) × 100

 How to Run

Step 1: Clone the Repository

git clone YOUR_REPOSITORY_URL


Step 2: Open Project Folder

cd Cloud-Kitchen-Recipe-Calculator


Step 3: Compile the Program

g++ main.cpp -o kitchen


Step 4: Run the Program

For Windows:

kitchen.exe

 Sample Output:


CLOUD KITCHEN RECIPE COST CALCULATOR

Enter Target Profit Margin (%): 40
Enter Number of Dishes: 2

========== CLOUD KITCHEN REPORT ==========

Target Margin: 40%

Dish              Cost/Serving  Selling Price  Margin  Status
Pizza             80            133.33         40      Good
Burger            80            133.33         40      Good

Total Cost: 160
Maximum Cost: 80
Minimum Cost: 80

==========================================


 Project Deliverables
- C++ source code (main.cpp)
- Console-based application
- Recipe cost report
- Selling price and margin calculation
- Low-margin dish identification

 Future Enhancements
- Store recipe data in files.
- Add update and delete recipe options.
- Generate detailed profit reports.
- Add a graphical user interface.
- Manage customer food orders.

 Conclusion
The Cloud Kitchen Recipe Cost & Margin Calculator provides a simple way to manage recipe costs and selling prices. It demonstrates the practical application of C++ Object-Oriented Programming, function templates, structures, and constant members.


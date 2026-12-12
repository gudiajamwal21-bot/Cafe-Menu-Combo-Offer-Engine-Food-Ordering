# Restaurant Billing System

## About the Project
Restaurant Billing System is a menu-driven C++ project that calculates food bills for single items, multiple items, and combo offers. It also adds tax and service charges to the final bill.

## Features
- Enter food item name, category, and price.
- Calculate the bill for a single item.
- Calculate the total bill for multiple items.
- Apply discounts on combo offers.
- Calculate 5% tax and 2% service charge.
- Display the final bill.

## Concepts Used
- **Structure:** Stores item name, category, and price.
- **Class and Objects:** The Order class handles billing operations.
- **Constructor:** Initializes tax and service charge.
- **Function Overloading:** Three `priceOrder()` functions calculate prices for single items, multiple items, and combo offers.
- **Arrays:** Store multiple menu items.

## Technology Used
- Programming Language: C++

## How to Compile and Run

**Step 1:** Open the project folder in VS Code.

**Step 2:** Open the terminal.

**Step 3:** Compile the program:

```bash
g++ "restaurant billing.cpp" -o billing
```

**Step 4:** Run the program in Windows PowerShell:

```powershell
.\billing.exe
```

## Menu Options
1. Single Item
2. Multiple Items
3. Combo Offer

## Conclusion
This project demonstrates the use of C++ concepts like classes, objects, constructors, arrays, structures, and function overloading in a simple restaurant billing system.

# 🎒 Inventory Management System – C++

A simple console-based Inventory Management System developed using **C++**.

This program allows users to manage a small inventory of 5 slots. Users can add items, remove items, view their inventory, and exit the program through a menu-driven interface.

## 🎮 Features

- **Add Item:** Add an item to a selected inventory slot.
- **Remove Item:** Remove an item from a selected slot.
- **Show Inventory:** Display all 5 inventory slots and their contents.
- **Empty Slot Detection:** Automatically identifies and displays empty slots.
- **Slot Validation:** Prevents users from accessing invalid slot numbers.
- **Menu-Driven System:** Allows users to perform multiple operations until they choose to exit.

## 🛠️ Technologies Used

- Language: C++
- Header Files:
  - `<iostream>` – Input and output operations.
  - `<string>` – String handling and item storage.

## 🧠 C++ Concepts Practiced

This project helped me practice the following C++ concepts:

- Arrays
- Strings
- Do-while loops
- For loops
- If-else conditional statements
- User input and output
- Array indexing
- String functions (`.empty()`)
- Basic input validation
- Menu-driven programming

## ⚙️ How to Run

1. Clone this repository:

   ```bash
   git clone YOUR_REPOSITORY_LINK
   ```

2. Open the project folder.

3. Compile the source file:

   ```bash
   g++ main.cpp -o InventorySystem
   ```

4. Run the program:

   **Windows:**
   ```bash
   InventorySystem.exe
   ```

   **Linux / macOS:**
   ```bash
   ./InventorySystem
   ```

## 📋 Menu Options

| Option | Action |
|:---:|---|
| 1 | Add an item |
| 2 | Remove an item |
| 3 | Show inventory |
| 4 | Exit the program |

## 📦 How It Works

- The inventory contains 5 available slots.
- Each slot can store an item name.
- Users select a slot number between 1 and 5.
- Adding an item stores its name in the selected slot.
- Removing an item makes the selected slot empty.
- The Show Inventory option displays all slots and their current status.
- The program continues running until the user selects Exit.

## 📚 What I Learned

While developing this project, I learned how to use arrays and strings to store and manage data.

I also practiced loops, conditional statements, array indexing, and string functions. This project helped me understand how inventory systems in games can work at a basic level.

## 🚀 Future Improvements

- Prevent adding items to already occupied slots.
- Allow item names containing spaces.
- Add item stacking functionality.
- Increase inventory capacity.
- Add item categories and descriptions.
- Introduce a search item feature.

---

**Project:** 03 – Inventory Management System  
**Language:** C++  
**Type:** Console-Based Application  
**Status:** Completed ✅

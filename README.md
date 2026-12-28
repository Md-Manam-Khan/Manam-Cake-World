# 🎂 Manam Cake World

A console-based bakery ordering system in C++ demonstrating core **Object-Oriented Programming** concepts — inheritance, runtime polymorphism, function overloading, and operator overloading — through an interactive cake and drink ordering menu.

## 📚 Course
CSE 206 – Object Oriented Programming Sessional
CSE, Level 2, Term 2

## 🍩 Features

- **Abstract base class** `food` with pure virtual functions (`taste`, `getName`, `getPrice`)
- **Multi-level inheritance** for drinks (`drink → water → mojo → cocacola → coffee → lemonade`)
- **Multiple inheritance** for combo items (`whole : public cake, public drink`)
- **Runtime polymorphism** via base class pointers (`food*`)
- **Operator overloading** (`Bill operator+`) for combining bills
- **Function overloading** (`thank()`, `discount()`)
- **Friend function** to edit private flavour members of `rainbow_cake`
- Interactive menu system: single items, combos, whole packages, discounts, and a mock payment flow
- Hidden **Developer Option** (passcode-protected) to test polymorphism and operator overloading directly

## 🚀 How to Run

```bash
g++ -o cakeworld Manam_Cake_World.cpp
./cakeworld
```

1. Enter `1` at the welcome prompt to access the menu.
2. Choose a cake, drink, combo, or the whole package.
3. Proceed through the discount and payment flow.
4. Optional: select **Developer Option** (`5`) from the main menu with passcode `MANAM_OOP` to explore internal demos.

## 🛠️ Tech Stack

- C++ (STL: `<vector>`, `<string>`)

## 👤 Author

**Md. Manam Shafil Khan**
[GitHub](https://github.com/Md-Manam-Khan)"# Manam-Cake-World" 

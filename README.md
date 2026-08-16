# E7GEZLY OOP Booking Engine

## Project Objective
A console-based booking engine built from scratch to solidify foundational Software Engineering and Classical OOP concepts without relying on advanced standard libraries (like STL vectors or smart pointers). The project focuses on rigorous architecture, raw memory management, and advanced C++ inheritance models.

## Architectural Highlights

### Abstraction & Encapsulation
The project centers around the `Person` Abstract Base Class (ABC). Abstraction is enforced by declaring pure virtual functions such as `virtual void displayRole() = 0;`. 
Attributes like `ID`, `FirstName`, and `LastName` are strictly encapsulated using `protected` access specifiers for derived class utility, and `private` members are heavily utilized across derived classes, accessible only via secure setter and getter methods.

### Inheritance Mastery
The engine employs a multi-level inheritance hierarchy. `Staff` inherits from `Person`, while specific roles like `Manager` and `SystemAdmin` inherit from `Staff`. To prevent further inheritance from concrete leaf nodes, the `final` keyword is explicitly used:
```cpp
class Manager final : public Staff
```

### The Diamond Problem
The `PlayerTrainer` class showcases complex Multiple Inheritance by inheriting from both `Staff` and `GymMember`. Since both base classes inherit from `Person`, the project elegantly avoids duplicate `Person` object instantiation (The Diamond Problem) through **Virtual Inheritance**:
```cpp
class Staff : virtual public Person
class GymMember : virtual public Person
```
The most-derived `PlayerTrainer` class then properly initializes the virtual base class by explicitly calling the `Person` constructor.

### Polymorphism & Dynamic Binding
Dynamic binding is leveraged to handle different user types at runtime. In the core execution loop, an array of base class pointers (`Person*`) is utilized to point to various derived objects on the heap. By invoking:
```cpp
persons[i]->displayRole();
```
C++ uses the vtable to correctly dispatch the overridden methods for `Manager`, `SystemAdmin`, `GymMember`, etc., dynamically demonstrating Polymorphism.

### Memory Management
Zero memory leaks are guaranteed through strict manual heap management. Objects are instantiated dynamically using raw pointers (`new Staff(...)`), and cleanup is handled safely via `delete`. Crucially, `Person` defines a **Virtual Destructor** (`virtual ~Person() {}`), ensuring that deleting a derived object via a base pointer safely invokes the entire destructor chain down to the most-derived class. Additionally, proper constructor chaining is used universally to establish object states safely from the base up.

### Advanced Integrations
- **Composition**: Used effectively to build the `TimeSlot` class, which aggregates `TimePoint` and `Date` structs.
- **Static Members**: Employed to manage global state securely, such as using `static int totalBookings` for generating sequential IDs.
- **Friend Functions**: Used to grant controlled access for distinct operational processes, such as `friend void printReceipt(const Booking& b);` generating formatted outputs outside the class scope.
- **Operator Overloading**: Implemented effectively in the `TimePoint` struct via `TimePeriod operator-(const TimePoint& time) const;` to calculate elapsed booking durations intuitively.

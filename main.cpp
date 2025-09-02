Lab 2

Main Function

2) Main function in the C++ allow to initiates the program,serves as a starting point of execution . In Java , If the main method was not static, it would require code to have already run in order for it to be invoked. 


3)Return type : 
C++                                                         Java
 
Integer                                                       void

Parameters : 
C++                                                         Java
 
Optional                                                       Mandatory

Access modifiers : 
C++                                                         Java
 
None,because of global function                  public and static

4) It means the return type is integer, 0 to demonstrate the success
In Java using System.exit(int)


Variables


2) Memory usage : primitive types use stack memory, reference types use heap memory
3)If i recall correctly, there are : global , local.Variables declared in global scope can be accessed anywhere. Local variables are available only within  the local scope  (function , method , code blocks) . 
4) Declaring variables with the type is static. Compared to static , dynamic types can change to anytime , anywhere,  leading to the problem.


Control Flow

2) Condition is checked , then executed in while loop. First at least one time execution and condition checking is do-while loop. If my program have to be executed at least one in a life time i will use do-while

3) switch statement is used to execute a program  based on the user’s input value. Cases are the labels of possible outcomes. Break means, leaving the program immediately after execution.Default handles cases where no case matches the expression

4)The AND && operator evaluates to true only if both operands are true
The OR || operator evaluates to true if at least one operand is true.

Functions / Methods

2)In pass-by-value, a copy of the arguments value is passed to the function/method parameter
In C++: Applies to primitive types ,In Java applies to everything—primitive types and object references.

In C++, you can pass a pointer (memory address) to the argument , Java: Java abstracts pointers away; object references behave somewhat like pointers but cannot be manipulated directly

3) Function/method overloading allows multiple functions (C++) or methods (Java) with the same name but different parameter lists to coexist.

4)Recursion is a process where a function calls itself to solve a problem by breaking it into smaller

Comments

2)  
Comments enhance code maintainability by explaining intent, logic, or complex sections, making it easier for team members to understand, modify, and debug code. They provide context, reduce onboarding time, and clarify assumptions, especially in collaborative projects where multiple developers work on shared codebases.

3) 
Documentation comment systems like Javadoc and Doxygen generate structured API documentation from specially formatted comments. They describe classes, methods, parameters, and return values, enabling automatic creation of readable documentation for developers and users, improving code usability and maintenance.
4) 
Comments are necessary even in clear code to explain why a decision was made, document workarounds, highlight edge cases, or provide context for future maintainers. They clarify intent, external dependencies, or non-obvious constraints that self-documenting code (e.g., clear variable names) cannot convey.


Classes

2)   
A class is a blueprint defining properties (data) and behaviors (methods) for a type. An object (or instance) is a concrete entity created from a class, with actual data values stored in memory, capable of using the class’s methods.

3)  
- Public: Members are accessible from anywhere, used for interfaces (e.g., methods callable by external code).  
- Private: Members are accessible only within the class, protecting internal state (e.g., data fields).  
- Protected: Members are accessible within the class and its derived classes, supporting inheritance while restricting external access.
4)  
A constructor is a special method called when an object is created, initializing its state. A default constructor takes no parameters and is automatically provided by C++ if no constructors are defined, initializing members to default values (e.g., 0 for numbers). It’s not provided if any constructor is explicitly defined.


Enums

2)  
Enums provide type safety, preventing invalid values, and improve readability by using meaningful names instead of arbitrary strings or integers. They reduce errors, enhance maintainability, and enable compiler checks compared to raw constants.

3)  
Enums ensure only predefined values are used, catching invalid assignments at compile time (type safety). They self-document by clearly naming valid states (e.g., `Season::SPRING`), making code intent obvious without additional comments.
4) 
Java: Enums are full classes, supporting methods, fields, and constructors (e.g., `enum Season { SPRING("warm"); String desc; }`). They are inherently type-safe.  
C++: Scoped enums (`enum class`) are type-safe, avoiding implicit conversions; unscoped enums are less safe, behaving like integers. C++ enums (since C++11) can have methods via class wrapping but not directly.  
C-style Enums: Lack type safety, as they’re just integers, risking invalid values. Java and C++’s `enum class` prevent this with stronger typing.


Inheritance

2)  
Is-a (Inheritance): A derived class is a specialized version of a base class (e.g., `Car` is a `Vehicle`). It inherits behavior and extends functionality.  
Has-a (Composition): A class contains another class as a member (e.g., `Car` has an `Engine`). It promotes modularity and flexibility over inheritance’s tight coupling.

3) 
Method Overriding: A derived class redefines a base class’s method to provide specific behavior.  
C++: `virtual` in the base class enables runtime polymorphism; `override` ensures the derived method correctly overrides, catching errors at compile time.  
Java: `@Override` annotates a method to confirm it overrides a superclass method, improving readability and catching errors (e.g., wrong signature) at compile time.
4)  
Diamond Problem: In multiple inheritance, a class inheriting from two classes that share a common base class creates ambiguity (e.g., which base class method to call).  
C++: Uses virtual inheritance to ensure only one instance of the base class exists, resolving ambiguity but adding complexity.  
Java: Avoids it by prohibiting multiple class inheritance; interfaces (with default methods since Java 8) allow multiple inheritance of behavior without sharing state, eliminating the problem.


Mixins and Interfaces

2) 
Mixins and interfaces with default methods provide reusable behavior (methods) without requiring a class to inherit a full “is-a” relationship. They allow classes to adopt functionality (e.g., printing) independently, promoting flexibility and modularity over rigid inheritance hierarchies.

3)  
Java’s `default` methods in interfaces provide concrete implementations that implementing classes inherit without needing a base class. This mimics mixins by allowing shared behavior (e.g., `interface Printable { default void print() { ... } }`) while maintaining loose coupling, as classes can implement multiple interfaces.
4) Discuss the trade-offs between using inheritance, composition, and mixin-like patterns for adding functionality to a class.  
Inheritance: Provides strong “is-a” relationships but can lead to tight coupling and the diamond problem. Best for hierarchical relationships.  
Composition: Offers flexibility via “has-a” relationships, avoiding coupling but requiring more boilerplate. Ideal for modular designs.  
Mixins: Enable reusable behavior without deep hierarchies, but in C++ (via multiple inheritance) can complicate design; Java’s interfaces with default methods are simpler but limited to stateless behavior. Composition and mixins are generally more flexible than inheritance.


Polymorphism

2)  
Compile-time (Static) Polymorphism: Resolved at compile time via function/method overloading or templates. Example: Overloading `print(int)` and `print(double)` in a class.  
Runtime (Dynamic) Polymorphism: Resolved at runtime via virtual functions or method overriding. Example: A `Shape` base class with `virtual double getArea()` overridden by `Circle` and `Rectangle`, called via a `Shape*` pointer.

3)  
Abstract Class: A class with at least one pure virtual function (C++) or `abstract` method (Java), cannot be instantiated, and provides a partial implementation.  
Interface/Fully Abstract Class: In Java, an `interface` defines methods (and default implementations since Java 8); in C++, a class with only pure virtual functions. Both enforce contracts.  
Use Cases: Use abstract classes for shared state/behavior in a hierarchy; use interfaces for flexible, multiple-inheritance-like contracts without state (Java) or when pure contracts are needed (C++).
4)  
Both define contracts with abstract methods (Java’s `interface`, C++’s pure virtual functions). Subclasses implement these methods, and code uses base class/interface references (e.g., `Shape*` or `List`) to call the overridden methods at runtime, enabling polymorphic behavior across different types.


 Async Operations

2) What is the primary problem that asynchronous programming aims to solve, particularly in applications with I/O operations?  
Asynchronous programming prevents blocking the main thread during slow I/O operations (e.g., network requests, file access), allowing the program to remain responsive and perform other tasks while waiting for I/O completion.

3)  
Parallel Execution: Multiple tasks run simultaneously on separate CPU cores, leveraging multiprocessing for speed.  
Concurrent Execution: Tasks make progress interleaved on a single core, managing multiple tasks by switching, improving responsiveness but not necessarily speed.
4) What is a ‘Future’ or ‘Promise’? Describe its role in managing the result of an asynchronous operation in both Java and C++.  
Future (Java/C++) or Promise (C++) represents a placeholder for an asynchronous operation’s result.  
Java: `Future` (from `ExecutorService`) or `CompletableFuture` holds a result or exception, accessed via `get()` (blocking) or chained operations.  
C++: `std::future` holds the result of `std::async` or `std::promise`, accessed via `get()` (blocking). Both allow checking completion and retrieving results without polling, ensuring safe async handling.


### 12 Exceptions

2) 
Try: Encloses code that might throw an exception.  
Catch: Handles specific exceptions thrown in the `try` block.  
Finally: Executes cleanup code (e.g., resource release) regardless of exception (Java only).  
C++ RAII: Instead of `finally`, C++ uses RAII (Resource Acquisition Is Initialization), where objects (e.g., smart pointers, file handles) automatically clean up resources when they go out of scope, ensuring deterministic cleanup without explicit blocks.

3) 
Java Checked Exceptions: Must be declared (`throws`) or caught (e.g., `IOException`), enforced at compile time.  
Java Unchecked Exceptions: Inherit from `RuntimeException` (e.g., `NullPointerException`), don’t require handling.  
C++: No distinction in the type system; all exceptions are unchecked, and handling is optional. C++ can specify exceptions via `throw()` (pre-C++11), but it’s not enforced like Java’s checked exceptions.
4)  
Advantages: Exceptions separate error handling from normal flow, improve readability, and propagate errors automatically across call stacks.  
Disadvantages/Pitfalls: Can obscure control flow, increase performance overhead, lead to unhandled exceptions if not caught properly, and complicate debugging if overused or poorly documented.

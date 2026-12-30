# Exercise: Person and Teacher — Inheritance and Access Control 

You'll define two classes, `Person` and `Teacher`, to represent individuals within a school. The goal is to demonstrate inheritance and access control modifiers in C++.

In this example:

- The `Person` class has three protected properties: `name`, `age`, and `grades`.
- The `Teacher` class is derived from `Person` using public inheritance.
- The `Teacher` class can review another `Person` object's grades through the public getter methods.
- The `grades` property is not directly accessible from outside the class hierarchy.
- The `Teacher` class uses its own inherited `name` property to identify the teacher and receives another `Person` object as a parameter for reviewing.

This example demonstrates how inheritance allows a derived class to reuse base-class functionality while public getter methods provide controlled access to another object's data.

## Class Descriptions

**1. Person Class:**

The `Person` class serves as the base class for all individuals in the school.

It will have three protected member variables:

- `name` (`string`): Stores the person's name.
- `age` (`int`): Stores the person's age.
- `grades` (`int`): Stores the person's grade.

It will have a constructor that takes `name`, `age`, and `grades` as parameters and initializes the corresponding member variables.

It will have two public member functions:

- `int GetGrades() const`: Returns the person's grades.
- `string GetName() const`: Returns the person's name.

**2. Teacher Class (Derived from Person):**

The `Teacher` class will inherit publicly from the `Person` class.

It will have a constructor that takes `name`, `age`, and `grades` as parameters and passes them to the base-class constructor.

It will have a public member function:

- `void ReviewGrades(const Person& student) const`: Displays the teacher's name, the student's name, and the student's grade.

The method must use the public getter methods to access the student's information.

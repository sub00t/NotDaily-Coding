# Vehicle Management System

## Overview

In this exercise, we'll explore different types of inheritance and access control in C++ through a simple Vehicle Management System.

The project simulates a real-world transportation company where different types of vehicles are organized into a class hierarchy and managed through a central management system.

## Background

Imagine you are developing a software system for a transportation company that manages a fleet of different vehicles, such as cars and buses.

Although these vehicles share common characteristics, each type has its own specific attributes and functionality.

The system also includes a management component responsible for maintaining the vehicle collection and displaying information about the entire fleet.

## Exercise Objectives

1. **Inheritance Types:** Analyze the differences between `public`, `protected`, and `private` inheritance and determine how each affects the relationship between base and derived classes.

2. **Access Specifiers:** Understand how `public`, `protected`, and `private` members control access to class attributes and methods from derived classes and external classes.

3. **Class Relationships:** Explore how different vehicle types can share common functionality while maintaining their own specific attributes and behaviors.

4. **Vehicle Management:** Understand how a separate management class can maintain a collection of different vehicle objects using pointers.

5. **Design Decisions:** Evaluate which inheritance types and access levels are appropriate for different class relationships and explain the reasoning behind those choices.

## What You Will Learn

- Public, protected, and private inheritance.
- Access specifiers and member visibility.
- Base and derived class relationships.
- Code reusability through inheritance.
- Encapsulation and access control.
- Managing collections of objects using `std::vector`.
- Using pointers to work with different derived objects through a common base class.
- Choosing appropriate inheritance relationships in object-oriented design.

## Discussion

After completing the exercise, consider the following questions:

1. Why is public inheritance appropriate for certain class relationships?
2. When can protected inheritance be useful, and why should it be avoided in some situations?
3. How does private inheritance restrict access compared to public and protected inheritance?
4. How do inheritance types affect the accessibility of inherited members?
5. What should be considered when designing a management class that works with different derived classes?

## Complete Implementation

The system is implemented using four classes: `Vehicle`, `Car`, `Bus`, and `Manager`.

- **Vehicle:** Provides common vehicle attributes and functionality.
- **Car:** Inherits from `Vehicle` using public inheritance and introduces car-specific properties and functionality.
- **Bus:** Inherits from `Vehicle` using public inheritance and introduces bus-specific properties and functionality.
- **Manager:** Maintains a collection of vehicle pointers, allowing different vehicle objects to be added and managed through a common interface.

The implementation demonstrates how public inheritance allows derived classes to maintain an "is-a" relationship with their base class, while protected attributes provide controlled access to inherited data.

### Example Output

```text
Vehicle ID: 1
Maximum Speed: 150
Vehicle ID: 2
Maximum Speed: 80
```

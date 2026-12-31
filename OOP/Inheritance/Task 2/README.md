# Library Management System

## Overview

In this exercise, we'll create a simple Library Management System using Object-Oriented Programming (OOP) and inheritance in C++.

This exercise simulates a real-world application in software engineering where different types of library items are managed within a library system.

## Background

Imagine you are developing a library management software for a university.

The system needs to handle two types of items: Books and DVDs. Both items have common properties such as title, author/director, and publication year, but they also have some specific properties.

Books have an ISBN (International Standard Book Number), while DVDs have a runtime.

## Requirements

**1. Create a base class called `LibraryItem` with the following attributes and methods:**

- **Attributes:**
  - `title` – Stores the title of the library item.
  - `authorOrDirector` – Stores the author's or director's name.
  - `publicationYear` – Stores the publication year.

- **Methods:**
  - `displayInfo()` – Displays the common attributes of the library item.

**2. Derive two classes, `Book` and `DVD`, from the `LibraryItem` base class.**

Add the following attributes and methods to each derived class:

- **Book class:**
  - **Additional attribute:** `isbn` – Stores the book's ISBN.
  - **Additional method:** `displayInfo()` – Displays the common attributes inherited from `LibraryItem` along with the ISBN.

- **DVD class:**
  - **Additional attribute:** `runtime` – Stores the DVD's runtime in minutes.
  - **Additional method:** `displayInfo()` – Displays the common attributes inherited from `LibraryItem` along with the runtime.

**3. Create a class called `Library` which can store separate vectors of pointers to `Book` and `DVD` objects.**

It should have the following attributes and methods:

- **Attributes:**
  - `books` – A vector of pointers to `Book` objects.
  - `dvds` – A vector of pointers to `DVD` objects.

- **Methods:**
  - `addBook()` – Adds a new book to the collection.
  - `addDVD()` – Adds a new DVD to the collection.
  - `displayAllItems()` – Displays information about all books and DVDs in the library.

## Explanation

This exercise demonstrates the concept of inheritance in C++, where the `Book` and `DVD` classes inherit properties and methods from the `LibraryItem` base class.

The `Library` class manages separate collections of books and DVDs using vectors of pointers.

Each derived class extends the `displayInfo()` method to include its own specific attributes.

The exercise also demonstrates constructors, access control, code reusability, and object management using pointers.

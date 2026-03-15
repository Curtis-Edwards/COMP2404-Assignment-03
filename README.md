# README

**Name:** Curtis Edwards

**Student Number:** 101346818

**Course:** COMP2404A

**Assignment:** Assignment 3

**Term:** Winter 2026

# Description

This assignment implements a medical laboratory management system. The application manages Patients, LabTechs, and LabWork using object-oriented programming concepts such as class inheritance, static members, and linked list data structures.

Patients can be assigned LabWork representing medical tests that must be completed. These LabWork tasks are stored in a linked list structure until they are processed by a LabTech. Once completed, the LabWork is moved to the Patient's medical history and also recorded by the LabTech who performed it.

The system demonstrates several software engineering concepts including inheritance through the Entity base class, dynamic memory management, custom container structures using linked lists, and coordination between system components through a Lab manager class. User interaction is handled through the Control and View classes provided with the assignment.

# File List and Descriptions

## Core Classes

- **LabWork.h / LabWork.cc**
  - Represents a medical test assigned to a Patient. Stores the type of test, cost, and the id of the LabTech who completed it. Provides functions to complete a lab test and print LabWork information.

- **LabWorkList.h / LabWorkList.cc**
  - A custom linked list data structure that stores pointers to LabWork objects. Supports adding LabWork to the back of the list, removing the next LabWork from the front, checking if the list is empty, determining the size, and printing all LabWork items.

- **Entity.h / Entity.cc**
  - Base class for both Patient and LabTech classes. Stores common metadata such as the entity name and a unique id.

- **LabTech.h / LabTech.cc**
  - Represents a laboratory technician responsible for processing LabWork. Inherits from Entity and maintains a LabWorkList of all completed LabWork tasks performed by that LabTech. Includes static id generation.

- **Patient.h / Patient.cc**
  - Represents a Patient who requires LabWork. Inherits from Entity and stores medical conditions. Maintains two LabWorkLists: one for pending LabWork and one for completed LabWork (medical history).

- **Lab.h / Lab.cc**
  - Central management class that stores all Patients and LabTechs. Handles assigning LabWork to Patients, processing LabWork through LabTechs, and printing system information.

## Provided / Supporting Files

- **Control.h / Control.cc**
  - Handles user interaction in interactive mode. Coordinates operations between the Lab system and the View.

- **TestControl.h / TestControl.cc**
  - Similar to Control but designed for automated testing of the application.

- **View.h / View.cc**
  - Provided user interface class that displays menus and handles user input/output.

- **Tester.h / Tester.cc**
  - Automated testing utilities used to verify correctness of the application.

- **LabWorkCode enum (LabWork.h)**
  - Enumeration used to represent the type of lab test being performed.

- **main.cc**
  - Entry point for the interactive version of the program.

- **test.cc**
  - Entry point for the automated test version of the program.

- **Makefile**
  - Compiles all source files and links them into two executables: `a3` and `a3test`.

- **UMLClassDiagram.drawio / UMLClassDiagram.svg**
  - UML diagram of all the core classes.

# Compilation Instructions

First, run the following command to avoid any possible compilation problems:

> make clean

Now to compile the program, run the following command from the project directory:

> make all

This will compile all source files and produce two executables:

- **a3** — interactive mode
- **a3test** — automated test mode

# Execution Instructions

To run the interactive version of the program:

> ./a3

To run the automated test version:

> ./a3test


The interactive mode allows users to add Patients, add LabTechs, assign LabWork, process LabWork, and view system information through a menu interface.

The test mode runs a series of automated tests to verify the correctness of the implementation.
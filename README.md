# CS121-Final-Project-

Final Project Proposal

Car Information Search System
 
Amanjot Singh
 
CS121
 
## Purpose
My purpose of this project is to create car information search system using C++. In this project I will demonstrate my understanding what I have learned this semester in CS121, which include object-oriented programming, classes, inheritance, and data structures. 

## Overview
For my final project, I will create a C++ program that allows users to search for different cars and view their information. The user will enter a car brand for example Toyota, BMW, HONDA, FORD and so on. The program displays matching cars. The user can also then select a specific car to view the information, for example the model, year ad engine size, fuel type, transmission, milage, condition of the car and the price of the cars. The program will have a menu where users will search for cars, view available brands and exit. 

## Intended Users
This program is designed for peoples who are interested in cars and wants to learn more about different vehicles. It also helps someone who wants to compare car information without looking through a large dataset.

## Problems This project will Solve.
The main goal of this project is to make it easier for users to find a car information. The dataset contains 50 car records and searching through all the records manually takes times. This project will allow user to enter a car brand, and it will quickly find matching vehicles It will also show the output of the information for a selected car. 

## Classes Design
The program will have four main classes : Vehicle, Car, Car Database and CarSystem. 
1.	Vehicle Class: The vehicle class will store basic information about each vehicle, including brand of the car, model of the car and the year of the car. 
2.	Car Class: the car will inherit from Vehicle class. This class will store additional information about each car, such as its engine size, fuel type, transmission, mileage, condition, and price. 
3.	CarDatabase class: The CarDatabase class will manage the car records. It will read the CSV files and store the information in a vector. It will then allow users to search of cars by brand or car ID. 
4.	CarSystem class: the CarSystem class will control the main program. It will display the menu and allow the user to select different options.

## UML Diagram
```mermaid
classDiagram

    class Vehicle {
        -brand: string
        -model: string
        -year: int
        +Vehicle()
        +Vehicle(b, m, y)
        +getBrand() string
        +getModel() string
        +getYear() int
        +displayDetails() void
    }

    class Car {
        -carID: int
        -engineSize: double
        -fuelType: string
        -transmission: string
        -mileage: int
        -condition: string
        -price: double
        +Car()
        +Car(id, b, m, y, e, f, t, mi, c, p)
        +getCarID() int
        +getEngineSize() double
        +getFuelType() string
        +getTransmission() string
        +getMileage() int
        +getCondition() string
        +getPrice() double
        +displayDetails() void
    }

    class CarDatabase {
        -cars: Car[50]
        -count: int
        +CarDatabase()
        +loadCars(): bool
        +searchByBrand(brand): bool
        +findCarByID(id,brand):bool
        +displayCars(): void
    }

    class CarSystem {
        -database: CarDatabase
        +CarSystem()
        +menu() void
        +start() void
        +searchCar() void
    }

    Vehicle <|-- Car
    CarDatabase o-- Car
    CarSystem *-- CarDatabase
```
## Anticipated Use Cases
This program will have four main use cases.
1.	Case 1: Search for a car  this will select the search option from the main menu. The program will ask the user to enter car brand, such as Toyota, Honda etc. 
2.	Case 2: Car information.  After searching for a car brand then the user can enter a Car ID. It will display the selected Car’s brand, model, year and engine size, fuel type, transmission, mileage, condition, and price. 
3.	Case 3: Display Brands  the user will select the car from available brand option. It will display all the available car brands from the dataset. 
4.	Case 4: Exit program  The user can select exit from menu to close the program. If the user enters an invalid option, then it will display and error. 

## Object Oriented Programming
1. Inheritance: the car class will inherit from the Vehicle class. Which will allow the car to use the basic vehicle information without creating data members again. 
2. Encapsulation: the data members will be private, and public methods will be used to access the information. 
3. Polymorphism: The car class will have own version of these methods to display additional information. 
4. Abstraction: each class will have its own responsibility. For example, CarDatabase will manage searching, while CarSystem will manage the main menu. 

## Data Structures
The program will use a vector to store the car information. Each car will be sorted as a car object inside the vector. The CarDatabase will manage the vector and search through the records. I will use a vector because it stores multiple objects and makes it easy to search through the car records. The information will come from csv dataset. The program will read the file when it starts. The data will remain saved in the CSV file, and the program will not change the original records. 

## Technology and Implementation
I will use C++ to make this project. The program will run in the GitHub terminal.
- I will plan to use: 
1.	C++ classes and object 
2.	Constructors and methods 
3.	Inheritance 
4.	Encapsulation 
5.	Polymorphism  
7.	File Handling 
8.	Loops
9.	If Statement 
 
## Milestones
1.	Proposal and UML approval 
2.	Review CSV dataset.

# Algorithms

## Vehicle Class

```text
Vehicle()
    - brand = ""
    - model = ""
    - year = 0

Vehicle(b, m, y)
    - brand = b
    - model = m
    - year = y

getBrand()
    - return brand

getModel()
    - return model

getYear()
    - return year

displayDetails()
    - print brand
    - print model
    - print year
```

## Car Class

```text
Car()
    - carID = 0
    - engineSize = 0
    - fuelType = ""
    - transmission = ""
    - mileage = 0
    - condition = ""
    - price = 0

Car(id, b, m, y, e, f, t, mi, c, p)
    - set Vehicle information
    - carID = id
    - engineSize = e
    - fuelType = f
    - transmission = t
    - mileage = mi
    - condition = c
    - price = p

getCarID()
    - return carID

getEngineSize()
    - return engineSize

getFuelType()
    - return fuelType

getTransmission()
    - return transmission

getMileage()
    - return mileage

getCondition()
    - return condition

getPrice()
    - return price

displayDetails()
    - print Car Details
    - print carID
    - display Vehicle information
    - print engineSize
    - print fuelType
    - print transmission
    - print mileage
    - print condition
    - print price
```

## CarDatabase Class

```text
CarDatabase()
    - count = 0

loadCars()
    - open Carinfo.csv
    - if file not found
        - print File not found
        - return false

    - count = 0
    - skip first line

    - while count < 50 and file has more lines
        - read one line
        - use stringstream to read car data
        - store values in data[10]

        - read id, year, engineSize, mileage and price

        - if numbers are valid
            - create Car object
            - cars[count] = car
            - count++

    - close file
    - return true if cars were loaded

searchByBrand(brand)
    - found = false

    - for each car in the array
        - if car brand matches
            - print car ID
            - print brand
            - print model
            - print year
            - found = true

    - return found

findCarByID(id, brand)
    - for each car in the array
        - if car ID matches and brand matches
            - display car details
            - return true

    - return false

displayCars()
    - print Available Brands

    - for each car in the array
        - found = false

        - check previous cars
            - if brand already exists
                - found = true

        - if found is false
            - print brand
```

## CarSystem Class

```text
CarSystem()
    - load car information

menu()
    - print CAR INFORMATION SYSTEM
    - print 1. Search for a Car
    - print 2. Display Available Brands
    - print 3. Exit
    - ask user for choice

searchCar()
    - ask user to enter car brand
    - read brand

    - search for matching cars

    - if no cars found
        - print Car not found
        - return

    - ask user for Car ID
    - read ID

    - if ID is invalid
        - print Invalid ID
        - return

    - if ID is 0
        - return

    - find car by ID and brand

    - if car is found
        - display car details
    - else
        - print Car ID not found

start()
    - choice = 0

    - while choice is not 3
        - display menu
        - read user choice

        - if choice is 1
            - call searchCar()

        - else if choice is 2
            - call displayCars()

        - else if choice is 3
            - print Goodbye

        - else
            - print Invalid choice
```

## Main

```text
main()
    - create CarSystem object
    - call start()
    - return 0
```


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

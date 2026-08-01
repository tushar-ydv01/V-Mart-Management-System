#include <iostream>
#include <string>

using namespace std;

// ##################################################################
// ==================================================================
// ##################### MART MANAGEMENT SYSTEM #####################
// ==================================================================
// ##################################################################
// V-Mart Class for displaying categories
class Vmart
{
public:
    void showCategories()
    {
        cout << "================ Welcome to V-Mart ================" << endl;
        cout << "************************************************************" << endl;
        cout << "We provide all kinds of products with home delivery" << endl;
        cout << "************************************************************" << endl;
        cout << "Here are our product categories: " << endl;
        cout << "===================================================" << endl;
        cout << "1. Groceries" << endl;
        cout << "-------------------------------------------------" << endl;

        cout << "2. Electronics" << endl;
        cout << "-------------------------------------------------" << endl;

        cout << "3. Clothing" << endl;
        cout << "-------------------------------------------------" << endl;

        cout << "4. Home Appliances" << endl;
        cout << "-------------------------------------------------" << endl;

        cout << "5. Furniture" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "6. Toys" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "7. Sports Equipment" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "8. Books" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "9. Beauty Products" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "10. Health Products" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "11. Stationery" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "12. Pet Supplies" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "13. Automotive Products" << endl;

        cout << "-------------------------------------------------" << endl;
        cout << "===================================================" << endl;
    }
};

// ==================================================================
// ######################## Product Class ###########################
// ==================================================================
// Product structure to hold product details
class Products // Base class
{
    // private members to encapsulate product details
    // if we keep them public anyone can access and modify them
private:
    int id;
    string name;
    double price;
    int quantity;
    friend class Store; // Store class is a friend of Products to access private members
    // Default constructor is defined because we have defined a parameterized constructor
    // so the default one is not created automatically and
    // if we want to create an array of objects we need a default constructor
    Products() {}
    Products(int id, string name, double price, int qty = 100)
    // this constructor initializes product details
    {
        this->id = id;
        this->name = name;
        this->price = price;
        this->quantity = qty;
    }
};

// ==================================================================
// ############# Store Class  ###############
// ==================================================================
// Store class to manage products and sales
class Store
{
    public:
    double totalSales = 0;  // for tracking total sales
    int productCount = 0;   // product count for current category
    Products products[100]; // array to hold products of current category

    void grocery()
    {
        cout << "Welcome to Grocery Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Rice               ", 60, 50};
        products[1] = {2, "Oil                ", 120, 30};
        products[2] = {3, "Soap               ", 25, 100};
        products[3] = {4, "Bread              ", 30, 40};
        products[4] = {5, "Milk               ", 40, 60};
        products[5] = {6, "Snacks             ", 50, 80};
        products[6] = {7, "Juice              ", 90, 25};
        products[7] = {8, "Tea                ", 25, 70};
        products[8] = {9, "Coffee             ", 100, 20};
        products[9] = {10, "Sugar             ", 55, 90};
        products[10] = {11, "Flour            ", 40, 100};
        productCount = 11;
    }

    void Electronics()
    {
        cout << "Welcome to Electronics section" << endl;
        cout << "==============================================" << endl;

        products[0] = {1, "Mobile          ", 15000, 20};
        products[1] = {2, "Laptop          ", 45000, 15};
        products[2] = {3, "Headphones      ", 2000, 50};
        products[3] = {4, "Smartwatch      ", 5000, 30};
        products[4] = {5, "Camera          ", 25000, 10};
        products[5] = {6, "Tablet          ", 12000, 25};
        products[6] = {7, "BluetoothSpeaker", 3000, 40};
        products[7] = {8, "GamingConsole    ", 35000, 8};
        products[8] = {9, "Monitor          ", 8000, 12};
        products[9] = {10, "Printer            ", 6000, 18};
        products[10] = {11, "Router            ", 1500, 35};
        productCount = 11;
    }

    void Clothing()
    {
        cout << "Welcome to Clothing Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "T-Shirt             ", 500, 100};
        products[1] = {2, "Jeans               ", 1200, 80};
        products[2] = {3, "Jacket              ", 2000, 50};
        products[3] = {4, "Dress               ", 1500, 60};
        products[4] = {5, "Shoes               ", 2500, 40};
        products[5] = {6, "Hat                 ", 300, 150};
        products[6] = {7, "Scarf               ", 400, 120};
        products[7] = {8, "Socks               ", 200, 200};
        products[8] = {9, "Belt                ", 600, 90};
        products[9] = {10, "Gloves             ", 700, 70};
        products[10] = {11, "Sweater           ", 1800, 55};
        productCount = 11;
    }

    void HomeAppliances()
    {
        cout << "Welcome to Home Appliances Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Refrigerator        ", 30000, 10};
        products[1] = {2, "WashingMachine      ", 25000, 15};
        products[2] = {3, "Microwave           ", 8000, 20};
        products[3] = {4, "AirConditioner      ", 35000, 8};
        products[4] = {5, "VacuumCleaner       ", 6000, 25};
        products[5] = {6, "Toaster             ", 2000, 30};
        products[6] = {7, "Blender             ", 1500, 40};
        products[7] = {8, "ElectricKettle      ", 1200, 50};
        products[8] = {9, "Iron                ", 1000, 60};
        products[9] = {10, "Fan                ", 2500, 35};
        products[10] = {11, "WaterHeater       ", 4000, 18};
        productCount = 11;
    }

    void Furniture()
    {
        cout << "Welcome to Furniture Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Sofa               ", 20000, 5};
        products[1] = {2, "DiningTable        ", 15000, 7};
        products[2] = {3, "Bed                ", 25000, 4};
        products[3] = {4, "Wardrobe           ", 18000, 6};
        products[4] = {5, "CoffeeTable        ", 8000, 10};
        products[5] = {6, "Bookshelf          ", 12000, 8};
        products[6] = {7, "TVStand            ", 9000, 9};
        products[7] = {8, "OfficeChair        ", 7000, 12};
        products[8] = {9, "Desk               ", 11000, 11};
        products[9] = {10, "Nightstand        ", 5000, 15};
        products[10] = {11, "Dresser          ", 14000, 6};
        productCount = 11;
    }
    void Toys()
    {
        cout << "Welcome to Toys Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Action Figure      ", 800, 50};
        products[1] = {2, "Doll               ", 600, 60};
        products[2] = {3, "Puzzle             ", 400, 70};
        products[3] = {4, "Board Game         ", 1200, 40};
        products[4] = {5, "Remote Control Car ", 1500, 30};
        products[5] = {6, "Building Blocks    ", 1000, 80};
        products[6] = {7, "Stuffed Animal     ", 700, 90};
        products[7] = {8, "Educational Toy    ", 900, 55};
        products[8] = {9, "Outdoor Toy        ", 1100, 45};
        products[9] = {10, "Art and Craft Kit ", 500, 75};
        productCount = 10;
    }
    void SportsEquipment()
    {
        cout << "Welcome to Sports Equipment Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Football          ", 1500, 30};
        products[1] = {2, "Cricket Bat       ", 2500, 20};
        products[2] = {3, "Tennis Racket     ", 3000, 15};
        products[3] = {4, "Badminton Set     ", 2000, 25};
        products[4] = {5, "Yoga Mat          ", 1000, 40};
        products[5] = {6, "Dumbbells         ", 3500, 10};
        products[6] = {7, "Jump Rope         ", 800, 50};
        products[7] = {8, "Cycling Helmet    ", 1200, 18};
        products[8] = {9, "Running Shoes     ", 4000, 12};
        products[9] = {10, "Swimwear         ", 2200, 22};
        products[10] = {11, "Golf Club       ", 5000, 8};
        productCount = 11;
    }
    void Books()
    {
        cout << "Welcome to Books Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Fiction Book      ", 300, 100};
        products[1] = {2, "Non-Fiction Book  ", 400, 80};
        products[2] = {3, "Science Book      ", 500, 60};
        products[3] = {4, "History Book      ", 350, 70};
        products[4] = {5, "Biography         ", 450, 50};
        products[5] = {6, "Children's Book   ", 250, 90};
        products[6] = {7, "Mystery Novel     ", 600, 40};
        products[7] = {8, "Romance Novel     ", 550, 55};
        products[8] = {9, "Fantasy Book      ", 700, 30};
        products[9] = {10, "Self-Help Book   ", 800, 45};
        products[10] = {11, "Cookbook        ", 650, 35};
        productCount = 11;
    }
    void BeautyProducts()
    {
        cout << "Welcome to Beauty Products Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Lipstick          ", 800, 50};
        products[1] = {2, "Foundation        ", 1200, 40};
        products[2] = {3, "Mascara           ", 900, 60};
        products[3] = {4, "Eyeliner          ", 700, 70};
        products[4] = {5, "Blush             ", 1100, 30};
        products[5] = {6, "Nail Polish       ", 600, 80};
        products[6] = {7, "Perfume           ", 2500, 20};
        products[7] = {8, "Face Cream        ", 1500, 45};
        products[8] = {9, "Sunscreen         ", 1300, 55};
        products[9] = {10, "Makeup Remover   ", 500, 75};
        products[10] = {11, "Hair Serum      ", 1400, 35};
        productCount = 11;
    }
    void HealthProducts()
    {
        cout << "Welcome to Health Products Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Vitamins              ", 600, 100};
        products[1] = {2, "Pain Reliever         ", 300, 150};
        products[2] = {3, "Cough Syrup           ", 400, 120};
        products[3] = {4, "Antibiotics           ", 800, 80};
        products[4] = {5, "First Aid Kit         ", 1500, 50};
        products[5] = {6, "Thermometer           ", 700, 60};
        products[6] = {7, "Blood Pressure Monitor", 2500, 30};
        products[7] = {8, "Glucose Meter         ", 2000, 40};
        products[8] = {9, "Hand Sanitizer        ", 250, 200};
        products[9] = {10, "Face Mask            ", 100, 300};
        products[10] = {11, "Disinfectant Spray  ", 350, 90};
        productCount = 11;
    }
    void Stationery()
    {
        cout << "Welcome to Stationery Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Notebook            ", 50, 200};
        products[1] = {2, "Pen                 ", 20, 300};
        products[2] = {3, "Pencil              ", 10, 400};
        products[3] = {4, "Eraser              ", 5, 500};
        products[4] = {5, "Sharpener           ", 15, 250};
        products[5] = {6, "Ruler               ", 25, 150};
        products[6] = {7, "Marker              ", 30, 180};
        products[7] = {8, "Highlighter         ", 35, 160};
        products[8] = {9, "Glue Stick          ", 40, 140};
        products[9] = {10, "Scissors           ", 60, 120};
        products[10] = {11, "Stapler           ", 80, 100};
        productCount = 11;
    }
    void PetSupplies()
    {
        cout << "Welcome to Pet Supplies Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Dog Food            ", 800, 50};
        products[1] = {2, "Cat Food            ", 700, 60};
        products[2] = {3, "Bird Seed           ", 300, 70};
        products[3] = {4, "Fish Food           ", 200, 80};
        products[4] = {5, "Pet Toys            ", 400, 90};
        products[5] = {6, "Leash               ", 500, 40};
        products[6] = {7, "Collar              ", 600, 30};
        products[7] = {8, "Pet Bed             ", 1500, 20};
        products[8] = {9, "Grooming Kit        ", 1200, 25};
        products[9] = {10, "Litter Box         ", 1000, 35};
        products[10] = {11, "Aquarium          ", 2500, 15};
        productCount = 11;
    }
    void AutomotiveProducts()
    {
        cout << "Welcome to Automotive Products Section" << endl;
        cout << "==============================================" << endl;
        products[0] = {1, "Car Oil             ", 1200, 40};
        products[1] = {2, "Air Freshener       ", 300, 100};
        products[2] = {3, "Car Wash Soap       ", 500, 60};
        products[3] = {4, "Tire Inflator       ", 1500, 30};
        products[4] = {5, "Jump Starter        ", 2500, 20};
        products[5] = {6, "Car Cover           ", 2000, 25};
        products[6] = {7, "GPS Navigator       ", 8000, 15};
        products[7] = {8, "Dash Cam            ", 6000, 10};
        products[8] = {9, "Bluetooth Car Kit   ", 3500, 18};
        products[9] = {10, "Car Battery Charger", 4000, 12};
        products[10] = {11, "Roof Rack         ", 7000, 8};
        productCount = 11;
    }
    // Function to display all products

    void showProducts()
    {
        cout << "\nAvailable Products:\n";
        cout << "========================================================" << endl;
        cout << "ID\tName\t\t\t\tPrice\tStock\n";
        cout << "--------------------------------------------------------" << endl;
        for (int i = 0; i < productCount; i++)
        {
            cout << products[i].id << "\t" << products[i].name
                 << "\t\t" << products[i].price
                 << "\t" << products[i].quantity << endl;
        }
    }
    // Function to handle product purchase

    void buyProducts()
    {
        int id, qty;
        double bill = 0;
        char ch;
        // do - while loop to allow multiple purchases
        do
        {
            showProducts();
            cout << "Enter Product ID to Buy: ";
            cin >> id;
            cout << "Enter Quantity: ";
            cin >> qty;
            // we set found to false initially because we haven't found the product yet
            bool found = false;
            for (int i = 0; i < productCount; i++)
            {
                if (products[i].id == id)
                {
                    if (qty <= products[i].quantity)
                    {
                        bill += products[i].price * qty;
                        products[i].quantity -= qty;
                        cout << qty << " " << products[i].name << "purchased!" << endl;
                    }
                    else
                    {
                        cout << "Not enough stock available!" << endl;
                    }
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Invalid Product ID!" << endl;

            cout << "Add more items? (y/n): ";
            cin >> ch;
        } while (ch == 'y' || ch == 'Y');

        cout << "------ BILL ------" << endl;
        cout << "Total Amount: Rs." << bill << endl;
        cout << "------------------" << endl;
        totalSales += bill;
    }
    // Function to update product details
    void updateProduct()
    {
        int id;
        cout << "Enter Product ID to Update: ";
        cin >> id;

        for (int i = 0; i < productCount; i++)
        {
            if (products[i].id == id)
            {
                cout << "Enter new name: ";
                cin >> products[i].name;
                cout << "Enter new price: ";
                cin >> products[i].price;
                cout << "Enter new quantity: ";
                cin >> products[i].quantity;
                cout << "Product Updated Successfully!" << endl;
                return;
            }
        }
        cout << "Product Not Found!\n";
    }
    // Function to remove a product
    void removeProduct()
    {
        int id;
        cout << "Enter Product ID to Remove: ";
        cin >> id;
        // Find and remove product by shifting array elements
        // for loop to find the product
        for (int i = 0; i < productCount; i++)
        {
            // if loop checks if the product id matches
            if (products[i].id == id)
            {
                // inner for loop shifts the products to remove the product
                for (int j = i; j < productCount - 1; j++)
                {
                    products[j] = products[j + 1];
                }
                productCount--;
                cout << "Product Removed Successfully!" << endl;
                return;
            }
        }
        cout << "Product Not Found!" << endl;
    }

    double getSales()
    {
        return totalSales;
    }
};
class total_bill
{
    double bill_amount;

public:
    // constructor to initialize bill amount to 0
    total_bill() : bill_amount(0) {}
    void add_to_bill(double amount)
    {
        bill_amount += amount;
    }
    double get_bill() const
    {
        return bill_amount;
    }
};

// ==================================================================
// Parking Class
// ==================================================================
class Parking
{
    int carSlots, bikeSlots;
    int parkedCars, parkedBikes;

public:
    // parameterized constructor to initialize parking slots and counts
    Parking(int c, int b)
    {
        carSlots = c;
        bikeSlots = b;
        parkedCars = parkedBikes = 0;
    }

    void parkCar()
    {
        if (parkedCars < carSlots)
        {
            parkedCars++;
            cout << "Car Parked! Remaining slots: " << carSlots - parkedCars << endl;
        }
        else
        {
            cout << "No Car Parking Slots Available!" << endl;
        }
    }

    void parkBike()
    {
        if (parkedBikes < bikeSlots)
        {
            parkedBikes++;
            cout << "Bike Parked! Remaining slots: " << bikeSlots - parkedBikes << endl;
        }
        else
        {
            cout << "No Bike Parking Slots Available!" << endl;
        }
    }

    void removeCar()
    {
        if (parkedCars > 0)
        {
            parkedCars--;
            cout << "Car Removed!" << endl;
        }
        else
        {
            cout << "No Cars to Remove!" << endl;
        }
    }

    void removeBike()
    {
        if (parkedBikes > 0)
        {
            parkedBikes--;
            cout << "Bike Removed!" << endl;
        }
        else
        {
            cout << "No Bikes to Remove!" << endl;
        }
    }
    // Function to show parking status
    void showStatus()
    {
        cout << "---- Parking Status ----" << endl;
        cout << "Cars: " << parkedCars << "/" << carSlots << endl;
        cout << "Bikes: " << parkedBikes << "/" << bikeSlots << endl;
    }
};

// ==================================================================
// Main Function
// ==================================================================
int main()
{
    Store store;
    Parking parking(50, 100); // 50 car slots, 100 bike slots
    int choice;
    // Main Menu Loop
    // do-while loop to keep the menu running until user exits
    do
    {
        cout << "======================================= V-MART SMART MANAGEMENT SYSTEM ====================================" << endl;
        cout << "-----------------------------------------------------------------------------------------------------------" << endl;
        cout << "1. Buy Products" << endl;
        cout << "2. Update Product" << endl;
        cout << "3. Remove Product" << endl;
        cout << "4. Show All Products" << endl;
        cout << "5. Park Car" << endl;
        cout << "6. Park Bike" << endl;
        cout << "7. Remove Car" << endl;
        cout << "8. Remove Bike" << endl;
        cout << "9. Show Parking Status" << endl;
        cout << "10. Show Total Sales (Admin)" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter Choice: ";
        cin >> choice;

        cout << "===========================================" << endl;
        // Switch-case to handle user choices
        switch (choice)
        {
        case 1:
        {
            // we declare vmart object to access categories
            Vmart v;
            char again;
            do
            {
                int catChoice;
                v.showCategories();
                cout << "Select Category: ";
                cin >> catChoice;
                // another switch-case to handle sub-category selection
                switch (catChoice)
                {
                case 1:
                    store.grocery();
                    break;
                case 2:
                    store.Electronics();
                    break;
                case 3:
                    store.Clothing();
                    break;
                case 4:
                    store.HomeAppliances();
                    break;
                case 5:
                    store.Furniture();
                    break;
                case 6:
                    store.Toys();
                    break;
                case 7:
                    store.SportsEquipment();
                    break;
                case 8:
                    store.Books();
                    break;
                case 9:
                    store.BeautyProducts();
                    break;
                case 10:
                    store.HealthProducts();
                    break;
                case 11:
                    store.Stationery();
                    break;
                case 12:
                    store.PetSupplies();
                    break;
                case 13:
                    store.AutomotiveProducts();
                    break;

                default:
                    cout << "Invalid category!\n";
                    continue;
                }
                store.buyProducts(); // Call buyProducts to handle purchasing

                cout << "Do you want to choose another category? (y/n): "; // Ask if user wants to choose another category
                cin >> again;
            } while (again == 'y' || again == 'Y');
            break;
        }
        // another switch-case for other functionalities
        case 2:
            store.updateProduct();

            break;
        case 3:
            store.removeProduct();
            break;
        case 4:
            store.showProducts();
            break;
        case 5:
            parking.parkCar();
            break;
        case 6:
            parking.parkBike();
            break;
        case 7:
            parking.removeCar();
            break;
        case 8:
            parking.removeBike();
            break;
        case 9:
            parking.showStatus();
            break;
        case 10:
            cout << "Total Sales: Rs." << store.getSales() << endl;
            break;
        case 0:
            cout << "Exiting.... Thank you for visiting V-Mart!" << endl;
            break;
        default:
            cout << "Invalid Choice!" << endl;
            break;
        }
    } while (choice != 0);
    total_bill tb;
    tb.add_to_bill(store.getSales());
    cout << "===========================================" << endl;
    cout << "Generating Final Bill..." << endl;
    cout << "Congratulations! You have availed our services successfully." << endl;
    cout << "Please provide your name: ";
    cout << "---------------------------------------------------------------" << endl;
    string customer_name;
    cin >> customer_name;
    cout << "Customer name: " << customer_name << endl;
    cout << "---------------------------------------------------------------" << endl;
    cout << "Your total bill is: Rs." << tb.get_bill() << endl;
    cout << "---------------------------------------------------------------" << endl;
    cout << "Visit Again!" << endl;
    return 0;
}
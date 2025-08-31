#include <iostream>

int main() {


    //Input
    //1. Balloon brand
    //2. Balloon price
    //3. Number of ballooned purchased
    //4. Sales tax rate

    //Processing
    //1. Total Cost of purchase

    //Output
    //Total purchase cost

    //Getting the Input
    std::string brand;
    std::cout << "Enter the balloon brand:  ";
    std::cin >> brand;
    std::cout << std::endl;

    //Selecting brand
    if (brand == "Latex") {

        //Processing
        int  numberOfBalloons;
        double balloonPrice, salesRate;
        std::cout << "Enter the number of balloons: ";
        std::cin >> numberOfBalloons;
        std::cout << "Enter the cost of each balloon: $";
        std::cin >> balloonPrice;
        std::cout << "Enter the sales rate: ";
        std::cin >> salesRate;
        std::cout << std::endl;
        const double totalCost = numberOfBalloons * balloonPrice;
        const double salesPrice = salesRate * totalCost;
        const double totalDue = salesPrice + totalCost;

        //Displaying Output
        std::cout << "Brand: " << brand << std::endl;
        std::cout << "Number of balloons: " << numberOfBalloons << std::endl;
        std::cout << "Cost of each balloon: $" << balloonPrice << std::endl;
        std::cout << "Sales rate: " << salesRate * 100  << + "%" << std::endl;
        std::cout << "Sales price: $" << salesPrice << std::endl;
        std::cout << "Total due: $" << totalDue << std::endl;
    }
    else if (brand == "Mylar") {

        //Processing
        int  numberOfBalloons;
        double balloonPrice, salesRate;
        std::cout << "Enter the number of balloons: ";
        std::cin >> numberOfBalloons;
        std::cout << "Enter the cost of each balloon: $";
        std::cin >> balloonPrice;
        std::cout << "Enter the sales rate: ";
        std::cin >> salesRate;
        std::cout << std::endl;
        const double totalCost = numberOfBalloons * balloonPrice;
        const double salesPrice = salesRate * totalCost;
        const double totalDue = salesPrice + totalCost;

        //Displaying Output
        std::cout << "Brand: " << brand << std::endl;
        std::cout << "Number of balloons: " << numberOfBalloons << std::endl;
        std::cout << "Cost of each balloon: $" << balloonPrice << std::endl;
        std::cout << "Sales rate: " << salesRate * 100  << + "%" << std::endl;
        std::cout << "Sales price: $" << salesPrice << std::endl;
        std::cout << "Total due: $" << totalDue << std::endl;
    }
    else {
        std::cout << "Invalid brand!" << std::endl;
    }

}
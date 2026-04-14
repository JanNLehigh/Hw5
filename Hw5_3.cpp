#include <iostream>
#include <string>
#include <iomanip>
#include <vector>


using namespace std;
class Pizza {
    public:
        static const int deepDish = 1, handToss = 2, pan = 3;// constants for type
        static const int small = 1, med = 2, large = 3;// constants for size
        
        Pizza(int t, int s, int n){ //constructor
            type = t;
            size = s;
            numTop = n;
        }

        // mutator and accessor functions
        void setType(int type1){ 
            type = type1; 
        }
        int getType(){ 
            return type; 
        }
        void setSize(int size1){ 
            size = size1; 
        }
        int getSize(){ 
            return size; 
        }
        void setTop(int numTop1) { 
            numTop= numTop1; 
        }
        int getTop(){ 
            return numTop; 
        }

        double computePrice(){ //class for calculations
            double basePrice = 0;
            if (size == small){ // sets base price based on the size
                basePrice = 10.0;
            }else if (size == med){
                basePrice = 14.0;
            }else if (size == large){
                basePrice = 17.0;
            }
            double calc = basePrice + (numTop * 2.0); //calculation of the price
            return calc;
        }

        string outputDescription(){//function for the output
            string sizeName, typeName;//variable for names

            if (size == small){ //sets the name of the type
                sizeName = "Small";
            }else if (size == med){
                sizeName = "Medium";
            }else{
                sizeName = "Large";
            }

            if (type == deepDish) {
                typeName = "Deep Dish";
            }
            else if (type == handToss){ 
                typeName = "Hand Tossed";
            }
            else if (type == pan){
                typeName = "Pan";
            }
            return "Your order is " + sizeName + " " + typeName + " pizza with " + to_string(numTop) + " toppings"; //outputs the string from Q3 
        }

        private:
            int type; // varaible for type of pizza
            int size; // variable for size of piza
            int numTop; //variable for number of toppings
};

class Order {
    public:
        void addPizza(Pizza& p){ //adding a pizza to the order
            pizzaOrders.push_back(p);
        }

    double computeTotalPrice(){ //takes the price of all the pizzas and add them
            double total = 0.0;
            for (int i = 0; i < pizzaOrders.size(); i++) {
                total = total + pizzaOrders[i].computePrice();
            }
        return total;
    }

        void outputTotalOrder(){ //Outputs the cost and full order
            cout << "Your Order: " <<endl;
            if (pizzaOrders.empty()) { //checks if the order is empty
                cout << "No pizzas in this order." << endl;
                return;
            }

            for (size_t i = 0; i < pizzaOrders.size(); ++i) {
                cout << i + 1 << ".) " << pizzaOrders[i].outputDescription() << " $" << pizzaOrders[i].computePrice() << endl;
            }
            cout << "The price of this order is $" << computeTotalPrice() << endl;
        }

    private:
        vector<Pizza> pizzaOrders; //vector of the class
};

int main() {
    Order myOrder; //Using the Order cLass which calls the class Pizza
    // Adding multiple pizzas using the tests from earlier(Q3)
    myOrder.addPizza(Pizza(Pizza::pan, Pizza::med, 2));   // Medium Pan Pizza with 2 toppings
    myOrder.addPizza(Pizza(Pizza::deepDish, Pizza::large, 2)); // Large Deep Dish with 2 topppings

    myOrder.outputTotalOrder();//Outputs the Order
    return 0;
}
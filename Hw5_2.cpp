#include <iostream>
#include <string>
#include <iomanip>


using namespace std;
class Pizza {
    public:
        static const int deepDish = 1, handToss = 2, pan = 3;// constants for type
        static const int small = 1, med = 2, large = 3;// constants for size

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

        void outputDescription(){//function for the output
            string sizeName, typeName;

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
            cout << "Your order is " << sizeName << " " << typeName << "pizza with " << numTop << " toppings" << endl;
            cout << "This total cost is $" << computePrice() << endl;
        }

        private:
            int type; // varaible for type of pizza
            int size; // variable for size of piza
            int numTop; //variable for number of toppings
};

int main() {
    Pizza p1; //sets class for pizza
    p1.setType(p1.pan); // call the public variable in the mutator function
    p1.setSize(p1.med);
    p1.setTop(2);
    p1.outputDescription(); //outputs the order and cost
    Pizza p2; //test 2 
    p1.setType(p2.deepDish); 
    p1.setSize(p1.large);
    p1.setTop(2);
    p1.outputDescription(); 
    return 0;
}
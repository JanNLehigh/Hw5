#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class PrimeNumber {
    public:
        PrimeNumber(){ //default to 1 if given no value
            value = 1;
        }
        PrimeNumber(int v){ //constructor when number is not 1
            value = v; 
        }
        // Accessor
        int getPrime(){
            return value;
        }

        PrimeNumber& operator++() { //prefix operator
            int next = value + 1;
            while (!PrimeCheck(next)) {
                next++;
            }
            value = next;
            return *this;
        }

        PrimeNumber operator++(int) { //postfix operator
            PrimeNumber temp = *this; 
            ++(*this);               
            return temp;              
        }

        PrimeNumber& operator--() { //prefix op
            if (value <= 2) {
                value = 1; // Staying within positive prime bounds
                return *this;
            }
            int prev = value - 1; //previous value
            while (prev > 1 && !PrimeCheck (prev)) {
                prev--;
            }
            value = (prev < 2) ? 1 : prev;
            return *this;
        }

        PrimeNumber operator--(int) { //posrtfix op 
            PrimeNumber temp = *this;
            --(*this);
            return temp;
        }

        private:
            int value;

            bool PrimeCheck(int n){ //checking if it's a postive prime number
                if (n <= 1){
                    return false; //check if the number is greater than 1
                }
                for (int i = 2; i * i <= n; i++) {
                    if (n % i == 0){
                        return false; //checks if number is prime
                    }
                }
                return true;
            }
};

int main() {
    PrimeNumber p(11); //testing starts the prime number 11
    cout << "Starting prime: " << p.getPrime() << endl; //displays the input number

    cout << "Last prime number is  " << (--p).getPrime() << endl; //use the prefix

    
    cout << "Back to the orignal number "<< (p++).getPrime() << endl;; // post fix op used on Current number to get Next prime number
    cout << "Next prime " << p.getPrime() << endl;

    --p;//prefix op twice to go to 5
    --p;
    cout << "2 prime numbers down is " << p.getPrime() << endl;

    return 0;
}
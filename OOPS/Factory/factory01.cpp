#include <iostream>
#include<string>
#include <memory>
#include <vector>
using namespace std;

// Strategy Interface
class PaymentStrategy {
public:
    virtual ~PaymentStrategy() = default;
    virtual void pay(int amount) const = 0;
};

// Concrete Strategy 1
class CreditCardPayment : public PaymentStrategy {
private:
    string cardNumber;
public:
    explicit CreditCardPayment(std::string card) : cardNumber(std::move(card)) {}
    void pay(int amount) const override {
        cout << "Paid $" << amount << " via Credit Card " << cardNumber << "\n";
    }
};

// Concrete Strategy 2
class PayPalPayment : public PaymentStrategy {
private:
    string email;
public:
    explicit PayPalPayment(std::string mail) : email(std::move(mail)) {}
    void pay(int amount) const override {
        cout << "Paid $" << amount << " via PayPal (" << email << ")\n";
    }
};

// Context (The client)
class ShoppingCart {
private:
    unique_ptr<PaymentStrategy> strategy; // Ownership managed here
public:
    void setPaymentStrategy(std::unique_ptr<PaymentStrategy> newStrategy) {
        strategy = std::move(newStrategy);
    }

    void checkout(int total) {
        if (strategy) {
            strategy->pay(total);
        } else {
            cout << "Please select a payment method first.\n";
        }
    }
};

// Usage:
int main() {
    ShoppingCart cart;
    cart.setPaymentStrategy(std::make_unique<CreditCardPayment>("1234-5678"));
    cart.checkout(100);

    cart.setPaymentStrategy(std::make_unique<PayPalPayment>("user@domain.com"));
    cart.checkout(250);
    return 0;
}
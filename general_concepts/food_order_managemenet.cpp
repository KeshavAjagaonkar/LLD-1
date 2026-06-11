#include<iostream>
#include<vector>
using namespace std;

class FoodOrder{
    private:
        string orderId;
        string customerName;
        vector<string> items;
        double totalAmount;
        bool isPlaced;
    public:
        FoodOrder(string id, string name) : orderId(id), customerName(name), totalAmount(0.0), isPlaced(false) {};

        void addItem(string item,double price){
            if(isPlaced){
                cout<<"Order already placed . Cannot add more items."<<endl;
                return;
            }
            items.push_back(item);
            totalAmount += price;
        }
        bool placeOrder(){
            if(isPlaced || items.empty()){
                cout<<"Cannot place order. Either already placed or no items added."<<endl;
                return false;
            }
            isPlaced = true;
            cout<<"Order placed successfully. Total amount: "<<totalAmount<<endl;
            return true;
        }
        int getItemCount(){
            return items.size();
        }
        void displayOrder(){
            string status = isPlaced ? "Placed" : "Not Placed";
            cout<<"Order ID: "<<orderId<<endl;
            cout<<"Customer Name: "<<customerName<<endl;
            cout<<"Order Status: "<<status<<endl;
            cout<<"Items: ";
            for(const auto& item : items){
                cout<<item<<" ";
            }
            cout<<"Total Amount: "<<totalAmount<<endl;
        }
};

int main(){
    FoodOrder order1("001", "Alice");
    order1.addItem("Pizza", 12.99);
    order1.addItem("Soda", 1.99);
    order1.displayOrder();
    order1.placeOrder();
    order1.addItem("Burger", 8.99); // Should not be added
    order1.displayOrder();

    return 0;
}
// ex3_ordertopping.cpp
// Họ và tên: Đàm Trung Nguyên
// MSSV: 25120393
// Minh họa cho: Đặt đồ uống có topping

#include <iostream>
#include <string>
#include <vector>

class Topping {
public:
    virtual std::string name() const = 0;
    virtual int price() const = 0;
    virtual ~Topping() = default;
};

class Pearl : public Topping {
public:
    std::string name() const override {
        return "Pearl";
    }
    int price() const override {
        return 4000;
    }
};

class Cheese : public Topping {
public:
    std::string name() const override {
        return "Cheese";
    }
    int price() const override {
        return 8000;
    }
};

class Jelly : public Topping {
public:
    std::string name() const override {
        return "Jelly";
    }
    int price() const override {
        return 7000;
    }
};

class Drink {
private:
    std::string drinkName;
    int drinkPrice;
    std::vector<Topping*> toppings;

public:
    Drink(const std::string& drinkName, int drinkPrice)
        : drinkName(drinkName), drinkPrice(drinkPrice) {}

    Drink(const Drink&) = delete;
    Drink& operator=(const Drink&) = delete;

    // Giải phóng bộ nhớ khi các topping bị hủy
    ~Drink() {
        for (Topping* t : toppings) {
            delete t;
        }
    }

    // thêm topping
    void addTopping(Topping* topping) {
        if (topping != nullptr) {
            toppings.push_back(topping);
        }
    }

    // tính tổng giá
    int totalPrice() const {
        int total = drinkPrice;
        for (const Topping* t : toppings) {
            total += t->price();
        }
        return total;
    }

    // xuất hóa đơn
    void printOrder() const {
        std::cout << "Món: " << drinkName << ": " << drinkPrice << " VND\n";
        for (const Topping* t : toppings) {
            std::cout << t->name() << ": " << t->price() << " VND\n";
        }
        std::cout << "=> Tổng tiền: " << totalPrice() << " VND\n";
    }
};

int main() {
    std::cout << "Họ và tên: Đàm Trung Nguyên | MSSV: 25120393\n";
    std::cout << "=== Test đặt đồ uống composition ===\n";

    Drink milkTea("Trà sữa thái xanh", 35000);
    milkTea.addTopping(new Pearl());
    milkTea.addTopping(new Cheese());
    milkTea.printOrder();

    std::cout << "\n-- Khách gọi thêm thạch --\n";
    milkTea.addTopping(new Jelly());
    milkTea.printOrder();

}
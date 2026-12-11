// part4_5_strategy_decorator.cpp
// Họ và tên: Đàm Trung Nguyên
// MSSV: 25120393
// Minh họa Phần 4.5: Kết hợp Strategy và Decorator bằng Composition

#include <iostream>

// Strategy: tách riêng thuật toán tính phí cơ bản
class ShippingStrategy {
public:
    virtual ~ShippingStrategy() = default;
    virtual double calcFee(double weight) const = 0;
};

class StandardShipping : public ShippingStrategy {
public:
    double calcFee(double weight) const override { return weight * 10000.0; }
};

class ExpressShipping : public ShippingStrategy {
public:
    double calcFee(double weight) const override { return weight * 25000.0; }
};

// Component và Decorator: bọc thêm dịch vụ cộng thêm
class OrderCost {
public:
    virtual ~OrderCost() = default;
    virtual double cost() const = 0;
};

class BaseShippingOrder : public OrderCost {
    double weight;
    ShippingStrategy* strategy;
public:
    BaseShippingOrder(double w, ShippingStrategy* s) : weight(w), strategy(s) {}
    void setStrategy(ShippingStrategy* s) { strategy = s; }
    double cost() const override { return strategy->calcFee(weight); }
};

class InsuranceDecorator : public OrderCost {
    OrderCost* wrapped;
public:
    explicit InsuranceDecorator(OrderCost* order) : wrapped(order) {}
    double cost() const override { return wrapped->cost() + 15000.0; }
};

class GiftWrapDecorator : public OrderCost {
    OrderCost* wrapped;
public:
    explicit GiftWrapDecorator(OrderCost* order) : wrapped(order) {}
    double cost() const override { return wrapped->cost() + 10000.0; }
};

int main() {
    std::cout << "Họ và tên: Đàm Trung Nguyên | MSSV: 25120393\n";
    ExpressShipping express;
    BaseShippingOrder order(2.0, &express);      // 50000 VND
    InsuranceDecorator insuredOrder(&order);     // cộng thêm 15000 VND
    GiftWrapDecorator finalOrder(&insuredOrder); // cộng thêm 10000 VND

    std::cout << "Tổng phí: " << finalOrder.cost() << " VND\n"; // 75000 VND
    return 0;
}


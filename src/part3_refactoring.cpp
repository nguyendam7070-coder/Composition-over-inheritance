//part3_refactoring.cpp
// Họ và tên: Đàm Trung Nguyên
// MSSV: 25120393
// Fragile base class problem

#include <iostream>
#include <vector>

// Lớp cha
class SimpleSet {
private:
    std::vector<int> items;

public:
    virtual void add(int value) {
        items.push_back(value);
    }

    virtual void addAll(const std::vector<int>& values) {
        for (int v : values) {
            add(v); // Gọi add() gây lỗi cho lớp con nếu lớp con override cả 2
        }
    }

    std::size_t size() const {
        return items.size();
    }
    virtual ~SimpleSet() = default;
};

// 1. Kế thừa bị lỗi fragile base class problem
class CountingSetInherited : public SimpleSet {
private:
    int addCount = 0;

public:
    void add(int value) override {
        ++addCount;
        SimpleSet::add(value);
    }

    void addAll(const std::vector<int>& values) override {
        addCount += static_cast<int>(values.size());
        SimpleSet::addAll(values); // lúc này SimpleSet::addAll() lại gọi về CountingSetInherited::add(0)
    }

    int getAddCount() const { 
        return addCount;
    }
};

// 2. Tái cấu trúc bằng composition và forwarding
class CountingSetComposed {
private:
    SimpleSet set; // Không kế thừa, chỉ đóng gói bên trong
    int addCount = 0;

public:
    void add(int value) {
        ++addCount;
        set.add(value);
    }

    void addAll(const std::vector<int>& values) {
        addCount += static_cast<int>(values.size());
        set.addAll(values); // Không gọi CountingSetComposed::add()
    }

    int getAddCount() const { 
        return addCount; 
    }
    std::size_t size() const { 
        return set.size(); 
    }
};

int main() {
    std::cout << "Họ và tên: Đàm Trung Nguyên | MSSV: 25120393\n";
    std::cout << "=== Fragile Base Class vs Composition ===\n";

    std::vector<int> input = {10, 20, 30};

    CountingSetInherited badSet;
    badSet.addAll(input);
    std::cout << "[Kế thừa] số phần tử thực tế: " << badSet.size()
              << " | getAddCount() = " << badSet.getAddCount()
              << "\n";

    CountingSetComposed goodSet;
    goodSet.addAll(input);
    std::cout << "[Composition] số phần tử thực thế: " << goodSet.size()
              << " | getAddCount() = " << goodSet.getAddCount()
              << "\n";

    return 0;
}

// Ho va ten: Dam Trung Nguyen
// MSSV: 25120393
// Chuong trinh minh hoa Phan 3: Fragile Base Class Problem (Ke thua) vs. Composition + Forwarding

#include <iostream>
#include <vector>

// Lop co so gia dinh: ben trong addAll() goi lai ham ao add()
class SimpleSet {
private:
    std::vector<int> items_;

public:
    virtual void add(int value) {
        items_.push_back(value);
    }

    virtual void addAll(const std::vector<int>& values) {
        for (int v : values) {
            add(v); // Goi ham ao add() -> gay loi cho lop con neu lop con override ca hai
        }
    }

    std::size_t size() const { return items_.size(); }
    virtual ~SimpleSet() = default;
};

// 1. Thiet ke KE THUA bi loi Fragile Base Class
class CountingSetInherited : public SimpleSet {
private:
    int addCount_ = 0;

public:
    void add(int value) override {
        ++addCount_;
        SimpleSet::add(value);
    }

    void addAll(const std::vector<int>& values) override {
        addCount_ += static_cast<int>(values.size());
        SimpleSet::addAll(values); // SimpleSet::addAll lai goi CountingSetInherited::add!
    }

    int getAddCount() const { return addCount_; }
};

// 2. Tai cau truc bang COMPOSITION + FORWARDING (Wrapper)
class CountingSetComposed {
private:
    SimpleSet set_; // HAS-A: dong goi ben trong, khong ke thua
    int addCount_ = 0;

public:
    void add(int value) {
        ++addCount_;
        set_.add(value);
    }

    void addAll(const std::vector<int>& values) {
        addCount_ += static_cast<int>(values.size());
        set_.addAll(values); // Khong goi nguoc vao CountingSetComposed::add
    }

    int getAddCount() const { return addCount_; }
    std::size_t size() const { return set_.size(); }
};

int main() {
    std::cout << "Ho ten: Dam Trung Nguyen | MSSV: 25120393\n";
    std::cout << "=== Demo Fragile Base Class vs. Composition ===\n";

    std::vector<int> input = {10, 20, 30};

    CountingSetInherited badSet;
    badSet.addAll(input);
    std::cout << "[Ke thua] So phan tu thuc te: " << badSet.size()
              << " | getAddCount() = " << badSet.getAddCount()
              << " (Ky vong: 3 -> SAI do dem trung!)\n";

    CountingSetComposed goodSet;
    goodSet.addAll(input);
    std::cout << "[Composition] So phan tu thuc te: " << goodSet.size()
              << " | getAddCount() = " << goodSet.getAddCount()
              << " (Ky vong: 3 -> DUNG!)\n";

    return 0;
}

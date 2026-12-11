# BÁO CÁO BÀI TẬP LỚN: COMPOSITION OVER INHERITANCE

- **Học phần:** Lập trình Hướng đối tượng (OOP)
- **Họ và tên:** Đàm Trung Nguyên
- **Mã số sinh viên (MSSV):** 25120393
- **Lớp:** 25CTT5
- **Ngôn ngữ cài đặt:** C++ (C++17)
- **Ngày hoàn thành:** 11/12/2026
- **Mã nguồn (GitHub):** https://github.com/nguyendam7070-coder/Composition-over-inheritance
---

## Phần 1 – Các khái niệm nền tảng

### 1.1. Kế thừa (Inheritance)

- **Kế thừa là gì?** Kế thừa là cơ chế cho phép một lớp mới thừa hưởng các thuộc tính và phương thức từ một lớp có sẵn và có thể mở rộng thêm thành viên mới hoặc ghi đè phương thức của lớp gốc [1]. Lớp thừa hưởng gọi là lớp con (subclass / derived class), còn lớp được lớp khác thừa hưởng gọi là lớp cha (superclass / base class).
- **Kế thừa giải quyết những vấn đề gì?** Kế thừa giúp tái sử dụng mã nguồn của một lớp có sẵn mà không phải viết lại hay gỡ lỗi, tổ chức các lớp theo hệ thống phân cấp, và hỗ trợ đa hình lúc chạy [1].
- **Ưu điểm và nhược điểm [1]:**
  - *Ưu điểm:*
    - Tái sử dụng nhanh mã nguồn.
    - Dễ sử dụng nhờ được hỗ trợ trực tiếp từ ngôn ngữ lập trình.
    - Dễ mở rộng nhờ ghi đè phương thức.
    - Định nghĩa các đối tượng có chung giao diện (tính đa hình).
  - *Nhược điểm:*
    - Không thể thay đổi phần cài đặt kế thừa từ lớp cha khi đang chạy.
    - Phá vỡ tính đóng gói: Lớp cha thường định nghĩa một phần cấu trúc vật lý của lớp con.
    - Phụ thuộc chặt chẽ vào cài đặt của lớp cha: Cha thay đổi thì con phải thay đổi.
    - Hạn chế khả năng tái sử dụng: Nếu có một khía cạnh không phù hợp với vấn đề giải quyết thì phải viết lại toàn bộ lớp cha.
- **Mối quan hệ IS-A:** Mọi đối tượng thuộc lớp con đều có thể dùng thay thế cho lớp cha trong mọi ngữ cảnh (kế thừa public) [7]. *Ví dụ:* `Dog` kế thừa `public Animal` (mọi hành vi của `Animal` đều đúng với `Dog`). *Ví dụ sai:* `Square` kế thừa `public Rectangle`, nhìn có vẻ hình vuông là một hình chữ nhật, nhưng khi thay đổi chiều cao hoặc chiều rộng trên đối tượng `Square` thì tính độc lập giữa chiều cao và chiều rộng của `Rectangle` bị phá vỡ [7].


### 1.2. Composition

- **Composition là gì?** Composition là kỹ thuật thiết kế mà trong đó một lớp mới không kế thừa lớp có sẵn, mà kết hợp hoặc chứa đối tượng trong nó, hay lưu chúng làm thuộc tính `private` để tạo thành một chức năng phức tạp hơn [1], [7].
- **Composition khác với kế thừa như thế nào?** Kế thừa là *white-box reuse* và cố định ở thời điểm biên dịch. Ngược lại, composition là *black-box reuse*: lớp chứa chỉ tương tác với thành phần qua phương thức công khai, không phụ thuộc cài đặt bên trong và có thể thay đổi thành phần linh hoạt lúc chạy [1], [3].

- **Mối quan hệ HAS-A:** Mô tả một mối quan hệ kết hợp đối tượng mà trong đó có một đối tượng chứa tham chiếu đến một đối tượng khác như là một thành phần cấu tạo bên trong nó [1]. Ví dụ: một "xe" thì có một "động cơ" chứ không phải "xe" kế thừa "động cơ".


- **Composition hỗ trợ tái sử dụng mã nguồn như thế nào?** Composition hỗ trợ tái sử dụng mã nguồn theo kiểu "black-box reuse" bằng cách kết hợp các đối tượng và giao tiếp qua giao diện (interface) [1]. Thông qua cơ chế ủy quyền và chuyển tiếp, một đối tượng có thể chứa tham chiếu và chuyển yêu cầu sang đối tượng thành phần để tận dụng chức năng mà không cần tạo lớp con [2].


### 1.3. So sánh Composition và Inheritance

| Tiêu chí | Composition | Inheritance |
| :--- | :--- | :--- |
| **Tái sử dụng mã nguồn** | **Black-box reuse:** Tái sử dụng qua quan hệ **"HAS-A"**, chỉ tương tác qua phương thức công khai nên bảo toàn tính đóng gói [1], [3]. | **White-box reuse:** Tái sử dụng qua quan hệ **"IS-A"**, một phần cài đặt lớp cha lộ cho lớp con thấy nên dễ phá vỡ tính đóng gói [1]. |
| **Mức độ ghép nối** | **Ghép nối lỏng:** Phụ thuộc vào giao diện nên ít bị ràng buộc bởi thay đổi cài đặt bên trong thành phần [1], [6]. | **Ghép nối chặt:** Lớp con gắn chặt với lớp cha; thay đổi ở lớp cha dễ làm hỏng lớp con [1], [2]. |
| **Tính linh hoạt** | **Thiết lập động lúc chạy:** Có thể hoán đổi phương thức hoặc đối tượng thành phần bất kỳ lúc nào qua tham chiếu hoặc con trỏ [1], [3]. | **Thiết lập tĩnh lúc biên dịch:** Không thể thay đổi mối quan hệ kế thừa khi chương trình đang chạy [1]. |
| **Khả năng mở rộng** | Dùng ủy quyền hoặc chuyển tiếp qua giao diện để mở rộng tính năng an toàn, tránh bùng nổ số lượng lớp [1], [2]. | Dùng tạo lớp con và ghi đè: trực quan cho cây đơn giản nhưng dễ bùng nổ lớp con khi kết hợp nhiều tính năng [1]. |
| **Khả năng bảo trì** | Giữ mỗi lớp nhỏ gọn, tập trung một nhiệm vụ. Tuy nhiên, có nhiều đối tượng tương tác lúc chạy nên luồng chạy động đôi khi khó theo dõi hơn [1]. | Cú pháp ngắn gọn, dễ quản lý khi phân cấp nông; nhưng cây kế thừa sâu rất khó sửa đổi và dễ phát sinh lỗi dây chuyền [1], [2]. |
| **Kiểm thử (Testing)** | Dễ kiểm thử đơn vị độc lập: Có thể truyền đối tượng giả cài đặt cùng giao diện vào lớp chứa để kiểm thử riêng từng thành phần [1], [6]. | Khó kiểm thử tách rời: Lớp con phụ thuộc chặt vào phương thức và thuộc tính lớp cha nên khó cô lập khi kiểm thử [1], [2]. |

### 1.4. Nguyên lý Composition over Inheritance

- **Ý nghĩa của nguyên lý:** *"Favor object composition over class inheritance"* [1], nguyên lý khuyến nghị lập trình viên ưu tiên kết hợp các đối tượng nhỏ qua quan hệ HAS-A thay vì xây dựng cây kế thừa IS-A để chia sẻ mã nguồn [1], [3].
- **Vì sao nguyên lý này được khuyến nghị:** Vì phần mềm thực tế luôn thay đổi, nên cần tính linh hoạt phương thức lúc chạy. Composition giúp bảo toàn tính đóng gói, giảm sự phụ thuộc cài đặt và giữ cho các lớp nhỏ gọn và tập trung [1], [2], [3].
- **Những vấn đề mà nguyên lý này nhằm ngăn chặn:** Phá vỡ tính đóng gói, vấn đề ràng buộc và gãy vỡ khi bảo trì, xung đột chữ ký phương thức khi lớp cha cập nhật, bùng nổ lớp con, và hạn chế khả năng tái sử dụng [1], [2].
- **Có phải không bao giờ nên dùng kế thừa hay không?** Không. Kế thừa vẫn là lựa chọn đúng đắn khi tồn tại mối quan hệ IS-A thực sự có cấu trúc phân cấp tự nhiên, lớp con thực sự cần ghi đè các hàm ảo của lớp cha, hoặc khi cần đạt tính đa hình [1], [4], [7].

---
## Phần 2 – Ví dụ thực tiễn

### Ví dụ 1: Hệ thống xử lý thanh toán (Tài chính – Thương mại điện tử)

- **1. Mô tả bài toán:** Một hệ thống bán hàng cần có nhiều hình thức thanh toán khác nhau: Thẻ tín dụng (`CreditCard`), Thẻ ghi nợ (`DebitCard`), Quét mã QR (`QRPayment`) và Tiền mặt (`Cash`).
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cha `Order` chứa thông tin giỏ hàng và tổng tiền, sau đó tạo các lớp con `CreditCardOrder`, `DebitCardOrder`, `QROrder`, `CashOrder` kế thừa `Order` và ghi đè hàm `pay()`.
- **3. Hạn chế của thiết kế kế thừa:** Vi phạm IS-A: Một đơn hàng không phải là một thẻ tín dụng [7]. Nếu người dùng muốn đổi phương thức thanh toán ngay lúc chạy thì hệ thống không thể chuyển đổi giữa hai đối tượng mà phải tạo lại cả đối tượng `Order` [1], [3]. Bên cạnh đó, nếu thêm một số loại đơn hàng như `OnlineOrder` và `StoreOrder`, số lớp con nhân lên thành 2 × 4 = 8 lớp.
- **4. Thiết kế thay thế sử dụng composition:** Tách phần phương thức thanh toán thành lớp trừu tượng `PaymentMethod` (với `virtual bool pay(double amount) = 0;`) và 4 lớp cài đặt độc lập. Lớp `Order` chỉ giữ một con trỏ `PaymentMethod* paymentMethod` (giải phóng ở hàm hủy `~Order()`) và ủy quyền cho thành viên này thực thi khi gọi `checkout()` [1], [6].
- **5. So sánh và đánh giá:** 
    - Composition phù hợp hơn hẳn vì có mối quan hệ HAS-A được thể hiện rõ (`Order` thì có `PaymentMethod`), cho phép khách hàng đổi phương thức thanh toán lúc chạy, và thêm phương thức mới (ví điện tử, ...) mà không cần sửa lớp `Order` [3], [6]. 
    - *Đánh đổi:* phải định nghĩa thêm giao diện `PaymentMethod` và quản lý con trỏ đa hình; nếu hệ thống chỉ hỗ trợ cố định 1 hình thức thanh toán duy nhất thì cách này sẽ hơi dài dòng.

### Ví dụ 2: Hệ thống gửi thông báo đa kênh (Truyền thông)

- **1. Mô tả bài toán:** Ứng dụng cần gửi cảnh báo hệ thống tới người dùng qua `Email`, `SMS`, `PushNotification`, và cho phép gửi qua nhiều kênh.
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cha `Notifier` với `send()`, rồi tạo lớp con `EmailNotifier`, `SMSNotifier`, `PushNotifier`. Khi cần gửi nhiều kênh cùng lúc, phải tạo thêm các lớp kết hợp như `EmailAndSMSNotifier`, `EmailAndPushNotifier`, `AllChannelsNotifier`.
- **3. Hạn chế của thiết kế kế thừa:** Bùng nổ lớp con: $2^n - 1$ tổ hợp cho $n$ kênh, và lặp lại mã nguồn gửi tin ở các lớp tổ hợp [1], [3]. Nếu thêm kênh `Zalo` hoặc `Slack`, số lớp con tăng theo cấp số nhân.
- **4. Thiết kế thay thế sử dụng composition:** Định nghĩa giao diện `Notifier` với `virtual void send(const std::string& msg) = 0;`. Lớp `NotificationService` chứa một danh sách `std::vector<Notifier*> channels` và khi gửi chỉ cần duyệt vòng lặp gọi `channel->send(msg)` [1], [6].
- **5. So sánh và đánh giá:** 
    - Composition giúp tránh bùng nổ lớp con (chỉ cần $n$ lớp cho $n$ kênh), cho phép bật/tắt kênh gửi linh hoạt lúc chạy.
    - *Đánh đổi:* tốn thêm chi phí quản lý danh sách đối tượng và cấp phát động nếu ứng dụng chỉ gửi qua đúng 1 kênh cố định.

### Ví dụ 3: Đặt đồ uống + Topping (F&B – Bán lẻ)

- **1. Mô tả bài toán:** Một tiệm trà sữa cần tính tiền cho đồ uống kèm theo các loại topping (trân châu, kem cheese, thạch, ...). Khách hàng có thể chọn 0, 1 hoặc nhiều loại topping cùng lúc hay thêm một loại topping 2 lần.
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cha `Drink` với hàm `getPrice()` và `getDescription()`. Tạo các lớp con kế thừa từ `Drink` bao gồm: `MilkTea`, `MilkTeaWithPearl`, `MilkTeaWithCheese`, `MilkTeaWithPearlAndCheese`, ...
- **3. Hạn chế của thiết kế kế thừa:**
  - Gây bùng nổ lớp con: với 2 loại đồ uống và 3 loại topping thì ta có tổ hợp là $2 \times 2^3 = 16$ lớp. Nếu quán có nhiều món và nhiều topping hơn thì số lớp con tăng rất nhanh.
  - Không thể thêm bớt topping lúc đang chọn món trên app và logic tính giá một loại topping bị lặp lại ở nhiều lớp con.
- **4. Thiết kế thay thế sử dụng composition:** Giữ `Drink` làm đại diện cho đồ uống, tách topping thành lớp trừu tượng `Topping` gồm các lớp cài đặt: `Pearl`, `Cheese`, `Jelly`. Lớp `Drink` chứa danh sách `std::vector<Topping*> toppings` (quan hệ *Drink HAS-A Toppings*) và chỉ cần duyệt danh sách để cộng dồn giá, in hóa đơn, đồng thời giải phóng bộ nhớ các topping trong hàm hủy `~Drink()`.
- **5. So sánh và đánh giá:**
  - Composition phù hợp hơn: chỉ cần $n$ lớp topping (không gây bùng nổ lớp con), khách hàng có thể thêm tùy ý topping lúc đang chạy và quán dễ dàng bổ sung thêm topping mới mà không cần sửa `Drink`.
  - *Đánh đổi:* Phải định nghĩa thêm lớp cha `Topping`, quản lý danh sách con trỏ và tự viết hàm hủy `~Drink()` để giải phóng bộ nhớ (cũng như khóa copy constructor / copy assignment bằng `= delete` để tránh lỗi giải phóng trùng). Nếu quán chỉ bán theo combo cố định (không cho thay đổi) thì kế thừa sẽ đơn giản hơn.
- **6. Mã nguồn minh họa (C++17):** Đường dẫn tệp `src/ex3_ordertopping.cpp` (biên dịch: `g++ -std=c++17 -Wall -Wextra ex3_ordertopping.cpp -o ex3_ordertopping`).

**Tệp nguồn: ex3_ordertopping.cpp**

```cpp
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
```

- **7. Kết quả chạy thực tế trên Console:**

**Console Output thực tế (ex3_ordertopping.exe)**

```text
Họ và tên: Đàm Trung Nguyên | MSSV: 25120393
=== Test đặt đồ uống composition ===
Món: Trà sữa thái xanh: 35000 VND
Pearl: 4000 VND
Cheese: 8000 VND
=> Tổng tiền: 47000 VND

-- Khách gọi thêm thạch --
Món: Trà sữa thái xanh: 35000 VND
Pearl: 4000 VND
Cheese: 8000 VND
Jelly: 7000 VND
=> Tổng tiền: 54000 VND
```

---

## Phần 3 – Các vấn đề thiết kế và Tái cấu trúc

### 3.1. Thảo luận các vấn đề do lạm dụng kế thừa

- **1. Fragile Base Class Problem:** Khi lớp con kế thừa và ghi đè các phương thức của lớp cha, lớp con bị phụ thuộc vào cách các phương thức trong lớp cha gọi lẫn nhau. Chỉ cần có thay đổi nhỏ về cài đặt nội bộ ở lớp cha cũng có thể phá vỡ hành vi của lớp con dù mã nguồn lớp con không thay đổi [2].

- **2. Bùng nổ lớp con (Subclass Explosion):** Xảy ra khi một đối tượng cần kết hợp nhiều đặc điểm hoặc tính năng độc lập với nhau (ví dụ: quán có $M$ đồ uống và $N$ kích cỡ). Nếu dùng kế thừa, ta buộc phải tạo ra lớp con cho từng cặp kết hợp ($M \times N$ lớp), khiến số lượng lớp tăng vọt và mã nguồn bị trùng lặp [1], [3].


- **3. Vi phạm Nguyên lý Thay thế Liskov (LSP) và quan hệ IS-A không phù hợp:** Lạm dụng kế thừa chỉ để tái sử dụng mã khiến lớp con kế thừa cả những phương thức không hợp nghĩa (ví dụ kinh điển `Stack` kế thừa `Vector` trong Java cho phép chèn/xóa phần tử tại vị trí bất kỳ, phá vỡ quy tắc LIFO [2]; hoặc `Square` kế thừa `Rectangle` trong C++ làm hỏng bất biến khi gọi `setWidth()` [7]). Khi đó, dùng lớp con thay cho lớp cha sẽ gây sai logic.

### 3.2. Nghiên cứu tình huống và Tái cấu trúc: Fragile Base Class Problem 

> *Ý tưởng được tham khảo từ sách Effective Java (Joshua Bloch) – Item 18 [2].*

- **1. Thiết kế ban đầu gặp vấn đề (dùng kế thừa):** Xây dựng lớp `CountingSetInherited` kế thừa `public SimpleSet` nhằm đếm tổng số lần phần tử được thêm vào thông qua hai hàm `add(int)` và `addAll(vector<int>)`. Để đếm đủ mọi trường hợp, `CountingSetInherited` ghi đè cả `add()` lẫn `addAll()`.

**Sơ đồ lớp trước khi tái cấu trúc (Kế thừa)**

```mermaid
classDiagram
    class SimpleSet {
        -vector~int~ items
        +virtual add(int value) void
        +virtual addAll(vector~int~ values) void
        +size() size_t
    }
    class CountingSetInherited {
        -int addCount
        +add(int value) void
        +addAll(vector~int~ values) void
        +getAddCount() int
    }
    SimpleSet <|-- CountingSetInherited : IS-A 
```

- **2. Bằng chứng cho thấy thiết kế có vấn đề:** Trong `SimpleSet::addAll()`, lớp cha cài đặt bằng cách lặp qua từng phần tử và gọi hàm ảo `add(v)`. Do đa hình động, lệnh `SimpleSet::addAll()` bên trong `CountingSetInherited::addAll()` lại gọi ngược về `CountingSetInherited::add()`, làm biến `addCount` tăng **2 lần** cho mỗi phần tử. Khi thêm 3 phần tử `{10, 20, 30}`, kết quả thực tế thu được là `getAddCount() = 6` thay vì `3`.
- **3. Tái cấu trúc bằng Composition + Forwarding:** Chuyển `CountingSetComposed` sang chứa một đối tượng `SimpleSet set` làm `private` [2]. `CountingSetComposed` tự tăng `addCount` rồi chuyển tiếp lời gọi sang `set.add()` hoặc `set.addAll()`. Vì không còn kế thừa, `set.addAll()` chỉ gọi `SimpleSet::add()` nội bộ chứ không gọi ngược vào `CountingSetComposed::add()` [2].

**Sơ đồ lớp sau khi tái cấu trúc (Composition + Forwarding)**

```mermaid
classDiagram
    class CountingSetComposed {
        -SimpleSet set
        -int addCount
        +add(int value) void
        +addAll(vector~int~ values) void
        +size() size_t
        +getAddCount() int
    }
    class SimpleSet {
        -vector~int~ items
        +virtual add(int value) void
        +virtual addAll(vector~int~ values) void
        +size() size_t
    }
    CountingSetComposed *-- SimpleSet : HAS-A 
```

**Tệp nguồn minh họa (Phần 3): part3_refactoring.cpp**

```cpp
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
        SimpleSet::addAll(values); // lúc này SimpleSet::addAll() lại gọi về CountingSetInherited::add(v)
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
    std::cout << "[Composition] số phần tử thực tế: " << goodSet.size()
              << " | getAddCount() = " << goodSet.getAddCount()
              << "\n";

    return 0;
}

```

**Console Output thực tế (part3_refactoring.exe)**

```text
Họ và tên: Đàm Trung Nguyên | MSSV: 25120393
=== Fragile Base Class vs Composition ===
[Kế thừa] số phần tử thực tế: 3 | getAddCount() = 6
[Composition] số phần tử thực tế: 3 | getAddCount() = 3
```

- **4. Đánh giá cải thiện và sự đánh đổi:**
  - *Điểm cải thiện:* `CountingSetComposed` không còn phụ thuộc vào việc `SimpleSet` tự gọi lại `add()`, sửa lỗi đếm trùng và bảo toàn tính đóng gói [2].
  - *Đánh đổi:* Phải viết thêm các phương thức chuyển tiếp cho mọi hàm công khai mà người dùng cần từ lớp gốc (ví dụ hàm `size()` trong `CountingSetComposed` phải tự viết lại để gọi `set.size()`), đồng thời `CountingSetComposed` không còn là lớp con của `SimpleSet` nên không truyền trực tiếp vào hàm nhận `SimpleSet&` nếu không tách thêm giao diện chung [2].

---

## Phần 4 – Phản biện và Đánh đổi

### 4.1. Composition có luôn tốt hơn kế thừa không? Tại sao?

**Không.** Composition không phải lúc nào cũng tốt hơn kế thừa. Nếu vấn đề có mô hình phân cấp, và lớp con thật sự là một "lớp cha" thì việc sử dụng kế thừa phù hợp hơn composition, bởi kế thừa giúp mã nguồn ngắn gọn, tránh việc lặp lại hàm và thể hiện rõ cấu trúc phân cấp [4], [7]. 
 - Lấy ví dụ trong thực tế, ta có `hình tròn` là một `shape` thật sự (tức mối quan hệ IS-A bền vững), ta không bao giờ biến hình tròn thành các hình học khác trong lúc chạy. 
 - Hay trong C++, ta có hệ thống ngoại lệ - exceptions: xét đoạn mã ví dụ [4]:
 ```cpp
#include <stdexcept>

class InvalidFundsException : public std::runtime_error {
public:
    InvalidFundsException() : std::runtime_error("Số dư không đủ!") {}
};
 ```
 Ở đây, `InvalidFundsException` (lỗi số dư không đủ) thật sự là một lỗi lúc chạy (`std::runtime_error`), nên nó thỏa mãn quan hệ IS-A với `std::exception`, thừa hưởng phương thức `what()` và có thể được bắt bằng `catch (const std::exception& e)`. Còn nếu dùng composition chứa `std::runtime_error` mà không kế thừa thì lệnh `catch (const std::exception& e)` sẽ bỏ sót lỗi.


### 4.2. Nhược điểm của composition là gì?

- **Phát sinh nhiều mã chuyển tiếp:** Lớp ngoài phải viết lại các hàm ủy quyền cho các đối tượng bên trong [2].
- **Quản lý vòng đời và cấp phát bộ nhớ (C++):** Dùng con trỏ đa hình như `PaymentMethod*`, `Topping*` yêu cầu cấp phát heap (`new`), phải tự quản lý việc giải phóng bộ nhớ, truyền tham số qua constructor và chi phí gọi hàm qua bảng ảo [4].
- **Vấn đề `SELF` khi dùng callback:** Nếu đối tượng thành phần bên trong truyền con trỏ `this` của chính nó cho một callback bên ngoài, callback đó sẽ không thấy lớp wrapper bao ngoài [2].
- **Khó đọc và truy ngược hành vi trên mã nguồn:** Vì các hành vi chỉ hình thành khi mà các đối tượng tương tác với nhau trong lúc chạy nên nếu muốn nắm toàn bộ luồng xử lý, phải lần theo nhiều đối tượng [1].
- **Không thể ghi đè trực tiếp các phương thức ảo (`virtual`) hoặc truy cập vào `protected` của lớp thành phần:** Muốn can thiệp vào nội bộ lớp thành phần thì phải tạo lớp con trung gian [7].

- Ví dụ: Khi bọc lớp `SimpleSet` thành `CountingSetComposed` (Phần 3.2) chỉ để đếm số lần thêm phần tử, ta vẫn phải tự viết lại hàm chuyển tiếp `size()` chỉ để gọi `set.size()`. Nếu `SimpleSet` có thêm 20 phương thức công khai khác, ta đều phải viết lại 20 hàm chuyển tiếp tương tự và tự quản lý giải phóng con trỏ nếu cấp phát động.


### 4.3. Việc lạm dụng composition quá mức có thể làm thiết kế phức tạp không cần thiết không?

**Có.** Nếu lạm dụng composition quá máy móc, tách mọi hành vi đơn giản thì sẽ làm hệ thống phân thành nhiều file nhỏ và lớp nhỏ, khiến việc đọc và bảo trì trở nên phức tạp [1], [4]. Việc lạm dụng các lớp bọc hoặc kết hợp nhiều thành phần nhỏ sẽ khiến việc khởi tạo trở nên phức tạp [3].

- Ví dụ: Quản lý sinh viên, tính điểm trung bình bằng công thức cố định, nếu tách nhỏ thành nhiều lớp như `GradeCalculator`, `Formatter`, `Printer` rồi lắp ghép vào lớp `Student` qua nhiều con trỏ, thì thay vì có 1 lớp ngắn gọn, ta phải tạo ra nhiều lớp và tự quản lý bộ nhớ.


### 4.4. Khi nào kế thừa là một lựa chọn thiết kế tốt?

- Kế thừa là một lựa chọn thiết kế tốt khi nằm trong các trường hợp sau:
    - **Kế thừa giao diện để đạt đa hình:** Trong C++, kế thừa một lớp cha trừu tượng không có dữ liệu thành viên (chỉ gồm hàm thuần ảo `= 0` và hàm hủy ảo) để đạt đa hình mà không phụ thuộc vào chi tiết cài đặt [1], [5].
    - **Tồn tại quan hệ IS-A thật sự:** Kế thừa public là đúng khi mà mọi thuộc tính, phương thức được áp dụng cho lớp cha đều đúng với lớp con (Nguyên lý thay thế Liskov) và phải lưu ý khi không chỉ dựa vào trực giác đời thật. Ví dụ như hình vuông **là một** hình chữ nhật nhưng khi áp dụng vào code thì ta có thể thay đổi chiều dài và chiều rộng hình chữ nhật một cách độc lập nhưng nếu hình vuông kế thừa hình chữ nhật thì sẽ phá vỡ thuộc tính này [7].
    - **Cần định nghĩa khung thuật toán và để lớp con tùy chọn từng bước:** Phù hợp với Template Method (cha kiểm soát trình tự, con thực hiện chi tiết) và Factory Method (ủy quyền khởi tạo đối tượng cho lớp con) [6].
    - **Có cấu trúc phân cấp tự nhiên:** Chỉ nên xây dựng cây phân cấp lớp khi mà bản thân bài toán có cấu trúc phân cấp rõ ràng và cần đa hình động [4].
    - Ví dụ: Hệ thống tính diện tích hình học [7] (mã nguồn đầy đủ kèm `main()` tại `src/part4_4_shape_inheritance.cpp`):
```cpp
#include <iostream>
#include <vector>

// lớp thuần ảo
class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

// IS-A: Circle là một shape
class Circle : public Shape {
    double radius;
public:
    explicit Circle(double r) : radius(r) {}
    double area() const override {
        return 3.14159 * radius * radius;
    }
};

// IS-A: Rectangle là một shape
class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double area() const override {
        return width * height;
    }
};

// làm việc đa hình qua shape mà không cần biết lớp cụ thể
double totalArea(const std::vector<Shape*>& shapes) {
    double sum = 0.0;
    for (const Shape* s : shapes) {
        sum += s->area();
    }
    return sum;
}
```
 - Dùng kế thừa là hợp lý vì mọi lớp con đều thỏa mãn `area()`, có thể mở rộng thêm mà không ảnh hưởng đến `totalArea`.

### 4.5. Composition liên quan như thế nào đến các mẫu thiết kế Strategy và Decorator?

Cả **Strategy** và **Decorator** đều thuộc nhóm mẫu thiết kế hoạt động ở phạm vi đối tượng và cùng tuân theo nguyên lý ưu tiên composition hơn kế thừa [1], [3]. Có thể hình dung hai mẫu này qua hình ảnh: **Decorator** là thay đổi lớp vỏ bên ngoài để cộng thêm trách nhiệm, còn **Strategy** là thay đổi phần ruột bên trong để hoán đổi thuật toán xử lý [1].

- **Mối liên hệ với Strategy:** Thay vì tạo ra nhiều lớp con chỉ để khác nhau ở một thuật toán cụ thể, lớp ngữ cảnh `Context` sẽ giữ một con trỏ hoặc tham chiếu đến một giao diện chiến lược chung rồi ủy quyền công việc cho nó [1], [6]. Nhờ cơ chế lắp ghép này, ta có thể thay đổi thuật toán ngay trong lúc chương trình đang chạy mà không cần sửa đổi lớp chính. Trong thực tế, mô hình MVC cổ điển dùng cách này khi để `View` giữ một đối tượng `Controller` nhằm quyết định cách phản hồi đầu vào [1]; sách *Head First Design Patterns* minh họa bằng lớp `Duck` chứa hai thành phần `FlyBehavior` và `QuackBehavior` [3]; hay ngay ở Phần 2 của báo cáo, lớp `Order` giữ con trỏ `PaymentMethod` để người dùng chuyển đổi hình thức thanh toán linh hoạt.
- **Mối liên hệ với Decorator:** Mẫu thiết kế này kết hợp kế thừa giao diện với composition lồng nhau [1], [2]. Mỗi lớp trang trí vừa cài đặt chung giao diện với đối tượng gốc, vừa chứa một con trỏ trỏ tới một đối tượng thành phần khác cùng giao diện đó. Khi nhận lời gọi, lớp trang trí có thể thực hiện thêm công việc trước hoặc sau lúc chuyển tiếp yêu cầu vào bên trong [1], [6]. Cách làm này giúp ta ghép nhiều tính năng bổ sung lại với nhau mà không bị bùng nổ lớp con, chẳng hạn dùng `ScrollDecorator` và `BorderDecorator` bọc quanh `TextView` thay vì tạo lớp `BorderedScrollableTextView` [1], bọc `LoggingDecorator` quanh `Notifier` để ghi nhật ký gửi tin, hay cộng dồn các thành phần phụ cho đồ uống trong *Head First Design Patterns* [3].

| Tiêu chí | Strategy | Decorator |
| :--- | :--- | :--- |
| **Mục đích** | Hoán đổi thuật toán bên trong, tức là thay đổi phần ruột. | Bọc thêm trách nhiệm bên ngoài, tức là đắp thêm lớp vỏ. |
| **Cách ghép bằng Composition** | `Context` giữ một đối tượng `Strategy` và ủy quyền xử lý. | `Decorator` bọc một `Component` có cùng giao diện, có thể lồng nhiều lớp. |
| **Vai trò của kế thừa** | `Context` và `Strategy` không cần có cùng kiểu dữ liệu. | `Decorator` và đối tượng được bọc cùng kế thừa một giao diện chung. |

- **Ví dụ minh họa bằng C++ (`src/part4_5_strategy_decorator.cpp`):** Đoạn mã dưới đây kết hợp cả **Strategy** để chọn cách tính phí giao hàng và **Decorator** để bọc thêm phí bảo hiểm cùng phí gói quà.

```cpp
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
    ExpressShipping express;
    BaseShippingOrder order(2.0, &express);      // 50000 VND
    InsuranceDecorator insuredOrder(&order);     // cộng thêm 15000 VND
    GiftWrapDecorator finalOrder(&insuredOrder); // cộng thêm 10000 VND

    std::cout << "Tổng phí: " << finalOrder.cost() << " VND\n"; // 75000 VND
    return 0;
}
```

### 4.6. Composition giúp tuân thủ Open/Closed Principle (OCP) và Dependency Inversion Principle (DIP) như thế nào?

- **Tuân thủ Nguyên lý Đóng/Mở – OCP:** Nguyên lý này yêu cầu các lớp và mô-đun phần mềm phải mở cho việc mở rộng tính năng, nhưng đóng với việc sửa đổi mã nguồn cũ đã chạy ổn định [3]. Nếu không dùng composition, mỗi khi phát sinh yêu cầu mới, lập trình viên thường phải mở lớp hiện có ra để thêm nhánh `if/else` hoặc chỉnh sửa lớp cha, rất dễ gây ra lỗi hồi quy cho phần chương trình đang hoạt động. Khi áp dụng composition, phần hành vi hay thay đổi được tách thành các thành phần độc lập cài đặt chung một giao diện rồi lắp ghép vào lớp chính [3], [6]. Lúc cần thêm tính năng mới, chẳng hạn thêm topping `Pudding` cho `Drink` ở Ví dụ 3 hay bổ sung kênh gửi tin mới, ta chỉ cần viết thêm lớp mới thực thi giao diện sẵn có mà không chạm vào một dòng mã cũ nào [3], [6].
- **Tuân thủ Nguyên lý Đảo ngược Phụ thuộc – DIP:** Nguyên lý này nhấn mạnh rằng mô-đun cấp cao không nên phụ thuộc trực tiếp vào mô-đun cấp thấp, mà cả hai đều phải phụ thuộc vào một lớp trừu tượng chung [3], [4]. Nếu lớp cấp cao tự khởi tạo hoặc giữ trực tiếp một lớp chi tiết cụ thể như `Order` gắn chặt với `CreditCardPayment`, hay `NotificationService` gắn cứng với `EmailNotifier`, thì mọi thay đổi ở tầng thấp đều kéo theo việc sửa tầng nghiệp vụ và gây khó khăn cho việc kiểm thử đơn vị. Với composition kết hợp giao diện thuần ảo theo tinh thần lập trình dựa trên giao diện thay vì cài đặt cụ thể [2], [3], [4], lớp cấp cao chỉ giữ con trỏ tới giao diện như `Topping`, `PaymentMethod` hay `Notifier` và nhận đối tượng thực tế truyền từ bên ngoài vào. Nhờ đó, chiều phụ thuộc được đảo ngược: lớp cấp cao định nghĩa bản hợp đồng cần dùng, còn các lớp cấp thấp phải tuân theo bản hợp đồng đó để được lắp ghép vào hệ thống [3], [6].

- **Ví dụ minh họa bằng C++ (`src/part4_6_ocp_dip.cpp`):** Hệ thống thông báo `NotificationService` chỉ phụ thuộc vào giao diện `Notifier` thông qua composition, nên dễ dàng mở rộng thêm kênh gửi mới mà không phải sửa lớp `NotificationService`.

```cpp
#include <iostream>
#include <string>

class Notifier {
public:
    virtual ~Notifier() = default;
    virtual void send(const std::string& message) const = 0;
};

class EmailNotifier : public Notifier {
public:
    void send(const std::string& message) const override {
        std::cout << "[Email] " << message << "\n";
    }
};

class SmsNotifier : public Notifier {
public:
    void send(const std::string& message) const override {
        std::cout << "[SMS] " << message << "\n";
    }
};

class NotificationService {
    const Notifier* notifier;
public:
    explicit NotificationService(const Notifier* n) : notifier(n) {}

    void triggerAlert(const std::string& msg) const {
        notifier->send("CẢNH BÁO: " + msg);
    }
};

int main() {
    EmailNotifier email;
    SmsNotifier sms;

    NotificationService service1(&email);
    service1.triggerAlert("CPU vượt quá 90%");

    NotificationService service2(&sms);
    service2.triggerAlert("Mất kết nối máy chủ");
    return 0;
}
```

- **Nhận xét:** Thiết kế trên đạt chuẩn OCP vì khi cần bổ sung thêm kênh `PushNotifier` hoặc `SlackNotifier`, ta chỉ cần tạo lớp mới kế thừa `Notifier` rồi truyền vào `NotificationService` mà không sửa bất kỳ dòng nào của lớp này. Đồng thời, thiết kế cũng tuân thủ DIP do cả lớp cấp cao `NotificationService` lẫn các lớp chi tiết `EmailNotifier`, `SmsNotifier` đều cùng phụ thuộc vào giao diện trừu tượng `Notifier` [3], [4], [6].

---

## Phần 5 – Kết luận cá nhân

### 5.1. Những bài học quan trọng nhất rút ra được
- Trước đây, tôi từng nghĩ kế thừa là thiết kế để code gọn, không phải gõ lại từng dòng code, và mọi bài toán đều có thể dùng kế thừa. Nhưng sau khi làm bài báo cáo, tôi biết rõ hơn về quan hệ IS-A và HAS-A. Và hiểu rằng composition không phải lúc nào cũng tốt hơn kế thừa, mà chúng ta phải xem mô hình bài toán như nào để lựa chọn composition hoặc kế thừa (giống như ví dụ về runtime_error hoặc shape ở các phần trước)


### 5.2. Những dấu hiệu khiến tôi xem xét lại thiết kế dùng kế thừa
- Số lớp con tăng nhanh lên mỗi khi thêm một tính năng mới.
- Ta không thể thay đổi hành vi của đối tượng trong lúc chương trình đang chạy.
- Lớp con sẽ bị lỗi khi mà cài đặt bên trong của lớp cha thay đổi.

### 5.3. Nguyên tắc cá nhân khi chọn giữa kế thừa và composition
- Ưu tiên composition nếu cần ghép hành vi.
- Chỉ sử dụng kế thừa khi chắc chắn có quan hệ IS-A thật sự hoặc kế thừa lớp trừu tượng thuần ảo để dùng đa hình.
- Không cố ép các bài toán không phù hợp bằng composition.

### 5.4. Khoảnh khắc cụ thể trong quá trình làm bài tập này
- Khi đọc tài liệu thấy ví dụ về Square kế thừa Rectangle, tôi khá lúng túng khi bên ngoài thì đúng nhưng khi mô hình hóa thành code thì nó lại sai.
- Khi tìm ví dụ dùng kế thừa thay vì composition, trong phần ví dụ về ném ngoại lệ, khi thử dùng composition bọc std::runtime_error thì cái catch (const std::exception&) không bắt được lỗi, từ đó rút ra được phải dùng kế thừa.
- Khi chạy part3_refactoring.cpp, CountingSetInherited ghi đè add() và addAll() và biên dịch chạy getAddCount() ra 6 thay vì 3, lúc đó mới thấy lỗi của hàm ảo của lớp cha tự gọi add() trong addAll() nên mới phải dùng composition và forwarding.

---

## Tài liệu tham khảo

[1] Erich Gamma, Richard Helm, Ralph Johnson, John Vlissides (1994). *Design Patterns: Elements of Reusable Object-Oriented Software*. Addison-Wesley. ISBN: `978-0201633610`. URL (pdf): (https://www.javier8a.com/itc/bd1/articulo.pdf#no-pdf-viewer)

[2] Joshua Bloch (2018). *Effective Java* (3rd Edition). Addison-Wesley. ISBN: `978-0134685991`. URL (pdf): (http://github.com/GunterMueller/Books-3/blob/master/Effective%20Java%20(3rd%20Edition).pdf)

[3] Eric Freeman, Elisabeth Robson (2020). *Head First Design Patterns* (2nd Edition). O'Reilly Media. ISBN: `978-1492078005`. URL (pdf): (https://ebooks.karbust.me/Technology/Head%20First%20Design%20Patterns%20-%20Building%20Extensible%20and%20Maintainable%20Object-Oriented%20Software%20-%20Eric%20Freeman,%20Elisabeth%20Robson%20-%20O'Reilly%20Media%20(2020).pdf)

[4] Bjarne Stroustrup, Herb Sutter. *C++ Core Guidelines – Rule C.120: Use class hierarchies to represent concepts with inherent hierarchical structure (only)*. ISO C++ Foundation. URL: (https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only)

[5] cppreference.com. *Derived classes (C++ language reference)*. URL: (https://en.cppreference.com/cpp/language/derived_class)

[6] Alexander Shvets. *Design Patterns catalog*. Refactoring.Guru. URL: (https://refactoring.guru/design-patterns)

[7] Scott Meyers (2005). *Effective C++: 55 Specific Ways to Improve Your Programs and Designs* (3rd Edition). Addison-Wesley. ISBN: `978-0321334879`. URL: (https://github.com/GunterMueller/Books-3/blob/master/Effective%20C%2B%2B%203rd%20ed.pdf)

---

## Cam kết sử dụng AI (AI Use Statement)

```text
I used AI tools for this assignment.
Tools used: Antigravity AI Assistant
How I used them (1-3 sentences): I used AI to organize the report outline, explain OOP concepts, summarize reference materials, and search for official documentation. I also used it to draft explanations and C++ code examples for Parts 2-4, fix spelling and wording issues, and verify code compilation; I reviewed, edited, and ran all submitted code myself.
I checked all references and ran all submitted code. Part 5 is my own writing.
Name / Student ID / Date: Dam Trung Nguyen / 25120393 / 11/12/2026
```

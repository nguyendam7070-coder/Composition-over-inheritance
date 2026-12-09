# BÁO CÁO BÀI TẬP LỚN: COMPOSITION OVER INHERITANCE

- **Học phần:** Lập trình Hướng đối tượng (OOP)
- **Họ và tên:** Đàm Trung Nguyên
- **Mã số sinh viên (MSSV):** 25120393
- **Lớp:** 25CTT5
- **Ngôn ngữ cài đặt:** C++ (C++17)
- **Ngày hoàn thành:** 09/12/2026
- **Ghi chú kiểm chứng:** Các dòng ghi chú màu xanh xám dạng *[Kiểm chứng: ...]* được chèn tạm để bạn đối chiếu lại tài liệu gốc và xóa trước khi xuất PDF nộp bài.

---

## Phần 1 – Các khái niệm nền tảng

### 1.1. Kế thừa (Inheritance)

- **Kế thừa là gì?** Kế thừa là cơ chế cho phép một lớp mới thừa hưởng các thuộc tính và phương thức từ một lớp có sẵn. Bên cạnh đó, mở rộng thêm thành viên mới hoặc ghi đè hành vi của lớp gốc [1]. Lớp thừa hưởng gọi là lớp con (subclass / derived class), còn lớp được lớp khác thừa hưởng gọi là lớp cha (superclass / base class).
- **Kế thừa giải quyết những vấn đề gì?** Kế thừa giúp tái sử dụng mã nguồn của một lớp có sẵn mà không phải viết lại hay gỡ lỗ, tổ chức các lớp theo hệ thống phân cấp, và hỗ trợ đa hình tại thời điểm chạy [1].
- **Ưu điểm và nhược điểm [1]:**
  - *Ưu điểm:*
    - Tái sử dụng nhanh mã nguồn.
    - Dễ sử dụng nhờ được hỗ trợ trực tiếp từ ngôn ngữ lập trình.
    - Dễ sử dụng và mở rộng nhờ override phương thức.
    - Định nghĩa các đối tượng có chung giao diện (tính đa hình).
  - *Nhược điểm:*
    - Không thể thay đổi phần cài đặt kế thừa từ lớp cha khi đang chạy.
    - Phá vỡ tính đóng gói: Lớp cha thường định nghĩa một phần cấu trúc vật lý của lớp con)
    - Phụ thuộc chặt chẽ vào cài đặt của lớp cha: Cha thay đổi thì con phải thay đổi).
    - Hạn chế khả năng tái sử dụng: Nếu có một khía cạnh không phù hợp với vấn đề giải quyết thì phải viết lại toàn bộ lớp cha.
- **Mối quan hệ IS-A:** Mọi đối tượng thuộc lớp dẫn xuất đều có thể dùng thay thế cho lớp cơ sở trong mọi ngữ cảnh (kế thừa public) [7]. *Ví dụ:* `Dog` kế thừa `public Animal` (mọi hành vi của `Animal` đều đúng với `Dog`). *Ví dụ sai:* `Square` kế thừa `public Rectangl`, nhìn có vẻ hình vuông là một hình chữ nhật, nhưng khi thay đổi chiều cao hoặc chiều rộng trên đối tượng square thì tính độc lập giữa chiều cao và chiều rộng của rectangle bị phá vỡ [7].

> *[Kiểm chứng: [7] Scott Meyers – Effective C++ Item 32 (Public inheritance models 'is-a', ví dụ Square/Rectangle & Bird/Penguin) | https://www.informit.com/store/effective-cpp]*

### 1.2. Thành phần / Hợp thành (Composition)

- **Composition là gì?** Composition là kỹ thuật thiết kế mà trong đó một lớp mới không kế thừa lớp có sẵn, mà kết hợp hoặc chứa đối tượng trong nó, hay biến chúng thành thuộc tính `private` để tạo thành một chức năng phức tạp hơn [1], [7].
- **Composition khác với kế thừa như thế nào?** Kế thừa là *white-box reuse* và cố định ở compile-time; ngược lại, composition là **black-box reuse** (tái sử dụng hộp đen): lớp chứa chỉ tương tác với thành phần qua giao diện công khai (`public` / abstract class), không phụ thuộc cài đặt nội bộ và có thể hoán đổi thành phần linh hoạt lúc runtime [1], [3].

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 (Black-box vs. White-box reuse) | https://openlibrary.org/works/OL6030812W ; [3] Head First Design Patterns – Chương 1 | https://books.google.com/books?vid=ISBN9781492078005]*

- **Mối quan hệ HAS-A:** Composition biểu diễn mối quan hệ **HAS-A** (có-một) hoặc *is-implemented-in-terms-of* [7]. Ví dụ: một đối tượng `Duck` *có* một `FlyBehavior` và một `QuackBehavior` (SimUDuck) [3], hay một `Car` *có* một `Engine` thay vì `Car` kế thừa `Engine`.

> *[Kiểm chứng: [7] Meyers – Item 38 (Model 'has-a' or 'is-implemented-in-terms-of' through composition) | https://www.informit.com/store/effective-cpp ; [3] Head First Design Patterns – Chương 1 (SimUDuck) | https://books.google.com/books?vid=ISBN9781492078005]*

- **Composition hỗ trợ tái sử dụng mã nguồn như thế nào?** Lớp bao ngoài giữ thành phần qua biến thành viên hoặc con trỏ thông minh (`std::unique_ptr`) và sử dụng cơ chế **ủy quyền (delegation)** / **chuyển tiếp (forwarding)**: khi có yêu cầu, lớp chính gọi lại phương thức tương ứng của đối tượng thành phần [1], [2]. Nhờ vậy, nhiều lớp khác nhau có thể dùng chung một thành phần mà không cần chung cây kế thừa [3].

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 (Delegation) | https://openlibrary.org/works/OL6030812W ; [2] Bloch – Item 18 (Forwarding class) | https://books.google.com/books?vid=ISBN9780134685991]*

### 1.3. So sánh Composition và Inheritance

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 | https://openlibrary.org/works/OL6030812W ; [2] Bloch – Item 18 | https://books.google.com/books?vid=ISBN9780134685991 ; [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only ; [6] Refactoring.Guru | https://refactoring.guru/design-patterns]*

| **Tiêu chí** | **Kế thừa (Inheritance)** | **Thành phần (Composition)** |
| --- | --- | --- |
| **Tái sử dụng mã nguồn (Code reuse)** | Tái sử dụng trực tiếp theo kiểu *white-box*; lớp con thừa hưởng cả phần cần lẫn phần không mong muốn từ lớp cha [1], [2]. | Tái sử dụng chọn lọc theo kiểu *black-box* qua giao diện công khai và ủy quyền (delegation), chỉ lấy đúng hành vi cần dùng [1], [2]. |
| **Mức độ ghép nối (Coupling)** | Ghép nối rất chặt; thay đổi chi tiết cài đặt ở lớp cha có thể làm hỏng lớp con (*Fragile Base Class*) [2], [4]. | Ghép nối lỏng; lớp chứa chỉ phụ thuộc vào giao diện (abstract class) của thành phần nên ít bị ảnh hưởng khi cài đặt đổi [1], [2]. |
| **Tính linh hoạt (Flexibility)** | Thấp; mối quan hệ lớp cha–con bị khóa cứng lúc biên dịch (compile-time), không đổi được khi đang chạy [1], [3]. | Cao; có thể tiêm (inject) hoặc thay thế đối tượng thành phần ngay tại thời điểm chạy (runtime) [1], [3]. |
| **Khả năng mở rộng (Extensibility)** | Khó khi kết hợp nhiều chiều biến thiên độc lập vì dễ gây bùng nổ số lượng lớp con [1], [3]. | Dễ mở rộng; thêm hành vi mới chỉ cần tạo lớp cài đặt interface mới và ghép vào mà không sửa lớp hiện có [1], [6]. |
| **Khả năng bảo trì (Maintainability)** | Cây phân cấp sâu khiến việc lần theo luồng thực thi và sửa lỗi ở lớp gốc trở nên rủi ro [2], [4]. | Mỗi thành phần nhỏ và độc lập trách nhiệm nên dễ đọc, dễ cô lập sửa lỗi; tuy nhiên có thêm mã chuyển tiếp [2], [6]. |
| **Kiểm thử (Testing)** | Khó tách lớp con khỏi lớp cha để unit test độc lập vì hành vi gắn liền trong cùng hệ phân cấp [2], [6]. | Dễ kiểm thử đơn vị bằng cách truyền đối tượng giả lập (mock/stub) qua interface thành phần [6]. |

### 1.4. Nguyên lý Composition over Inheritance

- **Ý nghĩa của nguyên lý:** Bắt nguồn từ phát biểu kinh điển *"Favor object composition over class inheritance"* của nhóm Gang of Four [1], nguyên lý khuyến nghị lập trình viên ưu tiên ghép các đối tượng nhỏ thông qua giao diện (HAS-A) thay vì xây dựng cây kế thừa cài đặt (IS-A) để chia sẻ mã nguồn [1], [3].
- **Vì sao nguyên lý này được khuyến nghị:** Vì phần mềm thực tế luôn thay đổi; composition kết hợp với nguyên lý lập trình hướng giao diện giúp giữ tính đóng gói, dễ thay đổi hành vi tại runtime và giảm sự phụ thuộc giữa các mô-đun [1], [3].
- **Những vấn đề mà nguyên lý này nhằm ngăn chặn:** Phá vỡ tính đóng gói, vấn đề lớp cơ sở mong manh (*Fragile Base Class*), xung đột chữ ký phương thức khi lớp cha cập nhật, bùng nổ lớp con, và dùng sai quan hệ IS-A chỉ để mượn tạm hàm của lớp khác [1], [2].
- **Có phải không bao giờ nên dùng kế thừa hay không?** **Không.** Kế thừa vẫn là lựa chọn đúng đắn khi tồn tại mối quan hệ IS-A thực sự có cấu trúc phân cấp tự nhiên, lớp con thực sự cần ghi đè các hàm `virtual` của lớp cha, hoặc khi dùng **kế thừa giao diện** (implementing pure abstract class trong C++) để đạt đa hình [4], [7].

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 | https://openlibrary.org/works/OL6030812W ; [2] Bloch – Item 18 | https://books.google.com/books?vid=ISBN9780134685991 ; [3] Freeman & Robson – Chương 1 | https://books.google.com/books?vid=ISBN9781492078005 ; [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only ; [7] Meyers – Item 32 | https://www.informit.com/store/effective-cpp]*

---

## Phần 2 – Ví dụ thực tiễn

> *[Kiểm chứng chung Phần 2: [3] Head First Design Patterns – Chương 1 | https://books.google.com/books?vid=ISBN9781492078005 ; [5] cppreference – Derived classes | https://en.cppreference.com/w/cpp/language/derived_class ; [6] Refactoring.Guru – Strategy (C++) | https://refactoring.guru/design-patterns/strategy]*

### Ví dụ 1: Hệ thống xử lý thanh toán (Lĩnh vực Tài chính – Thương mại điện tử)

- **1. Mô tả bài toán:** Một hệ thống bán hàng cần xử lý thanh toán cho đơn hàng qua nhiều hình thức khác nhau: Thẻ tín dụng (`CreditCard`), Thẻ ghi nợ (`DebitCard`), Quét mã QR (`QRPayment`), và Tiền mặt (`Cash`).
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cha `Order` chứa thông tin giỏ hàng và tổng tiền, sau đó tạo các lớp con `CreditCardOrder`, `DebitCardOrder`, `QRPaymentOrder`, `CashOrder` kế thừa `Order` và ghi đè hàm `pay()`.
- **3. Hạn chế của thiết kế kế thừa:** Sai về mặt ngữ nghĩa (*một đơn hàng không phải là một thẻ tín dụng* — vi phạm IS-A [7]). Nếu người dùng thanh toán thất bại bằng thẻ và muốn đổi sang QR ngay trên cùng đơn hàng đó tại runtime, hệ thống không thể biến một đối tượng `CreditCardOrder` thành `QRPaymentOrder` mà phải tạo lại cả đối tượng `Order` [1], [3]. Ngoài ra, nếu thêm chiều mới (ví dụ loại đơn: `OnlineOrder`, `StoreOrder`), số lớp con nhân lên thành 2 × 4 = 8 lớp.
- **4. Thiết kế thay thế sử dụng composition:** Tách hành vi thanh toán thành giao diện trừu tượng `IPaymentMethod` (với `virtual bool pay(double amount) = 0;`) và 4 lớp cài đặt độc lập. Lớp `Order` chỉ giữ một thành viên `std::unique_ptr<IPaymentMethod> paymentMethod_` và ủy quyền cho thành viên này thực thi khi gọi `checkout()` [1], [6].
- **5. So sánh và đánh giá:** Thiết kế composition phù hợp hơn hẳn vì đúng quan hệ nghiệp vụ (*Order HAS-A PaymentMethod*), cho phép khách hàng đổi phương thức thanh toán lúc runtime, và thêm phương thức mới (như Ví điện tử) mà không cần sửa lớp `Order` [3], [6].

### Ví dụ 2: Hệ thống gửi thông báo đa kênh (Lĩnh vực Truyền thông – Cảnh báo)

- **1. Mô tả bài toán:** Ứng dụng cần gửi cảnh báo hệ thống tới người dùng qua `Email`, `SMS`, `PushNotification`, và cho phép một cảnh báo có thể gửi đồng thời qua nhiều kênh tùy theo cấu hình người dùng.
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cơ sở `Notifier` với `send()`, rồi tạo lớp con `EmailNotifier`, `SMSNotifier`, `PushNotifier`. Khi cần gửi nhiều kênh cùng lúc, phải tạo thêm các lớp kết hợp như `EmailAndSMSNotifier`, `EmailAndPushNotifier`, `AllChannelsNotifier`.
- **3. Hạn chế của thiết kế kế thừa:** Gây **bùng nổ lớp con** theo tổ hợp ($2^n - 1$ tổ hợp cho $n$ kênh) và lặp lại mã nguồn gửi tin ở các lớp tổ hợp [1], [3]. Nếu thêm kênh `Zalo` hoặc `Slack`, số lớp con tăng theo cấp số nhân.
- **4. Thiết kế thay thế sử dụng composition:** Định nghĩa giao diện `INotifier` với `virtual void send(const std::string& msg) = 0;`. Lớp `NotificationService` chứa một danh sách `std::vector<std::unique_ptr<INotifier>> channels_` (HAS-A nhiều kênh) và khi gửi chỉ cần duyệt vòng lặp gọi `channel->send(msg)` [1], [6].
- **5. So sánh và đánh giá:** Composition loại bỏ hoàn toàn bùng nổ lớp con (chỉ cần $n$ lớp cho $n$ kênh thay vì $2^n - 1$), cho phép bật/tắt kênh gửi linh hoạt lúc runtime bằng cách thêm/xóa phần tử trong `vector` [1], [3].

### Ví dụ 3 (Kịch bản tự chọn): Điều khiển đèn thông minh IoT (Lĩnh vực Nhà thông minh)

- **1. Mô tả bài toán:** Một chiếc đèn thông minh (`SmartLamp`) trong hệ thống IoT cần hỗ trợ nhiều giao thức truyền lệnh (`WiFi`, `Bluetooth`) và nhiều chế độ tiết kiệm điện (`Normal` giữ 100% độ sáng, `Eco` giảm còn 50% độ sáng). Người dùng có thể đổi chế độ nguồn hoặc chuyển sang Bluetooth ngay khi mạng WiFi mất.
- **2. Thiết kế sử dụng kế thừa:** Tạo lớp cha `SmartLamp`, sau đó kế thừa thành `WiFiNormalLamp`, `WiFiEcoLamp`, `BluetoothNormalLamp`, `BluetoothEcoLamp`.
- **3. Hạn chế của thiết kế kế thừa:** Hai trục hành vi độc lập (kết nối × chế độ nguồn) gây bùng nổ lớp con ($2 \times 2 = 4$ lớp; nếu có 4 kết nối × 4 chế độ sẽ thành 16 lớp) [1], [3]. Hơn nữa, một thiết bị vật lý đang chạy không thể đổi từ `WiFiNormalLamp` sang `BluetoothEcoLamp` lúc runtime.
- **4. Thiết kế thay thế sử dụng composition:** Tách hai trục biến thiên thành hai giao diện: `IConnection` (`WiFiConnection`, `BluetoothConnection`) và `IPowerMode` (`NormalMode`, `EcoMode`). Lớp `SmartLamp` sở hữu hai thành phần qua `std::unique_ptr` và cung cấp hàm `setConnection()`, `setPowerMode()` để thay đổi hành vi ngay lúc runtime [1], [6].
- **5. So sánh và đánh giá:** Composition phản ánh đúng cấu trúc phần cứng/phần mềm mô-đun của thiết bị IoT, tách biệt hoàn toàn logic truyền thông khỏi logic tính độ sáng và dễ kiểm thử từng thành phần độc lập [3], [6].
- **6. Mã nguồn minh họa (C++17):** Đường dẫn tệp `d:\Code\OOP\REPORT\src\example3_smarthome.cpp` (biên dịch: `g++ -std=c++17 -Wall -Wextra example3_smarthome.cpp -o example3_smarthome`).

**Tệp nguồn: example3_smarthome.cpp**

```cpp
// Ho va ten: Dam Trung Nguyen
// MSSV: 25120393
// Chuong trinh minh hoa Phan 2 - Vi du 3: Thiet bi Nha thong minh (SmartLamp) su dung Composition

#include <iostream>
#include <memory>
#include <string>
#include <utility>

class IConnection {
public:
    virtual void send(const std::string& command) const = 0;
    virtual std::string name() const = 0;
    virtual ~IConnection() = default;
};

class WiFiConnection : public IConnection {
public:
    void send(const std::string& command) const override {
        std::cout << "[WiFi] Gui lenh qua mang LAN: " << command << "\n";
    }
    std::string name() const override { return "WiFi"; }
};

class BluetoothConnection : public IConnection {
public:
    void send(const std::string& command) const override {
        std::cout << "[Bluetooth] Gui lenh qua BLE tam gan: " << command << "\n";
    }
    std::string name() const override { return "Bluetooth"; }
};

class IPowerMode {
public:
    virtual int adjustBrightness(int requested) const = 0;
    virtual std::string name() const = 0;
    virtual ~IPowerMode() = default;
};

class NormalMode : public IPowerMode {
public:
    int adjustBrightness(int requested) const override { return requested; }
    std::string name() const override { return "Normal"; }
};

class EcoMode : public IPowerMode {
public:
    int adjustBrightness(int requested) const override { return requested / 2; }
    std::string name() const override { return "Eco (50%)"; }
};

class SmartLamp {
private:
    std::string deviceName_;
    std::unique_ptr<IConnection> connection_;
    std::unique_ptr<IPowerMode> powerMode_;

public:
    SmartLamp(std::string deviceName,
              std::unique_ptr<IConnection> connection,
              std::unique_ptr<IPowerMode> powerMode)
        : deviceName_(std::move(deviceName)),
          connection_(std::move(connection)),
          powerMode_(std::move(powerMode)) {}

    void setConnection(std::unique_ptr<IConnection> connection) {
        connection_ = std::move(connection);
    }

    void setPowerMode(std::unique_ptr<IPowerMode> powerMode) {
        powerMode_ = std::move(powerMode);
    }

    void turnOn(int brightness) const {
        int actual = powerMode_->adjustBrightness(brightness);
        std::cout << deviceName_ << " (" << connection_->name()
                  << ", " << powerMode_->name() << ") -> ";
        connection_->send("TURN_ON brightness=" + std::to_string(actual) + "%");
    }
};

int main() {
    std::cout << "Ho ten: Dam Trung Nguyen | MSSV: 25120393\n";
    std::cout << "=== Demo SmartLamp dung Composition ===\n";

    SmartLamp lamp("Den phong khach",
                   std::make_unique<WiFiConnection>(),
                   std::make_unique<NormalMode>());
    lamp.turnOn(80);

    std::cout << "\n-- Chuyen sang che do tiet kiem dien va Bluetooth luc runtime --\n";
    lamp.setPowerMode(std::make_unique<EcoMode>());
    lamp.setConnection(std::make_unique<BluetoothConnection>());
    lamp.turnOn(80);

    return 0;
}
```

- **7. Kết quả chạy thực tế trên Console:**

**Console Output thực tế (example3_smarthome.exe)**

```text
Ho ten: Dam Trung Nguyen | MSSV: 25120393
=== Demo SmartLamp dung Composition ===
Den phong khach (WiFi, Normal) -> [WiFi] Gui lenh qua mang LAN: TURN_ON brightness=80%

-- Chuyen sang che do tiet kiem dien va Bluetooth luc runtime --
Den phong khach (Bluetooth, Eco (50%)) -> [Bluetooth] Gui lenh qua BLE tam gan: TURN_ON brightness=40%
```

---

## Phần 3 – Các vấn đề thiết kế và Tái cấu trúc (Refactoring)

### 3.1. Thảo luận các vấn đề do lạm dụng kế thừa

- **1. Vấn đề lớp cơ sở mong manh (Fragile Base Class Problem):** Khi lớp con kế thừa và ghi đè các phương thức của lớp cha, lớp con bị phụ thuộc ngầm vào cách các phương thức trong lớp cha gọi lẫn nhau (self-use). Chỉ một thay đổi nhỏ về cài đặt nội bộ ở lớp cha cũng có thể phá vỡ hành vi đúng đắn của lớp con dù mã lớp con không đổi [2].

> *[Kiểm chứng: [2] Joshua Bloch – Effective Java Item 18 (Fragile Base Class & InstrumentedHashSet) | https://books.google.com/books?vid=ISBN9780134685991]*

- **2. Bùng nổ lớp con (Subclass Explosion):** Khi một thực thể có từ hai chiều hành vi biến thiên độc lập trở lên (ví dụ: $M$ loại kết nối $\times$ $N$ chế độ nguồn), việc dùng kế thừa buộc phải tạo $M \times N$ lớp con để phủ hết các tổ hợp, làm mã nguồn phình to và trùng lặp logic [1], [3].

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 (Class explosion) | https://openlibrary.org/works/OL6030812W ; [3] Freeman & Robson – Chương 1 | https://books.google.com/books?vid=ISBN9781492078005]*

- **3. Vi phạm Nguyên lý Thay thế Liskov (LSP) và quan hệ IS-A không phù hợp:** Lạm dụng kế thừa chỉ để tái sử dụng mã khiến lớp con kế thừa cả những phương thức không hợp nghĩa (ví dụ kinh điển `Stack` kế thừa `Vector` trong Java cho phép chèn/xóa phần tử tại vị trí bất kỳ, phá vỡ quy tắc LIFO [2]; hoặc `Square` kế thừa `Rectangle` trong C++ làm hỏng bất biến khi gọi `setWidth()` [7]). Khi đó, dùng lớp con thay cho lớp cha sẽ gây sai logic.

> *[Kiểm chứng: [2] Bloch – Item 18 (Stack/Vector) | https://books.google.com/books?vid=ISBN9780134685991 ; [7] Meyers – Item 32 (Square/Rectangle & LSP) | https://www.informit.com/store/effective-cpp]*

### 3.2. Nghiên cứu tình huống và Tái cấu trúc: Fragile Base Class Problem

- **1. Thiết kế ban đầu gặp vấn đề (dùng kế thừa):** Xây dựng lớp `CountingSetInherited` kế thừa `public SimpleSet` nhằm đếm tổng số lần phần tử được thêm vào thông qua hai hàm `add(int)` và `addAll(vector<int>)`. Để đếm đủ mọi trường hợp, `CountingSetInherited` ghi đè cả `add()` lẫn `addAll()`.

**Sơ đồ lớp trước khi tái cấu trúc (Kế thừa)**

```text
SimpleSet
  - items_ : vector<int>
  + virtual add(int)
  + virtual addAll(vector<int>)  [ben trong goi add()]
        ^
        | (public inheritance - IS-A)
CountingSetInherited
  - addCount_ : int
  + add(int) override
  + addAll(vector<int>) override  --> bi dem trung khi goi SimpleSet::addAll()
```

- **2. Bằng chứng cho thấy thiết kế có vấn đề:** Trong `SimpleSet::addAll()`, lớp cha cài đặt bằng cách lặp qua từng phần tử và gọi hàm ảo `add(v)`. Do đa hình động, lệnh `SimpleSet::addAll()` bên trong `CountingSetInherited::addAll()` lại gọi ngược về `CountingSetInherited::add()`, làm biến `addCount_` tăng **2 lần** cho mỗi phần tử. Khi thêm 3 phần tử `{10, 20, 30}`, kết quả thực tế thu được là `getAddCount() = 6` thay vì `3` (xem Console Output bên dưới).
- **3. Tái cấu trúc (Refactor) bằng Composition + Forwarding:** Chuyển `CountingSetComposed` sang chứa một đối tượng `SimpleSet set_;` làm thành viên `private` (HAS-A) [2]. `CountingSetComposed` tự tăng `addCount_` rồi chuyển tiếp (forward) lời gọi sang `set_.add()` hoặc `set_.addAll()`. Vì không còn kế thừa và không dùng điều phối ảo lên lớp cha, `set_.addAll()` chỉ gọi `SimpleSet::add()` nội bộ chứ không gọi ngược vào `CountingSetComposed::add()` [2].

**Sơ đồ lớp sau khi tái cấu trúc (Composition + Forwarding)**

```text
CountingSetComposed                 SimpleSet
  - set_ : SimpleSet  <>--------->    - items_ : vector<int>
  - addCount_ : int                   + virtual add(int)
  + add(int)                          + virtual addAll(vector<int>)
  + addAll(vector<int>)               + size() : size_t
  + size() : size_t  [forward]
  + getAddCount() : int
```

**Tệp nguồn minh họa (Phần 3): part3_refactoring.cpp**

```cpp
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
```

**Console Output thực tế (part3_refactoring.exe)**

```text
Ho ten: Dam Trung Nguyen | MSSV: 25120393
=== Demo Fragile Base Class vs. Composition ===
[Ke thua] So phan tu thuc te: 3 | getAddCount() = 6 (Ky vong: 3 -> SAI do dem trung!)
[Composition] So phan tu thuc te: 3 | getAddCount() = 3 (Ky vong: 3 -> DUNG!)
```

- **4. Đánh giá cải thiện và sự đánh đổi:**
  - *Điểm cải thiện:* `CountingSetComposed` hoàn toàn miễn nhiễm với mọi thay đổi cài đặt bên trong `SimpleSet`, sửa dứt điểm lỗi đếm trùng và bảo toàn tính đóng gói [2].
  - *Điểm trở nên khó hơn / dài dòng hơn:* Phải viết thêm các phương thức chuyển tiếp (forwarding boilerplate) cho mọi hàm công khai mà người dùng cần từ lớp gốc (ví dụ hàm `size()` trong `CountingSetComposed` phải tự viết lại để gọi `set_.size()`), đồng thời `CountingSetComposed` không còn là lớp con của `SimpleSet` nên không truyền trực tiếp vào hàm nhận `SimpleSet&` nếu không tách thêm giao diện chung [2].

> *[Kiểm chứng: [2] Bloch – Item 18 (InstrumentedHashSet, Forwarding class & boilerplate trade-off) | https://books.google.com/books?vid=ISBN9780134685991]*

---

## Phần 4 – Tư duy phản biện và Đánh đổi (Trade-offs)

### 4.1. Composition có luôn tốt hơn kế thừa không? Tại sao?

**Không.** Composition không luôn tốt hơn kế thừa trong mọi trường hợp. Nếu mô hình nghiệp vụ có phân cấp tự nhiên, ổn định và lớp con thực sự là một chuyên biệt hóa của lớp cha (quan hệ IS-A chuẩn), kế thừa giúp mã ngắn gọn, tránh lặp hàm chuyển tiếp và thể hiện trực tiếp cấu trúc phân loại [4], [7]. Ví dụ: trong C++, các lớp ngoại lệ tùy biến kế thừa `std::runtime_error` (thuộc hệ thống `std::exception`) ngắn gọn và tự nhiên hơn nhiều so với việc bọc `std::runtime_error` bằng composition.

> *[Kiểm chứng: [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only ; [7] Meyers – Item 32 | https://www.informit.com/store/effective-cpp]*

### 4.2. Nhược điểm của composition là gì?

- **Tăng mã chuyển tiếp (forwarding boilerplate):** Lớp bao ngoài phải viết lại các hàm ủy quyền sang đối tượng thành phần [2].
- **Quản lý vòng đời và cấp phát bộ nhớ (trong C++):** Dùng con trỏ đa hình như `std::unique_ptr` đòi hỏi cấp phát heap, truyền tham số qua constructor (Dependency Injection) và chi phí gọi hàm qua bảng ảo (*vtable*) [4].
- **Vấn đề `SELF` khi dùng callback:** Nếu đối tượng thành phần bên trong truyền con trỏ `this` của chính nó cho một callback bên ngoài, callback đó sẽ không thấy lớp wrapper bao ngoài [2].

> *[Kiểm chứng: [2] Bloch – Item 18 (SELF problem & forwarding overhead) | https://books.google.com/books?vid=ISBN9780134685991 ; [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only]*

### 4.3. Việc lạm dụng composition quá mức có thể làm thiết kế phức tạp không cần thiết không?

**Có.** Nếu tách mọi hành vi đơn giản, ít thay đổi thành các interface và lớp thành phần riêng lẻ, hệ thống sẽ bị phân mảnh thành hàng loạt file và lớp nhỏ (*over-engineering*), khiến người đọc phải nhảy qua nhiều lớp ủy quyền mới hiểu được luồng chạy [1], [4]. Ví dụ: nếu một ứng dụng nhỏ chỉ có duy nhất một công thức tính thuế cố định và không có nhu cầu đổi lúc runtime, việc tạo sẵn `ITaxStrategy` cùng bộ tiêm phụ thuộc chỉ làm tăng độ phức tạp không cần thiết.

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 (cân bằng số lượng đối tượng và tính linh hoạt) | https://openlibrary.org/works/OL6030812W ; [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only]*

### 4.4. Khi nào kế thừa là một lựa chọn thiết kế tốt?

- **Kế thừa giao diện (Interface Inheritance):** Trong C++, kế thừa một *pure abstract class* (chỉ gồm hàm thuần ảo `= 0` và `virtual` destructor) để đạt đa hình mà không kéo theo sự phụ thuộc vào chi tiết cài đặt [1], [5].
- **Quan hệ IS-A thực sự và bền vững:** Mọi bất biến của lớp cha đều đúng với lớp con (tuân thủ LSP), và lớp con thực sự cần ghi đè các hàm `virtual` của lớp cha [4], [7]. Ví dụ: `Circle`, `Triangle` kế thừa lớp trừu tượng `Shape` (cả hai đều thực sự *là* hình học và cài đặt `area()`).
- **Lớp cha được thiết kế và tài liệu hóa rõ ràng cho việc kế thừa** trong cùng một mô-đun do cùng nhóm kiểm soát [2].

> *[Kiểm chứng: [1] Gamma et al. – Program to an interface | https://openlibrary.org/works/OL6030812W ; [2] Bloch – Item 18 | https://books.google.com/books?vid=ISBN9780134685991 ; [4] C++ Core Guidelines C.120 | https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines#c120-use-class-hierarchies-to-represent-concepts-with-inherent-hierarchical-structure-only ; [7] Meyers – Item 32 | https://www.informit.com/store/effective-cpp]*

### 4.5. Composition liên quan như thế nào đến các mẫu thiết kế Strategy và Decorator?

- **Strategy Pattern (Mẫu Chiến lược):** Sử dụng trực tiếp composition để tách một họ các thuật toán thành các lớp riêng biệt chung một giao diện; lớp ngữ cảnh (*Context*) giữ một tham chiếu tới chiến lược và ủy quyền việc thực thi, giúp hoán đổi thuật toán lúc runtime (tương tự `SmartLamp` giữ `IConnection` và `IPowerMode` ở Ví dụ 3) [1], [3], [6].
- **Decorator Pattern (Mẫu Trang trí):** Kết hợp composition với việc cùng cài đặt một giao diện chung: mỗi lớp trang trí bọc lấy một đối tượng thành phần bên trong, thực thi hành vi bổ sung trước hoặc sau khi chuyển tiếp lời gọi xuống đối tượng được bọc (như lớp `LoggingDecorator` bọc `INotifier` để ghi log trước khi gửi thông báo) [1], [2], [6].

> *[Kiểm chứng: [1] Gamma et al. – Strategy & Decorator | https://openlibrary.org/works/OL6030812W ; [3] Head First Design Patterns – Chương 1 & 3 | https://books.google.com/books?vid=ISBN9781492078005 ; [6] Refactoring.Guru – Strategy & Decorator | https://refactoring.guru/design-patterns/strategy]*

### 4.6. Composition giúp tuân thủ Open/Closed Principle (OCP) và Dependency Inversion Principle (DIP) như thế nào?

- **Tuân thủ Open/Closed Principle (OCP – Đóng với sửa đổi, mở với mở rộng):** Nhờ tách phần hành vi thay đổi ra thành thành phần riêng sau một giao diện trừu tượng, khi cần thêm tính năng mới (như thêm `ZigbeeConnection` cho `SmartLamp`), ta chỉ cần viết thêm một lớp cài đặt `IConnection` mà không phải sửa mã nguồn của `SmartLamp` [1], [6].
- **Tuân thủ Dependency Inversion Principle (DIP – Đảo ngược phụ thuộc):** Lớp cấp cao (`SmartLamp`, `Order`) không phụ thuộc trực tiếp vào các lớp chi tiết cấp thấp (`WiFiConnection`, `CreditCardPayment`), mà cả hai cùng phụ thuộc vào một giao diện trừu tượng (`IConnection`, `IPaymentMethod`) [1], [6].

> *[Kiểm chứng: [1] Gamma et al. – Chương 1 (Program to an interface, not an implementation) | https://openlibrary.org/works/OL6030812W ; [6] Refactoring.Guru – Strategy | https://refactoring.guru/design-patterns/strategy]*

---

## Phần 5 – Kết luận cá nhân (Phần bạn tự viết, không dùng AI)

> *Lưu ý theo quy định bài tập: Phần 5 bắt buộc phải do sinh viên tự viết hoàn toàn bằng văn phong của mình (không dùng văn bản AI tạo). Bạn hãy thay các gợi ý dưới đây bằng nội dung tự viết của chính bạn:*

- **Những bài học quan trọng nhất tôi rút ra được:** [Tự viết — ví dụ: hiểu rõ bản chất white-box vs. black-box reuse, vì sao không nên kế thừa chỉ để tận dụng lại code...]
- **Những dấu hiệu khiến tôi xem xét lại một thiết kế dựa trên kế thừa:** [Tự viết — ví dụ: lớp con phải để trống/ném lỗi ở phương thức kế thừa, số lượng lớp con tăng theo phép nhân khi thêm tính năng, hoặc muốn đổi hành vi lúc runtime...]
- **Nguyên tắc cá nhân khi quyết định giữa kế thừa và composition:** [Tự viết — ví dụ: chỉ dùng public inheritance khi thỏa IS-A + LSP và dùng pure abstract class cho interface; còn lại mặc định dùng composition...]
- **Khoảnh khắc cụ thể trong quá trình làm bài tập này:** [Tự viết — ví dụ: khi tự chạy thử `part3_refactoring.cpp` và thấy `getAddCount()` in ra `6` thay vì `3`, bạn nhận ra cụ thể cơ chế hàm ảo ở lớp cha gọi ngược vào lớp con nguy hiểm như thế nào, hoặc lúc kiểm tra lại các nguồn tham khảo...]

---

## Tài liệu tham khảo

[1] Erich Gamma, Richard Helm, Ralph Johnson, John Vlissides (1994). *Design Patterns: Elements of Reusable Object-Oriented Software*. Addison-Wesley. ISBN: `978-0201633610`. URL: [Open Library](https://openlibrary.org/works/OL6030812W)

[2] Joshua Bloch (2018). *Effective Java* (3rd Edition). Addison-Wesley. ISBN: `978-0134685991`. URL: [Google Books](https://books.google.com/books?vid=ISBN9780134685991)

[3] Eric Freeman, Elisabeth Robson (2020). *Head First Design Patterns* (2nd Edition). O'Reilly Media. ISBN: `978-1492078005`. URL: [Google Books](https://books.google.com/books?vid=ISBN9781492078005)

[4] Bjarne Stroustrup, Herb Sutter. *C++ Core Guidelines – Rule C.120: Use class hierarchies to represent concepts with inherent hierarchical structure (only)*. ISO C++ Foundation. URL: [isocpp.github.io](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines)

[5] cppreference.com. *Derived classes (C++ language reference)*. URL: [en.cppreference.com](https://en.cppreference.com/w/cpp/language/derived_class)

[6] Alexander Shvets. *Design Patterns: Strategy & Decorator (C++ examples)*. Refactoring.Guru. URL: [refactoring.guru](https://refactoring.guru/design-patterns)

[7] Scott Meyers (2005). *Effective C++: 55 Specific Ways to Improve Your Programs and Designs* (3rd Edition). Addison-Wesley. ISBN: `978-0321334879`. URL: [InformIT](https://www.informit.com/store/effective-cpp)

---

## Cam kết sử dụng AI (AI Use Statement)

```text
I used AI tools for this assignment.
Tools used: Antigravity AI Assistant
How I used them (1-3 sentences): I used AI to organize the report outline, verify C++ code compilation and formatting, and look up official documentation links. I reviewed all cited references, compiled and ran all submitted C++ code myself, and wrote Part 5 in my own words.
I checked all references and ran all submitted code. Part 5 is my own writing.
Name / Student ID / Date: Dam Trung Nguyen / 25120393 / 09/12/2026
```

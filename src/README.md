# Mã nguồn minh họa – Composition over Inheritance (C++17)

- **Họ và tên:** Đàm Trung Nguyên
- **MSSV:** 25120393
- **Lớp:** 25CTT5

## Danh sách tệp
- `ex3_ordertopping.cpp`: Minh họa Phần 2 – Ví dụ 3 (Hệ thống đặt đồ uống kèm topping dùng Composition để thêm nhiều loại topping linh hoạt lúc chạy).
- `part3_refactoring.cpp`: Minh họa Phần 3 – Vấn đề lớp cha mong manh khi dùng kế thừa và cách tái cấu trúc bằng *Composition + Forwarding*.
- `part4_4_shape_inheritance.cpp`: Minh họa Phần 4.4 – Dùng kế thừa hợp lý khi có quan hệ IS-A thật sự (`Shape`, `Circle`, `Rectangle`).
- `part4_5_strategy_decorator.cpp`: Minh họa Phần 4.5 – Kết hợp mẫu thiết kế Strategy và Decorator bằng Composition.
- `part4_6_ocp_dip.cpp`: Minh họa Phần 4.6 – Tuân thủ nguyên lý OCP và DIP thông qua Composition (`NotificationService` và `Notifier`).

## Biên dịch và chạy (C++17)

```bash
g++ -std=c++17 -Wall -Wextra ex3_ordertopping.cpp -o ex3_ordertopping
./ex3_ordertopping

g++ -std=c++17 -Wall -Wextra part3_refactoring.cpp -o part3_refactoring
./part3_refactoring

g++ -std=c++17 -Wall -Wextra part4_4_shape_inheritance.cpp -o part4_4_shape_inheritance
./part4_4_shape_inheritance

g++ -std=c++17 -Wall -Wextra part4_5_strategy_decorator.cpp -o part4_5_strategy_decorator
./part4_5_strategy_decorator

g++ -std=c++17 -Wall -Wextra part4_6_ocp_dip.cpp -o part4_6_ocp_dip
./part4_6_ocp_dip
```

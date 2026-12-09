# Mã nguồn minh họa – Composition over Inheritance (C++17)

- **Họ và tên:** Đàm Trung Nguyên
- **MSSV:** 25120393
- **Lớp:** 25CTT5

## Danh sách tệp
- `example3_smarthome.cpp`: Minh họa Phần 2 – Ví dụ 3 (Thiết bị nhà thông minh `SmartLamp` dùng Composition để thay đổi kết nối và chế độ nguồn tại runtime).
- `part3_refactoring.cpp`: Minh họa Phần 3 – Vấn đề lớp cơ sở mong manh (*Fragile Base Class Problem*) khi dùng kế thừa và cách tái cấu trúc bằng *Composition + Forwarding*.

## Biên dịch và chạy (C++17)

```bash
g++ -std=c++17 -Wall -Wextra example3_smarthome.cpp -o example3_smarthome
./example3_smarthome

g++ -std=c++17 -Wall -Wextra part3_refactoring.cpp -o part3_refactoring
./part3_refactoring
```

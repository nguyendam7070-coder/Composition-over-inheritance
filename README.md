# Bài tập lớn OOP: Composition over Inheritance

- **Học phần:** Lập trình Hướng đối tượng (OOP)
- **Họ và tên:** Đàm Trung Nguyên
- **Mã số sinh viên (MSSV):** 25120393
- **Lớp:** 25CTT5
- **Ngôn ngữ cài đặt:** C++ (C++17)

## Cấu trúc thư mục

- [`report.md`](report.md): Nội dung báo cáo chính
- [`report.pdf`](report.pdf): Bản PDF nộp bài
- [`src/`](src/README.md): Mã nguồn C++17 minh họa và hướng dẫn biên dịch.
  - `src/ex3_ordertopping.cpp`: Minh họa Phần 2 – Ví dụ 3 (Đặt đồ uống kèm topping dùng Composition).
  - `src/part3_refactoring.cpp`: Minh họa Phần 3 – *Fragile Base Class Problem* và tái cấu trúc bằng *Composition + Forwarding*.
  - `src/part4_4_shape_inheritance.cpp`: Minh họa Phần 4.4 – Kế thừa hợp lý khi có quan hệ IS-A thật sự (`Shape`).
  - `src/part4_5_strategy_decorator.cpp`: Minh họa Phần 4.5 – Kết hợp mẫu thiết kế Strategy và Decorator.
  - `src/part4_6_ocp_dip.cpp`: Minh họa Phần 4.6 – Tuân thủ nguyên lý OCP và DIP bằng Composition.

## Biên dịch và chạy mã nguồn (C++17)

```bash
cd src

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

# Bài tập lớn OOP: Composition over Inheritance

- **Học phần:** Lập trình Hướng đối tượng (OOP)
- **Họ và tên:** Đàm Trung Nguyên
- **Mã số sinh viên (MSSV):** 25120393
- **Lớp:** 25CTT5
- **Ngôn ngữ cài đặt:** C++ (C++17)

## Cấu trúc thư mục

- [`report.md`](report.md): Nội dung báo cáo chính (đã chuyển đổi từ `report_complete.docx` để dễ theo dõi thay đổi trên Git).
- [`report_complete.docx`](report_complete.docx): Bản Word của báo cáo.
- [`src/`](src/README.md): Mã nguồn C++17 minh họa và hướng dẫn biên dịch.
  - `src/example3_smarthome.cpp`: Minh họa Phần 2 – Ví dụ 3 (`SmartLamp` dùng Composition).
  - `src/part3_refactoring.cpp`: Minh họa Phần 3 – *Fragile Base Class Problem* và tái cấu trúc bằng *Composition + Forwarding*.
- [`Composition_over_inheritance_assignment.md`](Composition_over_inheritance_assignment.md) / [`Composition_over_inheritance_assignment_vi.md`](Composition_over_inheritance_assignment_vi.md): Đề bài gốc (tiếng Anh / tiếng Việt).
- [`reference.md`](reference.md): Danh sách tài liệu tham khảo kiểm chứng.

## Tiến độ thực hiện

- [x] Phần 1 – Các khái niệm nền tảng (Inheritance, Composition, bảng so sánh, nguyên lý)
- [x] Phần 2 – Ví dụ thực tiễn (3 lĩnh vực khác nhau + mã nguồn C++17 `example3_smarthome.cpp`)
- [x] Phần 3 – Các vấn đề thiết kế và Tái cấu trúc (`part3_refactoring.cpp` + sơ đồ lớp)
- [x] Phần 4 – Tư duy phản biện và Đánh đổi (Trade-offs)
- [ ] Phần 5 – Kết luận cá nhân (sinh viên tự viết)
- [ ] Rà soát trích dẫn, xóa các dòng `[Kiểm chứng: ...]` và xuất bản PDF nộp bài

## Biên dịch và chạy mã nguồn (C++17)

```bash
cd src
g++ -std=c++17 -Wall -Wextra example3_smarthome.cpp -o example3_smarthome
./example3_smarthome

g++ -std=c++17 -Wall -Wextra part3_refactoring.cpp -o part3_refactoring
./part3_refactoring
```

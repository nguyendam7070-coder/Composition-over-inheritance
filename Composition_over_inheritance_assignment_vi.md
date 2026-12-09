# Bài tập lớn: Composition over Inheritance (Ưu tiên Thành phần hơn Kế thừa)

## Mục tiêu

Nghiên cứu và nắm vững nguyên lý **Composition over Inheritance** (Ưu tiên Thành phần hơn Kế thừa) trong Lập trình Hướng đối tượng (OOP).

Mục tiêu là hiểu rõ sự khác biệt giữa kế thừa (inheritance) và thành phần/hợp thành (composition), lý do composition thường được ưu tiên hơn, và khi nào mỗi cách tiếp cận là phù hợp.

Nghiên cứu của bạn phải bao gồm các ví dụ thực tiễn và các tình huống thiết kế thực tế, không chỉ dừng lại ở các giải thích lý thuyết.

## Quy định về việc sử dụng AI và làm việc độc lập

Bạn có thể sử dụng các công cụ AI (ChatGPT, Claude, Copilot, v.v.) để hỗ trợ việc học, nhưng phần phân tích và kết luận phải là của chính bạn.

**Các cách sử dụng AI hợp lệ**
- Giải thích một khái niệm bạn chưa hiểu, sau đó đối chiếu lại với tài liệu tham khảo chính thống.
- Nhờ góp ý cho bản nháp do *chính bạn* viết ("phần nào chưa rõ hoặc còn thiếu?").
- Sửa lỗi ngữ pháp hoặc dịch văn bản do chính bạn viết.
- Hỗ trợ xử lý lỗi trình biên dịch, thiết lập môi trường build, hoặc tạo mã khung (boilerplate code) mà sau đó bạn tự đọc, hiểu và điều chỉnh lại.

**Các hành vi không được chấp nhận**
- Nộp văn bản do AI tạo ra như bài phân tích của chính mình, đặc biệt là đối với Phần 4 và Phần 5. **Phần 5 phải do bạn tự viết bằng văn phong của mình.**
- Nhờ AI viết toàn bộ mã nguồn hoặc toàn bộ báo cáo rồi sao chép dán vào.
- Sử dụng tài liệu tham khảo mà bạn chưa từng tự mở ra đọc. Các công cụ AI thường tự bịa ra sách, bài báo và đường dẫn. Tài liệu tham khảo giả mạo bị tính là vi phạm liêm chính học thuật.
- Sao chép từ sinh viên khác, chia sẻ cho sinh viên khác, hoặc để sinh viên khác sao chép báo cáo hay mã nguồn của bạn. Việc trao đổi ý tưởng là bình thường; nhưng báo cáo viết, mã nguồn và các ví dụ phải là của chính bạn.

**Trách nhiệm của bạn**
1. **Kiểm chứng mọi thứ AI nói với bạn.** AI thường đưa ra những khẳng định rất tự tin nhưng sai lệch về các mẫu thiết kế (design patterns). Bạn chịu trách nhiệm cho từng nhận định và từng dòng mã mình nộp.
2. **Chạy thử mã nguồn của bạn.** Không nộp mã nguồn mà bạn chưa từng biên dịch và chạy thử.
3. **Khai báo việc sử dụng AI.** Thêm một mục ngắn *Cam kết sử dụng AI (AI Use Statement)* ở cuối báo cáo (xem Yêu cầu nộp bài). Nếu bạn không sử dụng AI, hãy ghi rõ như vậy.
4. **Sẵn sàng giải trình.** Một số sinh viên sẽ được yêu cầu giải thích thiết kế của mình và thực hiện một chỉnh sửa nhỏ trên mã nguồn trong buổi kiểm tra vấn đáp ngắn (5–10 phút) sau khi nộp bài. Nếu bạn không thể giải thích bài làm của chính mình, các phần liên quan có thể không được tính điểm.

Việc sử dụng AI hợp lý và có khai báo minh bạch sẽ không bị trừ điểm. Việc giấu giếm sử dụng AI, dùng tài liệu tham khảo giả, và sao chép bài sẽ bị xử lý.

## Phần 1 – Các khái niệm nền tảng

Nghiên cứu và giải thích các chủ đề sau:

1. **Kế thừa (Inheritance)**
   - Kế thừa là gì?
   - Nó giải quyết những vấn đề gì?
   - Ưu điểm và nhược điểm của nó là gì?
   - Giải thích mối quan hệ IS-A (là-một).

2. **Thành phần / Hợp thành (Composition)**
   - Composition là gì?
   - Nó khác với kế thừa như thế nào?
   - Giải thích mối quan hệ HAS-A (có-một).
   - Composition hỗ trợ tái sử dụng mã nguồn (code reuse) như thế nào?

3. **So sánh Composition và Inheritance**
   - So sánh hai cách tiếp cận theo các tiêu chí sau:
     - Tái sử dụng mã nguồn (Code reuse)
     - Mức độ ghép nối (Coupling)
     - Tính linh hoạt (Flexibility)
     - Khả năng mở rộng (Extensibility)
     - Khả năng bảo trì (Maintainability)
     - Kiểm thử (Testing)
   - Trình bày phần so sánh này dưới dạng **một bảng duy nhất**, trong mỗi ô phải có giải thích ngắn gọn (không chỉ ghi "tốt hơn" hoặc "kém hơn").

4. **Nguyên lý Composition over Inheritance**
   - Nguyên lý này có ý nghĩa gì?
   - Tại sao nó được khuyến nghị?
   - Nó nhằm ngăn chặn những vấn đề gì?
   - Nguyên lý này có nghĩa là không bao giờ nên dùng kế thừa hay không?

Hãy giải thích bằng ngôn từ của chính bạn và trích dẫn nguồn tài liệu. Các định nghĩa sao chép nguyên văn sẽ bị điểm thấp.

## Phần 2 – Ví dụ thực tiễn

Tìm hoặc tự phát triển ít nhất **ba ví dụ thực tiễn** minh họa cho kế thừa và composition.

Đối với mỗi ví dụ:

1. Mô tả kịch bản nghiệp vụ hoặc bài toán.
2. Trình bày một thiết kế khả dĩ sử dụng kế thừa.
3. Giải thích các hạn chế hoặc vấn đề tiềm ẩn của thiết kế đó.
4. Trình bày một thiết kế thay thế sử dụng composition.
5. So sánh hai thiết kế và giải thích lý do thiết kế nào phù hợp hơn.

Các kịch bản gợi ý:

- Phương thức thanh toán: Thẻ tín dụng (Credit Card), Thẻ ghi nợ (Debit Card), Thanh toán QR (QR Payment), Tiền mặt (Cash).
- Phương tiện giao thông: Ô tô, Xe máy, Xe điện.
- Nhân viên: Toàn thời gian (Full-time), Bán thời gian (Part-time), Cộng tác viên/Hợp đồng (Contractors).
- Hệ thống thông báo: Email, SMS, Push Notifications.
- Nhân vật trò chơi: Các hành vi di chuyển, tấn công và phòng thủ khác nhau.
- Lưu trữ tệp: Lưu trữ cục bộ (Local Storage), Lưu trữ đám mây (Cloud Storage), Lưu trữ cơ sở dữ liệu (Database Storage).

Bạn có thể tự chọn các kịch bản của riêng mình.

Ít nhất một ví dụ phải có mã nguồn thực tế.

Để đảm bảo tính độc lập của báo cáo, ba ví dụ phải thuộc **các lĩnh vực (domain) khác nhau**, và **ít nhất một ví dụ phải là kịch bản do bạn tự nghĩ ra** (không nằm trong danh sách gợi ý ở trên). Trong ví dụ có mã nguồn, chương trình phải in ra họ tên và mã số sinh viên của bạn khi chạy, và báo cáo phải đính kèm **kết quả chạy thực tế trên console**.

## Phần 3 – Các vấn đề thiết kế và Tái cấu trúc (Refactoring)

Nghiên cứu các tình huống mà kế thừa có thể dẫn đến thiết kế phần mềm kém.

Thảo luận ít nhất ba trong các vấn đề sau:

- Hệ thống phân cấp kế thừa quá sâu (Deep inheritance hierarchies).
- Vấn đề lớp cơ sở mong manh (Fragile Base Class Problem).
- Sự ghép nối chặt chẽ giữa lớp cha và lớp con (Tight coupling between parent and child classes).
- Mối quan hệ IS-A không phù hợp (Inappropriate IS-A relationships).
- Bùng nổ lớp con (Subclass explosion) do kết hợp nhiều tính năng độc lập.
- Vi phạm Nguyên lý Thay thế Liskov (Liskov Substitution Principle violations).
- Khó khăn khi thay đổi hành vi tại thời điểm chạy (runtime).

Đối với ít nhất một vấn đề:

1. Trình bày một thiết kế gặp vấn đề khi sử dụng kế thừa.
2. Giải thích vì sao thiết kế đó có vấn đề (đưa ra bằng chứng, ví dụ: một bài kiểm thử bị lỗi, một hành vi bị hỏng sau khi thay đổi lớp cơ sở, hoặc số lượng lớp con cần tạo ra).
3. Tái cấu trúc (refactor) thiết kế đó bằng composition.
4. Giải thích cách thiết kế mới cải thiện thiết kế ban đầu, đồng thời chỉ ra ít nhất một điểm trở nên khó hơn hoặc dài dòng hơn.

Bao gồm mã nguồn và sơ đồ lớp (class diagram) ở những chỗ phù hợp.

Bạn có thể sử dụng lại một ví dụ từ Phần 2 để tái cấu trúc, nhưng phải giải thích vấn đề sâu sắc hơn so với Phần 2.

## Phần 4 – Tư duy phản biện và Đánh đổi (Trade-offs)

Nghiên cứu và thảo luận các câu hỏi sau:

1. Composition có luôn tốt hơn kế thừa không? Tại sao có hoặc tại sao không?
2. Nhược điểm của composition là gì?
3. Việc lạm dụng composition quá mức có thể làm thiết kế trở nên phức tạp không cần thiết không?
4. Khi nào kế thừa là một lựa chọn thiết kế tốt?
5. Composition liên quan như thế nào đến các mẫu thiết kế Strategy và Decorator?
6. Composition giúp tuân thủ Nguyên lý Đóng/Mở (Open/Closed Principle) và Nguyên lý Đảo ngược Phụ thuộc (Dependency Inversion Principle) như thế nào?

Đưa ra các ví dụ để củng cố cho lập luận của bạn.

## Phần 5 – Kết luận cá nhân

Dựa trên quá trình nghiên cứu của bạn, hãy trả lời:

- Những bài học quan trọng nhất bạn rút ra được là gì?
- Những dấu hiệu nào sẽ khiến bạn xem xét lại một thiết kế dựa trên kế thừa?
- Bạn sẽ tuân theo những nguyên tắc hướng dẫn nào khi quyết định giữa kế thừa và composition?

Phần kết luận cần phản ánh sự thấu hiểu của riêng bạn thay vì chỉ lặp lại định nghĩa từ tài liệu tham khảo. Hãy nhắc đến ít nhất một khoảnh khắc cụ thể trong chính bài tập này (một lỗi gặp phải, một điều bất ngờ, một quyết định thiết kế bạn đã thay đổi, hoặc một điểm mà tài liệu tham khảo hay công cụ AI đã làm sai). **Phần này bắt buộc phải tự viết, không sử dụng AI.**

## Yêu cầu nộp bài

Nộp một báo cáo định dạng PDF (độ dài khuyến nghị: 12–25 trang) bao gồm:

- Các khái niệm nền tảng và phần nghiên cứu.
- Các ví dụ thực tiễn và so sánh.
- Mã nguồn cho các ví dụ liên quan.
- Sơ đồ lớp ở những chỗ phù hợp.
- Phân tích phản biện và kết luận cá nhân.
- Danh mục tài liệu tham khảo và nguồn trích dẫn.
- **Cam kết sử dụng AI (AI Use Statement)** (xem bên dưới).

Đồng thời nộp kèm **mã nguồn** (tệp ZIP hoặc liên kết repository) cùng một tệp `README` ngắn hướng dẫn cách biên dịch và chạy chương trình. Mỗi tệp mã nguồn phải bắt đầu bằng một chú thích (comment) ghi họ tên và mã số sinh viên của bạn. Khuyến khích làm việc trên Git repository; nhiều commit rải đều qua nhiều ngày sẽ thể hiện tiến độ làm việc của bạn.

Sử dụng các tiêu đề mục rõ ràng, khớp với tên Phần và cách đánh số trong tài liệu này để dễ dàng đối chiếu câu trả lời.

**Tài liệu tham khảo:** liệt kê ít nhất 6 nguồn, bao gồm ít nhất 2 nguồn uy tín (ví dụ: sách *Design Patterns*, *Effective Java*, hoặc tài liệu chính thức của ngôn ngữ lập trình). Với mỗi nguồn, ghi rõ tác giả, tên tài liệu, năm xuất bản, và URL hoặc ISBN, đồng thời trích dẫn trong bài viết, ví dụ [3].

**Cam kết sử dụng AI (đặt ở cuối báo cáo):**

```
I used / did not use AI tools for this assignment.
Tools used: ____________________
How I used them (1-3 sentences): ____________________
I checked all references and ran all submitted code. Part 5 is my own writing.
Name / Student ID / Date:
```

Mã nguồn phải dễ đọc và có đủ giải thích để người đọc hiểu được các quyết định thiết kế.

Bạn có thể sử dụng C++, Java, C#, hoặc một ngôn ngữ OOP khác.

**Lưu ý quan trọng:** Đừng chỉ khẳng định đơn thuần rằng composition tốt hơn kế thừa. Hãy giải thích các vấn đề thiết kế thực tế, sự đánh đổi (trade-offs), và lý do đằng sau các lựa chọn của bạn.

## Tiêu chí đánh giá

| Tiêu chí | Trọng số |
|---|---:|
| Hiểu các khái niệm nền tảng | 20% |
| Chất lượng và tính phù hợp của các ví dụ thực tiễn | 25% |
| Phân tích các vấn đề thiết kế và tái cấu trúc (refactoring) | 25% |
| Tư duy phản biện và hiểu rõ sự đánh đổi (Phần 4 và Phần 5) | 20% |
| Chất lượng báo cáo và tài liệu tham khảo | 10% |
| **Tổng cộng** | **100%** |

Điểm có thể bị trừ nếu mã nguồn không chạy được, kết quả đầu ra không khớp với báo cáo, thiếu hoặc dùng tài liệu tham khảo giả, thiếu Cam kết sử dụng AI, hoặc không giải thích được bài làm trong buổi kiểm tra vấn đáp.

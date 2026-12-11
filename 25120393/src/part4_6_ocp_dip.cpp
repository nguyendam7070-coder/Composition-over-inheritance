// part4_6_ocp_dip.cpp
// Họ và tên: Đàm Trung Nguyên
// MSSV: 25120393
// Minh họa Phần 4.6: Tuân thủ OCP và DIP bằng Composition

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
    std::cout << "Họ và tên: Đàm Trung Nguyên | MSSV: 25120393\n";
    EmailNotifier email;
    SmsNotifier sms;

    NotificationService service1(&email);
    service1.triggerAlert("CPU vượt quá 90%");

    NotificationService service2(&sms);
    service2.triggerAlert("Mất kết nối máy chủ");
    return 0;
}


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

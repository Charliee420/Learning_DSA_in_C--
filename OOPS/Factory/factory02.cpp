#include <iostream>
#include <string>

class Computer {
private:
    std::string m_cpu;
    int m_ram;
    int m_storage;
    std::string m_gpu;
    bool m_bluetooth;

    // Private constructor so only the Builder can create it.
    Computer(std::string cpu, int ram, int storage, std::string gpu, bool bt)
        : m_cpu(std::move(cpu)), m_ram(ram), m_storage(storage), 
          m_gpu(std::move(gpu)), m_bluetooth(bt) {}

public:
    // Nested Builder class
    class Builder {
    private:
        // Default values for optional fields
        std::string cpu = "Intel i5";
        int ram = 8;
        int storage = 256;
        std::string gpu = "Integrated";
        bool bluetooth = false;

    public:
        Builder& setCPU(const std::string& cpu) { this->cpu = cpu; return *this; }
        Builder& setRAM(int ram) { this->ram = ram; return *this; }
        Builder& setStorage(int storage) { this->storage = storage; return *this; }
        Builder& setGPU(const std::string& gpu) { this->gpu = gpu; return *this; }
        Builder& setBluetooth(bool bt) { this->bluetooth = bt; return *this; }

        // The build() method creates the final object.
        Computer build() const {
            return Computer(cpu, ram, storage, gpu, bluetooth);
        }
    };

    // Friend so Builder can access private constructor.
    // (Alternatively, just make the constructor public and in the Builder).
    friend class Builder;

    void specs() const {
        std::cout << "CPU: " << m_cpu << ", RAM: " << m_ram 
                  << "GB, Storage: " << m_storage << "GB, GPU: " << m_gpu
                  << ", Bluetooth: " << (m_bluetooth ? "Yes" : "No") << "\n";
    }
};

// Usage:
int main() {
    Computer gamingPC = Computer::Builder()
                            .setCPU("AMD Ryzen 9")
                            .setRAM(32)
                            .setStorage(1024)
                            .setGPU("RTX 4090")
                            .setBluetooth(true)
                            .build();

    Computer workPC = Computer::Builder()
                          .setCPU("Apple M3")
                          .setRAM(16)
                          .build(); // Uses defaults for the rest

    gamingPC.specs();
    workPC.specs();
    return 0;
}
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Computer
{
private:
    string make;
    string model;
    string cpu;
    string ram;
    string hardDrive;
    string computerType;

public:
    Computer()
    {
        make = "Lenovo";
        model = "LE100A";
        cpu = "Intel";
        ram = "32GB";
        hardDrive = "HD";
        computerType = "Laptop";
    }

    void setMake(string m)
    {
        if (m == "Lenovo" || m == "HP" || m == "Apple")
        {
            make = m;
        }
        else
        {
            make = "Lenovo";
        }
    }

    string getMake()
    {
        return make;
    }

    void setModel(string mod)
    {
        if (mod != "")
        {
            model = mod;
        }
        else
        {
            model = "LE100A";
        }
    }

    string getModel()
    {
        return model;
    }

    void setCPU(string c)
    {
        if (c == "Intel" || c == "AMD")
        {
            cpu = c;
        }
        else
        {
            cpu = "Intel";
        }
    }

    string getCPU()
    {
        return cpu;
    }

    void setRAM(string r)
    {
        if (r == "8GB" || r == "16GB" || r == "32GB")
        {
            ram = r;
        }
        else
        {
            ram = "32GB";
        }
    }

    string getRAM()
    {
        return ram;
    }

    void setHardDrive(string hd)
    {
        if (hd == "SSD" || hd == "HD")
        {
            hardDrive = hd;
        }
        else
        {
            hardDrive = "HD";
        }
    }

    string getHardDrive()
    {
        return hardDrive;
    }

    void setComputerType(string type)
    {
        if (type == "Laptop" || type == "Notebook" || type == "Tablet" || type == "Desktop")
        {
            computerType = type;
        }
        else
        {
            computerType = "Laptop";
        }
    }

    string getComputerType()
    {
        return computerType;
    }

    double getCost()
    {
        double cost = 0.0;

        if (make == "Lenovo")
        {
            cost += 1200.00;
        }
        else if (make == "HP")
        {
            cost += 1000.00;
        }
        else if (make == "Apple")
        {
            cost += 2000.00;
        }

        if (cpu == "Intel")
        {
            cost += 200.00;
        }

        if (ram == "16GB")
        {
            cost += 300.00;
        }
        else if (ram == "32GB")
        {
            cost += 500.00;
        }

        if (hardDrive == "SSD")
        {
            cost += 500.00;
        }

        if (computerType == "Laptop")
        {
            cost += 300.00;
        }
        else if (computerType == "Tablet")
        {
            cost -= 200.00;
        }

        return cost;
    }
};

int main()
{
    Computer comp;
    string make, model, cpu, ram, hardDrive, computerType;

    cout << "Enter computer make (Lenovo, HP, Apple) [ctrl+z to stop]: ";
    while (cin >> make)
    {
        cout << "Enter computer model (no spaces): ";
        cin >> model;
        cout << "Enter CPU (Intel, AMD): ";
        cin >> cpu;
        cout << "Enter RAM (8GB, 16GB, 32GB): ";
        cin >> ram;
        cout << "Enter hard drive (SSD, HD): ";
        cin >> hardDrive;
        cout << "Enter computer type (Laptop, Notebook, Tablet, Desktop): ";
        cin >> computerType;

        comp.setMake(make);
        comp.setModel(model);
        comp.setCPU(cpu);
        comp.setRAM(ram);
        comp.setHardDrive(hardDrive);
        comp.setComputerType(computerType);

        cout << fixed << setprecision(2);
        cout << "Make: " << comp.getMake() << endl;
        cout << "Model: " << comp.getModel() << endl;
        cout << "CPU: " << comp.getCPU() << endl;
        cout << "RAM: " << comp.getRAM() << endl;
        cout << "Hard Drive: " << comp.getHardDrive() << endl;
        cout << "Computer Type: " << comp.getComputerType() << endl;
        cout << "Computer Cost: $" << comp.getCost() << endl;

        cout << "Enter computer make (Lenovo, HP, Apple) [ctrl+z to stop]: ";
    }

    return 0;
}
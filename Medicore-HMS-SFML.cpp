//#define _CRT_SECURE_NO_WARNINGS
//#define NOMINMAX
//#include <iostream>
//#include <cstring>
//#include <fstream>
//#include <sstream>
//#include <ctime>
//#include <string>
//#include <cctype>
//using namespace std;
//
//class Person {
//protected:
//    int    id;
//    string name;
//    string password;
//    string contact;
//public:
//    Person(int ID = 0, string n = "", string pwd = "", string cnt = "")
//    {
//        id = ID;
//        name = n;
//        password = pwd;
//        contact = cnt;
//    }
//    int getID()const { return id; }
//    string getName()const { return name; }
//    string getContact() const { return contact; }
//    string getPassword()const { return password; }
//    bool checkPassword(string pwd) const
//    {
//        if (password == pwd) return true;
//        return false;
//    }
//    virtual void displayInfo()const
//    {
//        cout << "ID: " << id << endl;
//        cout << "Password: " << password << endl;
//        cout << "Contact: " << contact << endl;
//    }
//    virtual string getRole() const = 0;
//    virtual ~Person() {}
//};
//
//class Patient : public Person
//{
//    int   age;
//    char  gender;
//    float balance;
//public:
//    Patient(int id = 0, string n = "", int Age = 0, char g = ' ', string cnt = "", string pwd = "", float blnc = 0) :Person(id, n, pwd, cnt)
//    {
//        age = Age;
//        gender = g;
//        balance = blnc;
//    }
//    int getAge() const { return age; }
//    char getGender()const { return gender; }
//    float getBalance()const { return balance; }
//    void setBalance(float b) { balance = b; }
//    void displayInfo()const override
//    {
//        Person::displayInfo();
//        cout << "Age: " << age << endl;
//        cout << "Gender: " << gender << endl;
//        cout << "Balance: " << balance << endl;
//    }
//    string getRole() const override { return "Patient"; }
//    Patient& operator+=(float amount) { balance += amount; return *this; }
//    Patient& operator-=(float amount) { balance -= amount; return *this; }
//    bool operator==(const Patient& other) const
//    {
//        if (id == other.id) return true;
//        return false;
//    }
//    friend ostream& operator<<(ostream& out, const Patient& p)
//    {
//        out << "ID: " << p.id << endl;
//        out << "Name: " << p.name << endl;
//        out << "Contact: " << p.contact << endl;
//        out << "Age: " << p.age << endl;
//        out << "Gender: " << p.gender << endl;
//        out << "Balance: " << p.balance << endl;
//        return out;
//    }
//};
//
//class Doctor : public Person
//{
//    string specialization;
//    float fee;
//public:
//    Doctor(int ID = 0, string name = "", string special = "", string contact = "", string password = "", float Fee = 0) :Person(ID, name, password, contact)
//    {
//        specialization = special;
//        fee = Fee;
//    }
//    string getSpecialization() const { return specialization; }
//    float getFee() const { return fee; }
//    void setFee(float f) { fee = f; }
//    void displayInfo() const override
//    {
//        Person::displayInfo();
//        cout << "Specialization: " << specialization << endl;
//        cout << "Fee: " << fee << endl;
//    }
//    string getRole() const override { return "Doctor"; }
//    bool operator==(const Doctor& other) const
//    {
//        if (id == other.id) return true;
//        return false;
//    }
//    friend ostream& operator<<(ostream& out, const Doctor& d)
//    {
//        out << "ID: " << d.id << endl;
//        out << "Name: " << d.name << endl;
//        out << "Contact: " << d.contact << endl;
//        out << "Specialization: " << d.specialization << endl;
//        out << "Fee: " << d.fee << endl;
//        return out;
//    }
//};
//
//class Admin : public Person {
//public:
//    Admin(int id = 0, string name = "", string password = "", string contact = "") :Person(id, name, password, contact) {}
//    void displayInfo() const override { Person::displayInfo(); }
//    string getRole() const override { return "Admin"; }
//};
//
//class Appointment {
//    int    appointment_id;
//    int    patient_id;
//    int    doctor_id;
//    string date;
//    string time_slot;
//    string status;
//public:
//    Appointment(int id = 0, int pid = 0, int did = 0, string Date = "", string Slot = "", string Status = "")
//    {
//        appointment_id = id;
//        patient_id = pid;
//        doctor_id = did;
//        date = Date;
//        time_slot = Slot;
//        status = Status;
//    }
//    int getID()const { return appointment_id; }
//    int getPatientID()const { return patient_id; }
//    int getDoctorID()const { return doctor_id; }
//    string getDate()const { return date; }
//    string getTimeSlot()const { return time_slot; }
//    string getStatus()const { return status; }
//    void setStatus(string s) { status = s; }
//    bool operator==(const Appointment& other) const
//    {
//        if (doctor_id == other.doctor_id && date == other.date && time_slot == other.time_slot && status != "cancelled" && other.status != "cancelled")
//            return true;
//        return false;
//    }
//    friend ostream& operator<<(ostream& out, const Appointment& a)
//    {
//        out << "Appointment Details: " << endl;
//        out << "Appointment ID: " << a.appointment_id << endl;
//        out << "Patient ID: " << a.patient_id << endl;
//        out << "Doctor ID: " << a.doctor_id << endl;
//        out << "Date: " << a.date << endl;
//        out << "Time Slot: " << a.time_slot << endl;
//        out << "Status: " << a.status << endl;
//        return out;
//    }
//};
//
//class Bill
//{
//    int    bill_id;
//    int    patient_id;
//    int    appointment_id;
//    float  amount;
//    string status;
//    string date;
//public:
//    Bill(int id = 0, int pid = 0, int aid = 0, float Amount = 0, string Date = "", string Status = "")
//    {
//        bill_id = id;
//        patient_id = pid;
//        appointment_id = aid;
//        amount = Amount;
//        status = Status;
//        date = Date;
//    }
//    int getID()const { return bill_id; }
//    int getPatientID()const { return patient_id; }
//    int getAppointmentID()const { return appointment_id; }
//    float getAmount()const { return amount; }
//    string getStatus()const { return status; }
//    string getDate()const { return date; }
//    void setStatus(string s) { status = s; }
//    void display()const
//    {
//        cout << "Billing Details: " << endl;
//        cout << "Bill ID: " << bill_id << endl;
//        cout << "Appointment ID: " << appointment_id << endl;
//        cout << "Patient ID: " << patient_id << endl;
//        cout << "Date: " << date << endl;
//        cout << "Amount: " << amount << endl;
//        cout << "Status: " << status << endl;
//    }
//};
//
//class Prescription {
//    int    prescription_id;
//    int    appointment_id;
//    int    patient_id;
//    int    doctor_id;
//    string date;
//    string medicines;
//    string notes;
//public:
//    Prescription(int id = 0, int appt_id = 0, int pid = 0, int did = 0, string Date = "", string Medicines = "", string Notes = "")
//    {
//        prescription_id = id;
//        appointment_id = appt_id;
//        patient_id = pid;
//        doctor_id = did;
//        date = Date;
//        medicines = Medicines;
//        notes = Notes;
//    }
//    int getID()const { return prescription_id; }
//    int getAppointmentID()const { return appointment_id; }
//    int getPatientID()const { return patient_id; }
//    int getDoctorID()const { return doctor_id; }
//    string getDate()const { return date; }
//    string getMedicines()const { return medicines; }
//    string getNotes()const { return notes; }
//    void display()const
//    {
//        cout << "Prescription Details: " << endl;
//        cout << "Prescription ID: " << prescription_id << endl;
//        cout << "Appointment ID: " << appointment_id << endl;
//        cout << "Doctor ID: " << doctor_id << endl;
//        cout << "Patient ID: " << patient_id << endl;
//        cout << "Date: " << date << endl;
//        cout << "Medicines: " << medicines << endl;
//        cout << "Notes: " << notes << endl;
//    }
//};
//
//template <typename T>
//class Storage
//{
//    T* data;
//    int count;
//    int capacity;
//public:
//    Storage(int cap = 100)
//    {
//        capacity = cap;
//        count = 0;
//        data = new T[capacity];
//    }
//    Storage(const Storage& other)
//    {
//        capacity = other.capacity;
//        count = other.count;
//        data = new T[capacity];
//        for (int i = 0; i < count; i++)
//            data[i] = other.data[i];
//    }
//    Storage& operator=(const Storage& other)
//    {
//        if (this != &other)
//        {
//            delete[] data;
//            capacity = other.capacity;
//            count = other.count;
//            data = new T[capacity];
//            for (int i = 0; i < count; i++)
//                data[i] = other.data[i];
//        }
//        return *this;
//    }
//    ~Storage()
//    {
//        delete[] data;
//        data = nullptr;
//    }
//    bool add(const T& item)
//    {
//        if (count >= capacity) return false;
//        data[count] = item;
//        count++;
//        return true;
//    }
//    bool removeByID(int id)
//    {
//        for (int i = 0; i < count; i++)
//        {
//            if (data[i].getID() == id)
//            {
//                for (int j = i; j < count - 1; j++)
//                    data[j] = data[j + 1];
//                count--;
//                return true;
//            }
//        }
//        return false;
//    }
//    T* findByID(int id)
//    {
//        for (int i = 0; i < count; i++)
//            if (data[i].getID() == id) return &data[i];
//        return nullptr;
//    }
//    T* getAll() { return data; }
//    T* getObjectAtIndex(int i)
//    {
//        if (i < 0 || i >= count) return nullptr;
//        return &data[i];
//    }
//    int size() const { return count; }
//    void clear() { count = 0; }
//};
//
//class Validator {
//    Validator() {}
//public:
//    static string toLower(const string& s)
//    {
//        string result = s;
//        for (int i = 0; i < (int)result.length(); i++)
//            result[i] = (char)tolower((unsigned char)result[i]);
//        return result;
//    }
//    static bool isValidMenuChoice(int choice, int min, int max)
//    {
//        if (choice >= min && choice <= max) return true;
//        return false;
//    }
//    static bool isValidPassword(const string& pwd)
//    {
//        if (pwd.length() >= 6) return true;
//        return false;
//    }
//    static bool isValidContact(const string& contact)
//    {
//        if (contact.length() != 11) return false;
//        for (int i = 0; i < (int)contact.length(); i++)
//            if (!isdigit((unsigned char)contact[i])) return false;
//        return true;
//    }
//    static bool isValidTimeSlot(const string& slot)
//    {
//        string valid[8] = { "09:00","10:00","11:00","12:00","13:00","14:00","15:00","16:00" };
//        for (int i = 0; i < 8; i++)
//            if (slot == valid[i]) return true;
//        return false;
//    }
//    static bool isValidPositiveFloat(const string& input, float& out)
//    {
//        try
//        {
//            out = stof(input);
//            if (out > 0) return true;
//            return false;
//        }
//        catch (...) { return false; }
//    }
//    static bool isValidDate(const string& date)
//    {
//        if (date.length() != 10) return false;
//        if (date[2] != '-') return false;
//        if (date[5] != '-') return false;
//        for (int i = 0; i < 10; i++)
//        {
//            if (i == 2 || i == 5) continue;
//            if (!isdigit((unsigned char)date[i])) return false;
//        }
//        int day = stoi(date.substr(0, 2));
//        int month = stoi(date.substr(3, 2));
//        int year = stoi(date.substr(6, 4));
//        if (day < 1 || day > 31) return false;
//        if (month < 1 || month > 12) return false;
//        time_t t = time(0);
//        tm* now = localtime(&t);
//        int curYear = now->tm_year + 1900;
//        if (year < curYear) return false;
//        return true;
//    }
//    static bool isDateToday(const string& date)
//    {
//        time_t t = time(0);
//        tm* now = localtime(&t);
//        char today[11];
//        strftime(today, 11, "%d-%m-%Y", now);
//        return date == string(today);
//    }
//    static bool isDateOverdue(const string& date, int allowedDays)
//    {
//        int d1 = stoi(date.substr(0, 2));
//        int m1 = stoi(date.substr(3, 2));
//        int y1 = stoi(date.substr(6, 4));
//        time_t now = time(0);
//        tm* t = localtime(&now);
//        int d2 = t->tm_mday;
//        int m2 = t->tm_mon + 1;
//        int y2 = t->tm_year + 1900;
//        int monthDays[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
//        int days1 = y1 * 365 + d1;
//        for (int i = 0; i < m1 - 1; i++) days1 += monthDays[i];
//        days1 += (y1 / 4 - y1 / 100 + y1 / 400);
//        if (m1 > 2 && (y1 % 4 == 0 && (y1 % 100 != 0 || y1 % 400 == 0))) days1++;
//        int days2 = y2 * 365 + d2;
//        for (int i = 0; i < m2 - 1; i++) days2 += monthDays[i];
//        days2 += (y2 / 4 - y2 / 100 + y2 / 400);
//        if (m2 > 2 && (y2 % 4 == 0 && (y2 % 100 != 0 || y2 % 400 == 0))) days2++;
//        int diff = days2 - days1;
//        return diff > allowedDays;
//    }
//};
//
//class HospitalException {
//protected:
//    string message;
//public:
//    HospitalException(string msg) : message(msg) {}
//    virtual string what() const { return message; }
//    virtual ~HospitalException() {}
//};
//
//class FileNotFoundException : public HospitalException {
//public:
//    FileNotFoundException(string filename)
//        : HospitalException("Error: Required file '" + filename + "' not found.") {
//    }
//};
//
//class InsufficientFundsException : public HospitalException {
//public:
//    InsufficientFundsException(float balance, float required)
//        : HospitalException("Insufficient funds. Balance: PKR " + to_string(balance) + ", Required: PKR " + to_string(required)) {
//    }
//};
//
//class InvalidInputException : public HospitalException {
//public:
//    InvalidInputException(string msg) : HospitalException(msg) {}
//};
//
//class SlotUnavailableException : public HospitalException {
//public:
//    SlotUnavailableException(string slot, string date)
//        : HospitalException("Slot " + slot + " on " + date + " is already taken. Please choose another.") {
//    }
//};
//
//class FileHandler
//{
//    FileHandler() {}
//public:
//    static void loadPatients(Storage<Patient>& storage)
//    {
//        ifstream file("patients.txt");
//        if (!file) throw FileNotFoundException("patients.txt");
//        storage.clear();
//        string id, name, age, gender, contact, password, balance;
//        while (true)
//        {
//            if (!getline(file, id, ',')) break;
//            getline(file, name, ',');
//            getline(file, age, ',');
//            getline(file, gender, ',');
//            getline(file, contact, ',');
//            getline(file, password, ',');
//            getline(file, balance);
//            if (id == "") continue;
//            Patient p(stoi(id), name, stoi(age), gender[0], contact, password, stof(balance));
//            storage.add(p);
//        }
//        file.close();
//    }
//    static void loadDoctors(Storage<Doctor>& storage)
//    {
//        ifstream file("doctors.txt");
//        if (!file) throw FileNotFoundException("doctors.txt");
//        storage.clear();
//        string id, name, spec, contact, password, fee;
//        while (true)
//        {
//            if (!getline(file, id, ',')) break;
//            getline(file, name, ',');
//            getline(file, spec, ',');
//            getline(file, contact, ',');
//            getline(file, password, ',');
//            getline(file, fee);
//            if (id == "") continue;
//            Doctor d(stoi(id), name, spec, contact, password, stof(fee));
//            storage.add(d);
//        }
//        file.close();
//    }
//    static void loadAdmin(Admin& admin)
//    {
//        ifstream file("admin.txt");
//        if (!file) throw FileNotFoundException("admin.txt");
//        string id, name, password;
//        if (!getline(file, id, ',')) throw InvalidInputException("Cannot read Admin's Data");
//        getline(file, name, ',');
//        getline(file, password);
//        admin = Admin(stoi(id), name, password);
//        file.close();
//    }
//    static void loadAppointments(Storage<Appointment>& storage)
//    {
//        ifstream file("appointments.txt");
//        if (!file) throw FileNotFoundException("appointments.txt");
//        storage.clear();
//        string id, pid, did, date, slot, status;
//        while (true)
//        {
//            if (!(getline(file, id, ','))) break;
//            getline(file, pid, ',');
//            getline(file, did, ',');
//            getline(file, date, ',');
//            getline(file, slot, ',');
//            getline(file, status);
//            if (id == "") continue;
//            Appointment a(stoi(id), stoi(pid), stoi(did), date, slot, status);
//            storage.add(a);
//        }
//        file.close();
//    }
//    static void loadBills(Storage<Bill>& storage)
//    {
//        ifstream file("bills.txt");
//        if (!file) throw FileNotFoundException("bills.txt");
//        storage.clear();
//        string id, pid, apt_id, amount, status, date;
//        while (true)
//        {
//            if (!(getline(file, id, ','))) break;
//            getline(file, pid, ',');
//            getline(file, apt_id, ',');
//            getline(file, amount, ',');
//            getline(file, status, ',');
//            getline(file, date);
//            if (id == "") continue;
//            Bill b(stoi(id), stoi(pid), stoi(apt_id), stof(amount), date, status);
//            storage.add(b);
//        }
//        file.close();
//    }
//    static void loadPrescriptions(Storage<Prescription>& storage)
//    {
//        ifstream file("prescriptions.txt");
//        if (!file) throw FileNotFoundException("prescriptions.txt");
//        storage.clear();
//        string id, apt_id, pid, did, date, medicines, notes;
//        while (true)
//        {
//            if (!(getline(file, id, ','))) break;
//            getline(file, apt_id, ',');
//            getline(file, pid, ',');
//            getline(file, did, ',');
//            getline(file, date, ',');
//            getline(file, medicines, ',');
//            getline(file, notes);
//            if (id == "") continue;
//            Prescription p(stoi(id), stoi(apt_id), stoi(pid), stoi(did), date, medicines, notes);
//            storage.add(p);
//        }
//        file.close();
//    }
//    static void appendPatient(const Patient& p)
//    {
//        ofstream file("patients.txt", ios::app);
//        if (!file) throw FileNotFoundException("patients.txt");
//        file << p.getID() << "," << p.getName() << "," << p.getAge() << "," << p.getGender() << "," << p.getContact() << "," << p.getPassword() << "," << p.getBalance() << "\n";
//        file.close();
//    }
//    static void appendDoctor(const Doctor& d)
//    {
//        ofstream file("doctors.txt", ios::app);
//        if (!file) throw FileNotFoundException("doctors.txt");
//        file << d.getID() << "," << d.getName() << "," << d.getSpecialization() << "," << d.getContact() << "," << d.getPassword() << "," << d.getFee() << "\n";
//        file.close();
//    }
//    static void appendAppointment(const Appointment& a)
//    {
//        ofstream file("appointments.txt", ios::app);
//        if (!file) throw FileNotFoundException("appointments.txt");
//        file << a.getID() << "," << a.getPatientID() << "," << a.getDoctorID() << "," << a.getDate() << "," << a.getTimeSlot() << "," << a.getStatus() << "\n";
//        file.close();
//    }
//    static void appendBill(const Bill& b)
//    {
//        ofstream file("bills.txt", ios::app);
//        if (!file) throw FileNotFoundException("bills.txt");
//        file << b.getID() << "," << b.getPatientID() << "," << b.getAppointmentID() << "," << b.getAmount() << "," << b.getStatus() << "," << b.getDate() << "\n";
//        file.close();
//    }
//    static void appendPrescription(const Prescription& p)
//    {
//        ofstream file("prescriptions.txt", ios::app);
//        if (!file) throw FileNotFoundException("prescriptions.txt");
//        file << p.getID() << "," << p.getAppointmentID() << "," << p.getPatientID() << "," << p.getDoctorID() << "," << p.getDate() << "," << p.getMedicines() << "," << p.getNotes() << "\n";
//        file.close();
//    }
//    static void updatePatients(Storage<Patient>& storage)
//    {
//        ofstream file("patients.txt");
//        if (!file) throw FileNotFoundException("patients.txt");
//        for (int i = 0; i < storage.size(); i++)
//        {
//            Patient* p = storage.getObjectAtIndex(i);
//            file << p->getID() << "," << p->getName() << "," << p->getAge() << "," << p->getGender() << "," << p->getContact() << "," << p->getPassword() << "," << p->getBalance() << "\n";
//        }
//        file.close();
//    }
//    static void updateDoctors(Storage<Doctor>& storage)
//    {
//        ofstream file("doctors.txt");
//        if (!file) throw FileNotFoundException("doctors.txt");
//        for (int i = 0; i < storage.size(); i++)
//        {
//            Doctor* d = storage.getObjectAtIndex(i);
//            file << d->getID() << "," << d->getName() << "," << d->getSpecialization() << "," << d->getContact() << "," << d->getPassword() << "," << d->getFee() << "\n";
//        }
//        file.close();
//    }
//    static void updateAppointments(Storage<Appointment>& storage)
//    {
//        ofstream file("appointments.txt");
//        if (!file) throw FileNotFoundException("appointments.txt");
//        for (int i = 0; i < storage.size(); i++)
//        {
//            Appointment* a = storage.getObjectAtIndex(i);
//            file << a->getID() << "," << a->getPatientID() << "," << a->getDoctorID() << "," << a->getDate() << "," << a->getTimeSlot() << "," << a->getStatus() << "\n";
//        }
//        file.close();
//    }
//    static void updatePrescriptions(Storage<Prescription>& storage)
//    {
//        ofstream file("prescriptions.txt");
//        if (!file) throw FileNotFoundException("prescriptions.txt");
//        for (int i = 0; i < storage.size(); i++)
//        {
//            Prescription* pr = storage.getObjectAtIndex(i);
//            file << pr->getID() << "," << pr->getAppointmentID() << "," << pr->getPatientID() << "," << pr->getDoctorID() << "," << pr->getDate() << "," << pr->getMedicines() << "," << pr->getNotes() << "\n";
//        }
//        file.close();
//    }
//    static void updateBills(Storage<Bill>& storage)
//    {
//        ofstream file("bills.txt");
//        if (!file) throw FileNotFoundException("bills.txt");
//        for (int i = 0; i < storage.size(); i++)
//        {
//            Bill* b = storage.getObjectAtIndex(i);
//            file << b->getID() << "," << b->getPatientID() << "," << b->getAppointmentID() << "," << b->getAmount() << "," << b->getStatus() << "," << b->getDate() << "\n";
//        }
//        file.close();
//    }
//    static void deleteDoctor(int id, Storage<Doctor>& storage)
//    {
//        storage.removeByID(id);
//        updateDoctors(storage);
//    }
//    static void deletePatient(int id, Storage<Patient>& patients, Storage<Appointment>& appts, Storage<Bill>& bills, Storage<Prescription>& prescs)
//    {
//        patients.removeByID(id);
//        updatePatients(patients);
//        for (int i = appts.size() - 1; i >= 0; i--)
//            if (appts.getObjectAtIndex(i)->getPatientID() == id)
//                appts.removeByID(appts.getObjectAtIndex(i)->getID());
//        for (int i = bills.size() - 1; i >= 0; i--)
//            if (bills.getObjectAtIndex(i)->getPatientID() == id)
//                bills.removeByID(bills.getObjectAtIndex(i)->getID());
//        for (int i = prescs.size() - 1; i >= 0; i--)
//            if (prescs.getObjectAtIndex(i)->getPatientID() == id)
//                prescs.removeByID(prescs.getObjectAtIndex(i)->getID());
//        updateAppointments(appts);
//        updateBills(bills);
//        updatePrescriptions(prescs);
//    }
//    static void logSecurityEvent(const string& role, const string& enteredID, const string& result)
//    {
//        ofstream file("security_log.txt", ios::app);
//        if (!file) throw FileNotFoundException("security_log.txt");
//        time_t t = time(0);
//        tm* now = localtime(&t);
//        char timestamp[20];
//        strftime(timestamp, sizeof(timestamp), "%d-%m-%Y %H:%M:%S", now);
//        file << timestamp << "," << role << "," << enteredID << "," << result << "\n";
//        file.close();
//    }
//    static void displaySecurityLog()
//    {
//        ifstream file("security_log.txt");
//        if (!file) { cout << "No security events logged." << endl; return; }
//        string timestamp, role, id, result;
//        bool empty = true;
//        while (true)
//        {
//            if (!getline(file, timestamp, ',')) break;
//            getline(file, role, ',');
//            getline(file, id, ',');
//            getline(file, result);
//            cout << "Time: " << timestamp << endl;
//            cout << "Role: " << role << endl;
//            cout << "ID: " << id << endl;
//            cout << "Result: " << result << endl;
//            cout << "---------------------" << endl;
//            empty = false;
//        }
//        if (empty) cout << "No security events logged." << endl;
//        file.close();
//    }
//    static void archivePatient(int patientID, Storage<Patient>& patients, Storage<Appointment>& appts, Storage<Prescription>& prescs, Storage<Bill>& bills)
//    {
//        ofstream archive("discharged.txt", ios::app);
//        if (!archive) throw FileNotFoundException("discharged.txt");
//        Patient* p = patients.findByID(patientID);
//        if (p)
//            archive << p->getID() << "," << p->getName() << "," << p->getAge() << "," << p->getGender() << "," << p->getContact() << "," << p->getPassword() << "," << p->getBalance() << "\n";
//        for (int i = 0; i < appts.size(); i++)
//        {
//            if (appts.getObjectAtIndex(i)->getPatientID() == patientID)
//            {
//                Appointment* a = appts.getObjectAtIndex(i);
//                archive << a->getID() << "," << a->getPatientID() << "," << a->getDoctorID() << "," << a->getDate() << "," << a->getTimeSlot() << "," << a->getStatus() << "\n";
//            }
//        }
//        for (int i = 0; i < bills.size(); i++)
//        {
//            if (bills.getObjectAtIndex(i)->getPatientID() == patientID)
//            {
//                Bill* b = bills.getObjectAtIndex(i);
//                archive << b->getID() << "," << b->getPatientID() << "," << b->getAppointmentID() << "," << b->getAmount() << "," << b->getStatus() << "," << b->getDate() << "\n";
//            }
//        }
//        for (int i = 0; i < prescs.size(); i++)
//        {
//            if (prescs.getObjectAtIndex(i)->getPatientID() == patientID)
//            {
//                Prescription* pr = prescs.getObjectAtIndex(i);
//                archive << pr->getID() << "," << pr->getAppointmentID() << "," << pr->getPatientID() << "," << pr->getDoctorID() << "," << pr->getDate() << "," << pr->getMedicines() << "," << pr->getNotes() << "\n";
//            }
//        }
//        archive.close();
//        deletePatient(patientID, patients, appts, bills, prescs);
//    }
//};
//
//// ============================ SFML GUI SECTION ============================
//
//#include <SFML/Graphics.hpp>
//#include <algorithm>
//#include <cmath>
//#include <functional>
//#include <iomanip>
//
//#ifdef _WIN32
//#include <windows.h>
//#include <dwmapi.h>
//#pragma comment(lib, "dwmapi.lib")
//#endif
//
//static string trimText(const string& s)
//{
//    int start = 0;
//    int end = (int)s.size() - 1;
//    while (start <= end && isspace((unsigned char)s[start])) start++;
//    while (end >= start && isspace((unsigned char)s[end])) end--;
//    if (start > end) return "";
//    return s.substr(start, end - start + 1);
//}
//
//static string moneyText(float amount)
//{
//    stringstream ss;
//    ss << fixed << setprecision(0) << amount;
//    return "PKR " + ss.str();
//}
//
//static string cleanCSV(string text)
//{
//    for (int i = 0; i < (int)text.size(); i++)
//        if (text[i] == ',') text[i] = ';';
//    return trimText(text);
//}
//
//static string todayString()
//{
//    time_t t = time(0);
//    tm* now = localtime(&t);
//    char today[11];
//    strftime(today, 11, "%d-%m-%Y", now);
//    return string(today);
//}
//
//static int dateNumber(const string& d)
//{
//    if (d.size() != 10) return 0;
//    return stoi(d.substr(6, 4)) * 10000 + stoi(d.substr(3, 2)) * 100 + stoi(d.substr(0, 2));
//}
//
//static bool parseIntBox(const string& value, int& out)
//{
//    string s = trimText(value);
//    if (s == "") return false;
//    for (int i = 0; i < (int)s.size(); i++)
//        if (!isdigit((unsigned char)s[i])) return false;
//    out = stoi(s);
//    return true;
//}
//
//static void createFileIfMissing(const string& fileName, const string& content)
//{
//    ifstream in(fileName);
//    if (in.good()) return;
//    ofstream out(fileName);
//    out << content;
//}
//
//static void ensureDemoFiles()
//{
//    string today = todayString();
//    createFileIfMissing("patients.txt",
//        "1,Ayesha Khan,28,F,03001234567,patient1,15000\n"
//        "2,Ali Raza,42,M,03017654321,patient2,8000\n");
//    createFileIfMissing("doctors.txt",
//        "1,Sarah Ahmed,Cardiology,03011112222,doctor1,2500\n"
//        "2,Hassan Malik,Dermatology,03022223333,doctor2,1800\n"
//        "3,Maria Iqbal,Orthopedics,03033334444,doctor3,2200\n");
//    createFileIfMissing("admin.txt", "1,Admin,admin123\n");
//    createFileIfMissing("appointments.txt",
//        "1,1,1," + today + ",09:00,pending\n"
//        "2,2,2," + today + ",10:00,completed\n"
//        "3,1,3," + today + ",14:00,pending\n");
//    createFileIfMissing("bills.txt",
//        "1,1,1,2500,unpaid," + today + "\n"
//        "2,2,2,1800,paid," + today + "\n"
//        "3,1,3,2200,unpaid," + today + "\n");
//    createFileIfMissing("prescriptions.txt",
//        "1,2,2,2," + today + ",Vitamin D;Cetirizine,Hydration and follow-up in 7 days\n");
//    createFileIfMissing("security_log.txt", "");
//    createFileIfMissing("discharged.txt", "");
//}
//
//struct TextBox {
//    string label;
//    string value;
//    string placeholder;
//    bool focused = false;
//    bool password = false;
//    int maxLength = 80;
//    sf::FloatRect bounds;
//
//    void handleEvent(const sf::Event& event)
//    {
//        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left)
//            focused = bounds.contains((float)event.mouseButton.x, (float)event.mouseButton.y);
//        if (event.type == sf::Event::TextEntered && focused)
//        {
//            unsigned int code = event.text.unicode;
//            if (code == 8) { if (!value.empty()) value.pop_back(); }
//            else if (code >= 32 && code < 127 && (int)value.size() < maxLength)
//                value += (char)code;
//        }
//    }
//
//    string drawValue() const
//    {
//        if (password) return string(value.size(), '*');
//        if (value.size() > 38) return value.substr(value.size() - 38);
//        return value;
//    }
//};
//
//struct ActionButton {
//    sf::FloatRect rect;
//    function<void()> action;
//};
//
//static sf::ContextSettings guiQualitySettings()
//{
//    sf::ContextSettings settings;
//    settings.antialiasingLevel = 8;
//    return settings;
//}
//
//enum class RoleMode { None, Patient, Doctor, Admin };
//
//class MediCoreGUI 
//{
//    sf::RenderWindow window;
//    sf::Font font;
//    static const int ACTION_CAPACITY = 300;
//    ActionButton* actions;
//    int actionCount = 0;
//
//
//    Storage<Patient>* patients;
//    Storage<Doctor>* doctors;
//    Storage<Appointment>* appointments;
//    Storage<Bill>* bills;
//    Storage<Prescription>* prescriptions;
//    Admin admin;
//
//    RoleMode loginRole = RoleMode::Patient;
//    RoleMode activeRole = RoleMode::None;
//    int activePatientID = 0;
//    int activeDoctorID = 0;
//    int failedAttempts = 0;
//    int patientView = 0;
//    int doctorView = 0;
//    int adminView = 0;
//    int bookDoctorScroll = 0;
//    int patientAppointmentsScroll = 0;
//    int patientBillsScroll = 0;
//    int patientRecordsScroll = 0;
//    int doctorTodayScroll = 0;
//    int doctorScheduleScroll = 0;
//    int doctorCompletedScroll = 0;
//    int doctorHistoryScroll = 0;
//    int adminPatientScroll = 0;
//    int adminDoctorScroll = 0;
//    int adminAppointmentsScroll = 0;
//    int adminBillingScroll = 0;
//    int adminReportScroll = 0;
//    int securityScroll = 0;
//    string message = "";
//    bool messageGood = true;
//
//    TextBox loginID, loginPassword;
//    TextBox bookSpec, bookDoctorID, bookDate, bookSlot;
//    TextBox topUpAmount;
//    TextBox prescApptID, prescMedicines, prescNotes, historyPatientID;
//    TextBox addDoctorName, addDoctorSpec, addDoctorContact, addDoctorPassword, addDoctorFee;
//    TextBox addPatientName, addPatientAge, addPatientGender, addPatientContact, addPatientPassword, addPatientBalance;
//
//    const sf::Color navy = sf::Color(23, 30, 37);
//    const sf::Color deep = sf::Color(7, 10, 14);
//    const sf::Color teal = sf::Color(32, 201, 181);
//    const sf::Color mint = sf::Color(67, 209, 139);
//    const sf::Color coral = sf::Color(202, 126, 86);
//    const sf::Color amber = sf::Color(226, 184, 92);
//    const sf::Color violet = sf::Color(151, 132, 216);
//    const sf::Color paper = sf::Color(9, 13, 18);
//    const sf::Color surface = sf::Color(19, 26, 33);
//    const sf::Color surfaceAlt = sf::Color(25, 34, 42);
//    const sf::Color softSurface = sf::Color(35, 47, 57);
//    const sf::Color white = sf::Color(248, 250, 252);
//    const sf::Color line = sf::Color(63, 78, 91);
//    const sf::Color ink = sf::Color(238, 244, 248);
//    const sf::Color muted = sf::Color(176, 188, 198);
//
//public:
//    MediCoreGUI()
//        : window(sf::VideoMode(1280, 780), "MediCore Hospital Management System 2.0 Pro", sf::Style::Default, guiQualitySettings()),
//        actions(new ActionButton[ACTION_CAPACITY]),
//        patients(new Storage<Patient>()),
//        doctors(new Storage<Doctor>()),
//        appointments(new Storage<Appointment>()),
//        bills(new Storage<Bill>()),
//        prescriptions(new Storage<Prescription>())
//    {
//        styleNativeTitleBar();
//        window.setVerticalSyncEnabled(true);
//        window.setFramerateLimit(60);
//        loadFont();
//        setupInputs();
//        ensureDemoFiles();
//        loadData();
//    }
//
//    MediCoreGUI(const MediCoreGUI&) = delete;
//    MediCoreGUI& operator=(const MediCoreGUI&) = delete;
//
//    ~MediCoreGUI()
//    {
//        delete[] actions;
//        delete patients;
//        delete doctors;
//        delete appointments;
//        delete bills;
//        delete prescriptions;
//        actions = nullptr;
//        patients = nullptr;
//        doctors = nullptr;
//        appointments = nullptr;
//        bills = nullptr;
//        prescriptions = nullptr;
//    }
//
//    void run()
//    {
//        while (window.isOpen())
//        {
//            sf::Event event;
//            while (window.pollEvent(event))
//                handleEvent(event);
//            render();
//        }
//    }
//
//private:
//    void styleNativeTitleBar()
//    {
//#ifdef _WIN32
//        HWND hwnd = window.getSystemHandle();
//        BOOL darkMode = TRUE;
//        COLORREF captionColor = RGB(7, 10, 14);
//        COLORREF textColor = RGB(238, 244, 248);
//        COLORREF borderColor = RGB(32, 201, 181);
//        DwmSetWindowAttribute(hwnd, 20, &darkMode, sizeof(darkMode));
//        DwmSetWindowAttribute(hwnd, 19, &darkMode, sizeof(darkMode));
//        DwmSetWindowAttribute(hwnd, 35, &captionColor, sizeof(captionColor));
//        DwmSetWindowAttribute(hwnd, 36, &textColor, sizeof(textColor));
//        DwmSetWindowAttribute(hwnd, 34, &borderColor, sizeof(borderColor));
//#endif
//    }
//
//    void loadFont()
//    {
//        if (font.loadFromFile("C:/Windows/Fonts/segoeui.ttf")) { font.setSmooth(true); return; }
//        if (font.loadFromFile("C:/Windows/Fonts/bahnschrift.ttf")) { font.setSmooth(true); return; }
//        if (font.loadFromFile("C:/Windows/Fonts/arial.ttf")) { font.setSmooth(true); return; }
//    }
//
//    void setupInputs()
//    {
//        loginID.label = "User ID";
//        loginPassword.label = "Password";
//        loginPassword.password = true;
//        bookSpec.label = "Specialization";
//        bookDoctorID.label = "Doctor ID";
//        bookDate.label = "Date (DD-MM-YYYY)";
//        bookSlot.label = "Time Slot";
//        topUpAmount.label = "Amount";
//        prescApptID.label = "Appointment ID";
//        prescMedicines.label = "Medicines";
//        prescMedicines.maxLength = 120;
//        prescNotes.label = "Notes";
//        prescNotes.maxLength = 160;
//        historyPatientID.label = "Patient ID";
//        addDoctorName.label = "Doctor Name";
//        addDoctorSpec.label = "Specialization";
//        addDoctorContact.label = "Contact";
//        addDoctorPassword.label = "Password";
//        addDoctorPassword.password = true;
//        addDoctorFee.label = "Fee";
//        addPatientName.label = "Patient Name";
//        addPatientAge.label = "Age";
//        addPatientGender.label = "Gender M/F";
//        addPatientContact.label = "Contact";
//        addPatientPassword.label = "Password";
//        addPatientPassword.password = true;
//        addPatientBalance.label = "Initial Balance";
//        bookDate.value = todayString();
//    }
//
//    void loadData()
//    {
//        try
//        {
//            FileHandler::loadPatients(*patients);
//            FileHandler::loadDoctors(*doctors);
//            FileHandler::loadAdmin(admin);
//            FileHandler::loadAppointments(*appointments);
//            FileHandler::loadBills(*bills);
//            FileHandler::loadPrescriptions(*prescriptions);
//        }
//        catch (HospitalException& e) { setMessage(e.what(), false); }
//    }
//
//    void handleEvent(const sf::Event& event)
//    {
//        if (event.type == sf::Event::Closed) window.close();
//        if (event.type == sf::Event::Resized)
//        {
//            sf::FloatRect visible(0, 0, (float)event.size.width, (float)event.size.height);
//            window.setView(sf::View(visible));
//        }
//        TextBox* inputs[16];
//        int inputCount = activeInputs(inputs, 16);
//        for (int i = 0; i < inputCount; i++)
//            inputs[i]->handleEvent(event);
//        if (event.type == sf::Event::MouseWheelScrolled)
//        {
//            int delta = event.mouseWheelScroll.delta < 0 ? 1 : -1;
//            if (activeRole == RoleMode::Patient && patientView == 1)
//            {
//                bookDoctorScroll += delta;
//                clampBookDoctorScroll();
//            }
//            if (activeRole == RoleMode::Admin && adminView == 1)
//            {
//                adminPatientScroll += delta;
//                clampAdminScrolls();
//            }
//            if (activeRole == RoleMode::Admin && adminView == 2)
//            {
//                adminDoctorScroll += delta;
//                clampAdminScrolls();
//            }
//        }
//        if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left)
//        {
//            sf::Vector2f p((float)event.mouseButton.x, (float)event.mouseButton.y);
//            for (int i = actionCount - 1; i >= 0; i--)
//            {
//                if (actions[i].rect.contains(p)) { actions[i].action(); break; }
//            }
//        }
//    }
//
//    void clampAdminScrolls()
//    {
//        const int visibleRows = 8;
//        int maxPatientScroll = patients->size() - visibleRows;
//        int maxDoctorScroll = doctors->size() - visibleRows;
//        if (maxPatientScroll < 0) maxPatientScroll = 0;
//        if (maxDoctorScroll < 0) maxDoctorScroll = 0;
//        if (adminPatientScroll < 0) adminPatientScroll = 0;
//        if (adminDoctorScroll < 0) adminDoctorScroll = 0;
//        if (adminPatientScroll > maxPatientScroll) adminPatientScroll = maxPatientScroll;
//        if (adminDoctorScroll > maxDoctorScroll)  adminDoctorScroll = maxDoctorScroll;
//    }
//
//    void addInput(TextBox* list[], int& count, int maxCount, TextBox* input)
//    {
//        if (count < maxCount) { list[count] = input; count++; }
//    }
//
//    int activeInputs(TextBox* list[], int maxCount)
//    {
//        int count = 0;
//        if (activeRole == RoleMode::None)
//        {
//            addInput(list, count, maxCount, &loginID);
//            addInput(list, count, maxCount, &loginPassword);
//        }
//        else if (activeRole == RoleMode::Patient)
//        {
//            if (patientView == 1)
//            {
//                addInput(list, count, maxCount, &bookSpec);
//                addInput(list, count, maxCount, &bookDoctorID);
//                addInput(list, count, maxCount, &bookDate);
//                addInput(list, count, maxCount, &bookSlot);
//            }
//            if (patientView == 3) addInput(list, count, maxCount, &topUpAmount);
//        }
//        else if (activeRole == RoleMode::Doctor)
//        {
//            if (doctorView == 2)
//            {
//                addInput(list, count, maxCount, &prescApptID);
//                addInput(list, count, maxCount, &prescMedicines);
//                addInput(list, count, maxCount, &prescNotes);
//            }
//            if (doctorView == 3) addInput(list, count, maxCount, &historyPatientID);
//        }
//        else if (activeRole == RoleMode::Admin)
//        {
//            if (adminView == 1)
//            {
//                addInput(list, count, maxCount, &addPatientName);
//                addInput(list, count, maxCount, &addPatientAge);
//                addInput(list, count, maxCount, &addPatientGender);
//                addInput(list, count, maxCount, &addPatientContact);
//                addInput(list, count, maxCount, &addPatientPassword);
//                addInput(list, count, maxCount, &addPatientBalance);
//            }
//            if (adminView == 2)
//            {
//                addInput(list, count, maxCount, &addDoctorName);
//                addInput(list, count, maxCount, &addDoctorSpec);
//                addInput(list, count, maxCount, &addDoctorContact);
//                addInput(list, count, maxCount, &addDoctorPassword);
//                addInput(list, count, maxCount, &addDoctorFee);
//            }
//        }
//        return count;
//    }
//
//    void render()
//    {
//        actionCount = 0;
//        window.clear(paper);
//        if (activeRole == RoleMode::None)    drawLogin();
//        else if (activeRole == RoleMode::Patient) drawPatient();
//        else if (activeRole == RoleMode::Doctor)  drawDoctor();
//        else                                       drawAdmin();
//        drawMessage();
//        window.display();
//    }
//
//    sf::Color blend(sf::Color a, sf::Color b, float t)
//    {
//        return sf::Color(
//            (sf::Uint8)(a.r + (b.r - a.r) * t),
//            (sf::Uint8)(a.g + (b.g - a.g) * t),
//            (sf::Uint8)(a.b + (b.b - a.b) * t),
//            (sf::Uint8)(a.a + (b.a - a.a) * t));
//    }
//
//    void gradientRect(sf::FloatRect r, sf::Color left, sf::Color right)
//    {
//        sf::VertexArray quad(sf::Quads, 4);
//        quad[0].position = sf::Vector2f(r.left, r.top);
//        quad[1].position = sf::Vector2f(r.left + r.width, r.top);
//        quad[2].position = sf::Vector2f(r.left + r.width, r.top + r.height);
//        quad[3].position = sf::Vector2f(r.left, r.top + r.height);
//        quad[0].color = left;  quad[3].color = left;
//        quad[1].color = right; quad[2].color = right;
//        window.draw(quad);
//    }
//
//    float pixel(float value) { return floor(value + 0.5f); }
//
//    void text(const string& value, float x, float y, int size, sf::Color color, sf::Uint32 style = sf::Text::Regular)
//    {
//        sf::Text t(value, font, size);
//        t.setFillColor(color);
//        t.setStyle(style);
//        t.setPosition(pixel(x), pixel(y));
//        window.draw(t);
//    }
//
//    void centeredText(const string& value, sf::FloatRect r, int size, sf::Color color, sf::Uint32 style = sf::Text::Regular)
//    {
//        sf::Text t(value, font, size);
//        t.setFillColor(color);
//        t.setStyle(style);
//        sf::FloatRect b = t.getLocalBounds();
//        float x = r.left + (r.width - b.width) / 2.f - b.left;
//        float y = r.top + (r.height - b.height) / 2.f - b.top - 1.f;
//        t.setPosition(pixel(x), pixel(y));
//        window.draw(t);
//    }
//
//    void card(sf::FloatRect r, sf::Color fill = sf::Color(19, 26, 33))
//    {
//        sf::RectangleShape shadow(sf::Vector2f(r.width, r.height));
//        shadow.setPosition(r.left + 5, r.top + 7);
//        shadow.setFillColor(sf::Color(0, 0, 0, 70));
//        window.draw(shadow);
//        sf::RectangleShape body(sf::Vector2f(r.width, r.height));
//        body.setPosition(r.left, r.top);
//        body.setFillColor(fill);
//        body.setOutlineColor(line);
//        body.setOutlineThickness(1);
//        window.draw(body);
//    }
//
//    void pill(const string& label, sf::FloatRect r, sf::Color c)
//    {
//        sf::RectangleShape shape(sf::Vector2f(r.width, r.height));
//        shape.setPosition(r.left, r.top);
//        shape.setFillColor(blend(surface, c, 0.24f));
//        shape.setOutlineColor(blend(c, white, 0.22f));
//        shape.setOutlineThickness(1);
//        window.draw(shape);
//        centeredText(label, r, 13, blend(c, white, 0.12f), sf::Text::Bold);
//    }
//
//    void button(const string& label, sf::FloatRect r, sf::Color fill, sf::Color color, function<void()> action)
//    {
//        sf::Vector2i mp = sf::Mouse::getPosition(window);
//        bool hover = r.contains((float)mp.x, (float)mp.y);
//        sf::RectangleShape shape(sf::Vector2f(r.width, r.height));
//        shape.setPosition(r.left, r.top);
//        shape.setFillColor(hover ? blend(fill, white, 0.13f) : fill);
//        shape.setOutlineColor(hover ? blend(fill, deep, 0.20f) : blend(fill, deep, 0.10f));
//        shape.setOutlineThickness(1);
//        window.draw(shape);
//        centeredText(label, r, 14, color, sf::Text::Bold);
//        if (actionCount < ACTION_CAPACITY)
//        {
//            actions[actionCount].rect = r;
//            actions[actionCount].action = action;
//            actionCount++;
//        }
//    }
//
//    void disabledButton(const string& label, sf::FloatRect r)
//    {
//        sf::RectangleShape shape(sf::Vector2f(r.width, r.height));
//        shape.setPosition(r.left, r.top);
//        shape.setFillColor(softSurface);
//        shape.setOutlineColor(line);
//        shape.setOutlineThickness(1);
//        window.draw(shape);
//        centeredText(label, r, 14, muted);
//    }
//
//    void scrollRail(float x, float y, float h, int total, int offset, int visibleRows)
//    {
//        if (total <= visibleRows) return;
//        sf::RectangleShape track(sf::Vector2f(6, h));
//        track.setPosition(x, y);
//        track.setFillColor(sf::Color(52, 65, 75));
//        window.draw(track);
//        float maxOffset = (float)(total - visibleRows);
//        float thumbH = h * ((float)visibleRows / (float)total);
//        if (thumbH < 42.f) thumbH = 42.f;
//        float thumbY = y + (h - thumbH) * ((float)offset / maxOffset);
//        sf::RectangleShape thumb(sf::Vector2f(6, thumbH));
//        thumb.setPosition(x, thumbY);
//        thumb.setFillColor(teal);
//        window.draw(thumb);
//    }
//
//    void input(TextBox& box, sf::FloatRect r)
//    {
//        box.bounds = r;
//        text(box.label, r.left, r.top - 23, 14, muted, sf::Text::Bold);
//        sf::RectangleShape shape(sf::Vector2f(r.width, r.height));
//        shape.setPosition(r.left, r.top);
//        shape.setFillColor(surfaceAlt);
//        shape.setOutlineColor(box.focused ? teal : line);
//        shape.setOutlineThickness(box.focused ? 2.f : 1.f);
//        window.draw(shape);
//        string visible = box.drawValue();
//        if (visible == "" && box.placeholder != "")
//            text(box.placeholder, r.left + 12, r.top + 10, 15, sf::Color(146, 158, 168));
//        else
//            text(visible, r.left + 12, r.top + 9, 16, ink);
//    }
//
//    void setMessage(const string& msg, bool good) { message = msg; messageGood = good; }
//
//    void drawMessage()
//    {
//        if (message == "") return;
//        float w = (float)window.getSize().x;
//        float h = (float)window.getSize().y;
//        sf::FloatRect r(w - 560, h - 58, 530, 38);
//        sf::Color c = messageGood ? mint : coral;
//        sf::RectangleShape box(sf::Vector2f(r.width, r.height));
//        box.setPosition(r.left, r.top);
//        box.setFillColor(blend(surface, c, 0.18f));
//        box.setOutlineColor(c);
//        box.setOutlineThickness(1);
//        window.draw(box);
//        text(message.substr(0, 72), r.left + 14, r.top + 9, 15, c, sf::Text::Bold);
//    }
//
//    void metric(float x, float y, float w, const string& label, const string& value, sf::Color color)
//    {
//        card(sf::FloatRect(x, y, w, 92));
//        sf::RectangleShape strip(sf::Vector2f(6, 92));
//        strip.setPosition(x, y);
//        strip.setFillColor(color);
//        window.draw(strip);
//        text(label, x + 22, y + 18, 14, muted, sf::Text::Bold);
//        text(value, x + 22, y + 43, 24, ink, sf::Text::Bold);
//    }
//
//    void shell(const string& title, const string nav[], int navCount, int active, function<void(int)> setView, const string& subtitle)
//    {
//        float h = (float)window.getSize().y;
//        gradientRect(sf::FloatRect(0, 0, 270, h), deep, navy);
//        text("MediCore", 30, 28, 28, white, sf::Text::Bold);
//        text("Hospital Management", 30, 62, 14, sf::Color(151, 232, 214));
//        text(subtitle, 30, 104, 15, sf::Color(230, 236, 239), sf::Text::Bold);
//        for (int i = 0; i < navCount; i++)
//        {
//            sf::FloatRect r(24, 150 + i * 48.f, 222, 38);
//            sf::Color fill = (i == active) ? teal : sf::Color(35, 47, 57);
//            sf::Color tc = (i == active) ? sf::Color(7, 10, 14) : sf::Color(213, 223, 229);
//            button(nav[i], r, fill, tc, [setView, i]() { setView(i); });
//        }
//        button("Logout", sf::FloatRect(24, h - 70, 222, 40), coral, white, [this]() { logout(); });
//        sf::RectangleShape top(sf::Vector2f((float)window.getSize().x - 270, 86));
//        top.setPosition(270, 0);
//        top.setFillColor(surface);
//        top.setOutlineColor(line);
//        top.setOutlineThickness(1);
//        window.draw(top);
//        text(title, 302, 24, 25, ink, sf::Text::Bold);
//        text("Today: " + todayString(), (float)window.getSize().x - 210, 31, 15, muted, sf::Text::Bold);
//    }
//
//    void drawLogin()
//    {
//        float w = (float)window.getSize().x;
//        float h = (float)window.getSize().y;
//        gradientRect(sf::FloatRect(0, 0, w, h), deep, paper);
//        gradientRect(sf::FloatRect(0, 0, 460, h), deep, sf::Color(28, 40, 35));
//        text("MediCore", 54, 70, 46, white, sf::Text::Bold);
//        text("A calm, fast hospital desk for appointments,\ndoctors, patients and bills.", 58, 128, 18, sf::Color(211, 232, 225));
//        metric(58, h - 330, 150, "Patients", to_string(patients->size()), mint);
//        metric(225, h - 330, 150, "Doctors", to_string(doctors->size()), amber);
//        metric(58, h - 210, 317, "Appointments", to_string(appointments->size()), violet);
//        sf::FloatRect panel(w - 575, 125, 430, 500);
//        card(panel);
//        text("Secure Login", panel.left + 34, panel.top + 28, 28, ink, sf::Text::Bold);
//        text("Choose your role and enter your credentials.", panel.left + 34, panel.top + 67, 15, muted);
//        button("Patient", sf::FloatRect(panel.left + 34, panel.top + 112, 112, 38), loginRole == RoleMode::Patient ? teal : softSurface, loginRole == RoleMode::Patient ? white : ink, [this]() { loginRole = RoleMode::Patient; });
//        button("Doctor", sf::FloatRect(panel.left + 157, panel.top + 112, 112, 38), loginRole == RoleMode::Doctor ? violet : softSurface, loginRole == RoleMode::Doctor ? white : ink, [this]() { loginRole = RoleMode::Doctor;  });
//        button("Admin", sf::FloatRect(panel.left + 280, panel.top + 112, 112, 38), loginRole == RoleMode::Admin ? amber : softSurface, loginRole == RoleMode::Admin ? white : ink, [this]() { loginRole = RoleMode::Admin;   });
//        input(loginID, sf::FloatRect(panel.left + 34, panel.top + 205, 358, 42));
//        input(loginPassword, sf::FloatRect(panel.left + 34, panel.top + 290, 358, 42));
//        button("Sign In", sf::FloatRect(panel.left + 34, panel.top + 370, 358, 46), navy, white, [this]() { attemptLogin(); });
//    }
//
//    void attemptLogin()
//    {
//        int id = 0;
//        if (!parseIntBox(loginID.value, id)) { setMessage("Enter a numeric ID.", false); return; }
//        string pwd = loginPassword.value;
//        bool ok = false;
//        if (loginRole == RoleMode::Patient)
//        {
//            Patient* p = patients->findByID(id);
//            ok = p && p->checkPassword(pwd);
//            if (ok) { activeRole = RoleMode::Patient; activePatientID = id; patientView = 0; }
//        }
//        else if (loginRole == RoleMode::Doctor)
//        {
//            Doctor* d = doctors->findByID(id);
//            ok = d && d->checkPassword(pwd);
//            if (ok) { activeRole = RoleMode::Doctor; activeDoctorID = id; doctorView = 0; }
//        }
//        else
//        {
//            ok = admin.getID() == id && admin.checkPassword(pwd);
//            if (ok) { activeRole = RoleMode::Admin; adminView = 0; }
//        }
//        if (ok)
//        {
//            string roleName = loginRole == RoleMode::Patient ? "Patient" : loginRole == RoleMode::Doctor ? "Doctor" : "Admin";
//            FileHandler::logSecurityEvent(roleName, to_string(id), "Success");
//            failedAttempts = 0;
//            loginID.value = "";
//            loginPassword.value = "";
//            setMessage("Login successful.", true);
//
//        }
//        else
//        {
//            failedAttempts++;
//            try
//            {
//                string roleName = loginRole == RoleMode::Patient ? "Patient" : loginRole == RoleMode::Doctor ? "Doctor" : "Admin";
//                FileHandler::logSecurityEvent(roleName, to_string(id), "Failed");
//            }
//            catch (...) {}
//            setMessage("Invalid credentials. Attempts: " + to_string(failedAttempts), false);
//        }
//    }
//
//    void logout()
//    {
//        activeRole = RoleMode::None;
//        activePatientID = 0;
//        activeDoctorID = 0;
//        setMessage("Logged out.", true);
//    }
//
//    Patient* currentPatient() { return patients->findByID(activePatientID); }
//    Doctor* currentDoctor() { return doctors->findByID(activeDoctorID); }
//
//    template <typename T>
//    int nextID(Storage<T>& storage)
//    {
//        int id = 1;
//        for (int i = 0; i < storage.size(); i++)
//            if (storage.getObjectAtIndex(i)->getID() >= id)
//                id = storage.getObjectAtIndex(i)->getID() + 1;
//        return id;
//    }
//
//    sf::Color statusColor(const string& status)
//    {
//        if (status == "completed" || status == "paid")   return mint;
//        if (status == "pending" || status == "unpaid") return amber;
//        if (status == "cancelled")                       return coral;
//        return muted;
//    }
//
//    void drawPatient()
//    {
//        Patient* p = currentPatient();
//        if (!p) { logout(); return; }
//        string nav[5] = { "Overview", "Book", "Appointments", "Bills", "Records" };
//        shell("Patient Portal", nav, 5, patientView, [this](int v) { patientView = v; }, "Patient: " + p->getName());
//        if (patientView == 0) drawPatientOverview();
//        else if (patientView == 1) drawPatientBook();
//        else if (patientView == 2) drawPatientAppointments();
//        else if (patientView == 3) drawPatientBills();
//        else                       drawPatientRecords();
//    }
//
//    void drawPatientOverview()
//    {
//        Patient* p = currentPatient();
//        int pending = 0, completed = 0, unpaid = 0;
//        for (int i = 0; i < appointments->size(); i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getPatientID() == p->getID())
//            {
//                if (a->getStatus() == "pending")   pending++;
//                if (a->getStatus() == "completed") completed++;
//            }
//        }
//        for (int i = 0; i < bills->size(); i++)
//            if (bills->getObjectAtIndex(i)->getPatientID() == p->getID() && bills->getObjectAtIndex(i)->getStatus() == "unpaid")
//                unpaid++;
//        metric(302, 116, 210, "Balance", moneyText(p->getBalance()), teal);
//        metric(532, 116, 210, "Pending Visits", to_string(pending), amber);
//        metric(762, 116, 210, "Completed", to_string(completed), mint);
//        metric(992, 116, 210, "Unpaid Bills", to_string(unpaid), coral);
//        card(sf::FloatRect(302, 245, 900, 390));
//        text("Recent Appointments", 330, 272, 22, ink, sf::Text::Bold);
//        float y = 320;
//        for (int i = 0; i < appointments->size() && y < 610; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getPatientID() != p->getID()) continue;
//            Doctor* d = doctors->findByID(a->getDoctorID());
//            rowBg(326, y, 850, 42, i);
//            text("#" + to_string(a->getID()), 346, y + 11, 14, muted, sf::Text::Bold);
//            text(d ? d->getName() : "Unknown Doctor", 410, y + 11, 15, ink, sf::Text::Bold);
//            text(a->getDate() + "  " + a->getTimeSlot(), 620, y + 11, 15, muted);
//            pill(a->getStatus(), sf::FloatRect(1000, y + 8, 130, 26), statusColor(a->getStatus()));
//            y += 48;
//        }
//    }
//
//    void rowBg(float x, float y, float w, float h, int index)
//    {
//        sf::RectangleShape r(sf::Vector2f(w, h));
//        r.setPosition(x, y);
//        r.setFillColor(index % 2 == 0 ? surfaceAlt : surface);
//        r.setOutlineColor(line);
//        r.setOutlineThickness(1);
//        window.draw(r);
//    }
//
//    bool slotTaken(int doctorID, const string& date, const string& slot)
//    {
//        for (int i = 0; i < appointments->size(); i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getDoctorID() == doctorID && a->getDate() == date && a->getTimeSlot() == slot && a->getStatus() != "cancelled")
//                return true;
//        }
//        return false;
//    }
//
//    bool doctorMatchesBookSearch(Doctor* d)
//    {
//        string spec = Validator::toLower(trimText(bookSpec.value));
//        if (spec == "") return true;
//        string doctorSpec = Validator::toLower(d->getSpecialization());
//        string doctorName = Validator::toLower(d->getName());
//        return doctorSpec.find(spec) != string::npos || doctorName.find(spec) != string::npos;
//    }
//
//    int matchingBookDoctorCount()
//    {
//        int count = 0;
//        for (int i = 0; i < doctors->size(); i++)
//            if (doctorMatchesBookSearch(doctors->getObjectAtIndex(i))) count++;
//        return count;
//    }
//
//    void clampBookDoctorScroll()
//    {
//        const int visibleRows = 7;
//        int maxScroll = matchingBookDoctorCount() - visibleRows;
//        if (maxScroll < 0) maxScroll = 0;
//        if (bookDoctorScroll < 0) bookDoctorScroll = 0;
//        if (bookDoctorScroll > maxScroll) bookDoctorScroll = maxScroll;
//    }
//
//    void drawPatientBook()
//    {
//        card(sf::FloatRect(302, 116, 430, 555));
//        text("Book Appointment", 330, 145, 23, ink, sf::Text::Bold);
//        input(bookSpec, sf::FloatRect(330, 205, 360, 40));
//        input(bookDoctorID, sf::FloatRect(330, 286, 170, 40));
//        input(bookDate, sf::FloatRect(520, 286, 170, 40));
//        input(bookSlot, sf::FloatRect(330, 367, 170, 40));
//        string slots[8] = { "09:00","10:00","11:00","12:00","13:00","14:00","15:00","16:00" };
//        int did = 0;
//        bool haveDoctor = parseIntBox(bookDoctorID.value, did);
//        text("Slots", 330, 432, 14, muted, sf::Text::Bold);
//        for (int i = 0; i < 8; i++)
//        {
//            bool taken = haveDoctor && slotTaken(did, bookDate.value, slots[i]);
//            sf::FloatRect r(330 + (i % 4) * 85.f, 460 + (i / 4) * 42.f, 76, 32);
//            string slot = slots[i];
//            if (taken)
//                disabledButton(slots[i], r);
//            else
//                button(slot, r, slot == bookSlot.value ? teal : softSurface, slot == bookSlot.value ? white : ink, [this, slot]() { bookSlot.value = slot; });
//        }
//        button("Confirm Booking", sf::FloatRect(330, 570, 360, 44), navy, white, [this]() { bookAppointment(); });
//
//        card(sf::FloatRect(760, 116, 450, 555));
//        text("Available Doctors", 790, 145, 23, ink, sf::Text::Bold);
//        clampBookDoctorScroll();
//        const int visibleRows = 7;
//        int totalDoctors = matchingBookDoctorCount();
//        int first = totalDoctors == 0 ? 0 : bookDoctorScroll + 1;
//        int last = totalDoctors == 0 ? 0 : min(totalDoctors, bookDoctorScroll + visibleRows);
//        text("Showing " + to_string(first) + "-" + to_string(last) + " of " + to_string(totalDoctors), 790, 176, 13, muted, sf::Text::Bold);
//        if (bookDoctorScroll > 0)
//            button("Up", sf::FloatRect(1052, 168, 56, 30), softSurface, ink, [this]() { bookDoctorScroll--; clampBookDoctorScroll(); });
//        else
//            disabledButton("Up", sf::FloatRect(1052, 168, 56, 30));
//        if (bookDoctorScroll + visibleRows < totalDoctors)
//            button("Down", sf::FloatRect(1116, 168, 74, 30), softSurface, ink, [this]() { bookDoctorScroll++; clampBookDoctorScroll(); });
//        else
//            disabledButton("Down", sf::FloatRect(1116, 168, 74, 30));
//        scrollRail(1192, 212, 420, totalDoctors, bookDoctorScroll, visibleRows);
//        float y = 212;
//        int row = 0, skipped = 0;
//        for (int i = 0; i < doctors->size() && row < visibleRows; i++)
//        {
//            Doctor* d = doctors->getObjectAtIndex(i);
//            if (!doctorMatchesBookSearch(d)) continue;
//            if (skipped < bookDoctorScroll) { skipped++; continue; }
//            rowBg(790, y, 390, 56, row++);
//            text("#" + to_string(d->getID()) + "  Dr. " + d->getName(), 810, y + 9, 15, ink, sf::Text::Bold);
//            text(d->getSpecialization() + "  |  " + moneyText(d->getFee()), 810, y + 31, 14, muted);
//            button("Select", sf::FloatRect(1084, y + 13, 76, 30), teal, white, [this, d]() {
//                bookDoctorID.value = to_string(d->getID());
//                bookSpec.value = d->getSpecialization();
//                });
//            y += 64;
//        }
//    }
//
//    void bookAppointment()
//    {
//        Patient* p = currentPatient();
//        int did = 0;
//        if (!parseIntBox(bookDoctorID.value, did)) { setMessage("Select a doctor first.", false); return; }
//        Doctor* d = doctors->findByID(did);
//        if (!d) { setMessage("Doctor not found.", false); return; }
//        if (!Validator::isValidDate(bookDate.value) || dateNumber(bookDate.value) < dateNumber(todayString()))
//        {
//            setMessage("Enter a valid current or future date.", false);
//            return;
//        }
//        if (!Validator::isValidTimeSlot(bookSlot.value)) { setMessage("Choose a valid time slot.", false); return; }
//        if (slotTaken(did, bookDate.value, bookSlot.value)) { setMessage("That slot is already taken.", false); return; }
//        if (p->getBalance() < d->getFee()) { setMessage("Insufficient balance for this appointment.", false); return; }
//        int aid = nextID(*appointments);
//        int bid = nextID(*bills);
//        *p -= d->getFee();
//        Appointment a(aid, p->getID(), did, bookDate.value, bookSlot.value, "pending");
//        Bill        b(bid, p->getID(), aid, d->getFee(), bookDate.value, "unpaid");
//        appointments->add(a);
//        bills->add(b);
//        FileHandler::appendAppointment(a);
//        FileHandler::appendBill(b);
//        FileHandler::updatePatients(*patients);
//        setMessage("Appointment booked. Fee collected from balance.", true);
//    }
//
//    void drawPatientAppointments()
//    {
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("My Appointments", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        Patient* p = currentPatient();
//        for (int i = 0; i < appointments->size() && y < 630; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getPatientID() != p->getID()) continue;
//            Doctor* d = doctors->findByID(a->getDoctorID());
//            rowBg(330, y, 830, 48, row++);
//            text("#" + to_string(a->getID()), 350, y + 14, 14, muted, sf::Text::Bold);
//            text(d ? d->getName() : "Unknown", 420, y + 14, 15, ink, sf::Text::Bold);
//            text(a->getDate() + "  " + a->getTimeSlot(), 630, y + 14, 15, muted);
//            pill(a->getStatus(), sf::FloatRect(840, y + 11, 118, 26), statusColor(a->getStatus()));
//            if (a->getStatus() == "pending")
//            {
//                int id = a->getID();
//                button("Cancel", sf::FloatRect(990, y + 9, 96, 30), coral, white, [this, id]() { cancelAppointment(id); });
//            }
//            y += 56;
//        }
//    }
//
//    void cancelAppointment(int appointmentID)
//    {
//        Appointment* appt = appointments->findByID(appointmentID);
//        Patient* p = currentPatient();
//        if (!appt || appt->getPatientID() != p->getID() || appt->getStatus() != "pending")
//        {
//            setMessage("Invalid appointment.", false);
//            return;
//        }
//        Doctor* d = doctors->findByID(appt->getDoctorID());
//        float refund = d ? d->getFee() : 0;
//        appt->setStatus("cancelled");
//        for (int i = 0; i < bills->size(); i++)
//        {
//            Bill* b = bills->getObjectAtIndex(i);
//            if (b->getAppointmentID() == appointmentID) { b->setStatus("cancelled"); break; }
//        }
//        *p += refund;
//        FileHandler::updateAppointments(*appointments);
//        FileHandler::updateBills(*bills);
//        FileHandler::updatePatients(*patients);
//        setMessage("Appointment cancelled. Refund: " + moneyText(refund), true);
//    }
//
//    void drawPatientBills()
//    {
//        Patient* p = currentPatient();
//        metric(302, 116, 270, "Current Balance", moneyText(p->getBalance()), teal);
//        card(sf::FloatRect(600, 116, 360, 130));
//        input(topUpAmount, sf::FloatRect(630, 170, 160, 40));
//        button("Top Up", sf::FloatRect(810, 170, 110, 40), mint, white, [this]() { topUp(); });
//        card(sf::FloatRect(302, 275, 900, 395));
//        text("Bills", 330, 304, 23, ink, sf::Text::Bold);
//        float y = 352;
//        int row = 0;
//        for (int i = 0; i < bills->size() && y < 640; i++)
//        {
//            Bill* b = bills->getObjectAtIndex(i);
//            if (b->getPatientID() != p->getID()) continue;
//            rowBg(330, y, 830, 44, row++);
//            text("#" + to_string(b->getID()), 350, y + 12, 14, muted, sf::Text::Bold);
//            text("Appointment #" + to_string(b->getAppointmentID()), 420, y + 12, 15, ink);
//            text(moneyText(b->getAmount()), 640, y + 12, 15, ink, sf::Text::Bold);
//            text(b->getDate(), 760, y + 12, 15, muted);
//            pill(b->getStatus(), sf::FloatRect(880, y + 9, 110, 26), statusColor(b->getStatus()));
//            if (b->getStatus() == "unpaid")
//            {
//                int id = b->getID();
//                button("Pay", sf::FloatRect(1015, y + 7, 80, 30), navy, white, [this, id]() { payBill(id); });
//            }
//            y += 52;
//        }
//    }
//
//    void topUp()
//    {
//        float amount = 0;
//        if (!Validator::isValidPositiveFloat(topUpAmount.value, amount)) { setMessage("Enter a positive top up amount.", false); return; }
//        Patient* p = currentPatient();
//        *p += amount;
//        FileHandler::updatePatients(*patients);
//        topUpAmount.value = "";
//        setMessage("Balance updated.", true);
//    }
//
//    void payBill(int billID)
//    {
//        Patient* p = currentPatient();
//        Bill* b = bills->findByID(billID);
//        if (!b || b->getPatientID() != p->getID() || b->getStatus() != "unpaid") { setMessage("Invalid bill.", false); return; }
//        if (p->getBalance() < b->getAmount()) { setMessage("Insufficient balance for bill payment.", false); return; }
//        *p -= b->getAmount();
//        b->setStatus("paid");
//        FileHandler::updatePatients(*patients);
//        FileHandler::updateBills(*bills);
//        setMessage("Bill paid successfully.", true);
//    }
//
//    void drawPatientRecords()
//    {
//        Patient* p = currentPatient();
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Medical Records", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < prescriptions->size() && y < 635; i++)
//        {
//            Prescription* pr = prescriptions->getObjectAtIndex(i);
//            if (pr->getPatientID() != p->getID()) continue;
//            Doctor* d = doctors->findByID(pr->getDoctorID());
//            rowBg(330, y, 830, 72, row++);
//            text(pr->getDate() + "  |  " + (d ? d->getName() : "Unknown Doctor"), 350, y + 10, 15, ink, sf::Text::Bold);
//            text("Medicines: " + pr->getMedicines().substr(0, 70), 350, y + 34, 14, muted);
//            text("Notes: " + pr->getNotes().substr(0, 78), 350, y + 52, 14, muted);
//            y += 80;
//        }
//    }
//
//    void drawDoctor()
//    {
//        Doctor* d = currentDoctor();
//        if (!d) { logout(); return; }
//        string nav[4] = { "Today", "Schedule", "Prescription", "History" };
//        shell("Doctor Workstation", nav, 4, doctorView, [this](int v) { doctorView = v; }, "Dr. " + d->getName());
//        if (doctorView == 0) drawDoctorToday();
//        else if (doctorView == 1) drawDoctorSchedule();
//        else if (doctorView == 2) drawDoctorPrescription();
//        else                      drawDoctorHistory();
//    }
//
//    void drawDoctorToday()
//    {
//        Doctor* d = currentDoctor();
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Today's Appointments", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < appointments->size() && y < 635; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getDoctorID() != d->getID() || !Validator::isDateToday(a->getDate())) continue;
//            Patient* p = patients->findByID(a->getPatientID());
//            rowBg(330, y, 830, 48, row++);
//            text("#" + to_string(a->getID()), 350, y + 14, 14, muted, sf::Text::Bold);
//            text(p ? p->getName() : "Unknown Patient", 420, y + 14, 15, ink, sf::Text::Bold);
//            text(a->getTimeSlot(), 650, y + 14, 15, muted);
//            pill(a->getStatus(), sf::FloatRect(770, y + 11, 118, 26), statusColor(a->getStatus()));
//            if (a->getStatus() == "pending")
//            {
//                int id = a->getID();
//                button("Complete", sf::FloatRect(915, y + 9, 92, 30), mint, white, [this, id]() { markAppointment(id, "completed"); });
//                button("No-show", sf::FloatRect(1018, y + 9, 92, 30), coral, white, [this, id]() { markAppointment(id, "noshow");    });
//            }
//            y += 56;
//        }
//    }
//
//    void drawDoctorSchedule()
//    {
//        Doctor* d = currentDoctor();
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Full Schedule", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < appointments->size() && y < 635; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getDoctorID() != d->getID()) continue;
//            Patient* p = patients->findByID(a->getPatientID());
//            rowBg(330, y, 830, 44, row++);
//            text("#" + to_string(a->getID()), 350, y + 12, 14, muted, sf::Text::Bold);
//            text(p ? p->getName() : "Unknown Patient", 420, y + 12, 15, ink, sf::Text::Bold);
//            text(a->getDate() + "  " + a->getTimeSlot(), 650, y + 12, 15, muted);
//            pill(a->getStatus(), sf::FloatRect(900, y + 9, 118, 26), statusColor(a->getStatus()));
//            y += 52;
//        }
//    }
//
//    void markAppointment(int appointmentID, const string& status)
//    {
//        Doctor* d = currentDoctor();
//        Appointment* a = appointments->findByID(appointmentID);
//        if (!a || a->getDoctorID() != d->getID() || a->getStatus() != "pending" || !Validator::isDateToday(a->getDate()))
//        {
//            setMessage("Invalid appointment action.", false);
//            return;
//        }
//        a->setStatus(status);
//        if (status == "noshow")
//        {
//            for (int i = 0; i < bills->size(); i++)
//            {
//                Bill* b = bills->getObjectAtIndex(i);
//                if (b->getAppointmentID() == appointmentID) { b->setStatus("patient no-show"); break; }
//            }
//            FileHandler::updateBills(*bills);
//        }
//        FileHandler::updateAppointments(*appointments);
//        setMessage("Appointment marked " + status + ".", true);
//    }
//
//    void drawDoctorPrescription()
//    {
//        card(sf::FloatRect(302, 116, 430, 555));
//        text("Write Prescription", 330, 145, 23, ink, sf::Text::Bold);
//        input(prescApptID, sf::FloatRect(330, 205, 360, 40));
//        input(prescMedicines, sf::FloatRect(330, 286, 360, 40));
//        input(prescNotes, sf::FloatRect(330, 367, 360, 40));
//        button("Save Prescription", sf::FloatRect(330, 448, 360, 44), navy, white, [this]() { savePrescription(); });
//
//        card(sf::FloatRect(760, 116, 450, 555));
//        text("Completed Appointments", 790, 145, 23, ink, sf::Text::Bold);
//        Doctor* d = currentDoctor();
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < appointments->size() && y < 630; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getDoctorID() != d->getID() || a->getStatus() != "completed") continue;
//            Patient* p = patients->findByID(a->getPatientID());
//            rowBg(790, y, 390, 50, row++);
//            text("#" + to_string(a->getID()) + "  " + (p ? p->getName() : "Unknown"), 810, y + 10, 15, ink, sf::Text::Bold);
//            text(a->getDate() + "  " + a->getTimeSlot(), 810, y + 31, 14, muted);
//            int id = a->getID();
//            button("Use", sf::FloatRect(1090, y + 11, 70, 28), teal, white, [this, id]() { prescApptID.value = to_string(id); });
//            y += 58;
//        }
//    }
//
//    void savePrescription()
//    {
//        int aid = 0;
//        if (!parseIntBox(prescApptID.value, aid)) { setMessage("Enter appointment ID.", false); return; }
//        Appointment* a = appointments->findByID(aid);
//        Doctor* d = currentDoctor();
//        if (!a || a->getDoctorID() != d->getID() || a->getStatus() != "completed")
//        {
//            setMessage("Prescription needs your completed appointment.", false);
//            return;
//        }
//        for (int i = 0; i < prescriptions->size(); i++)
//            if (prescriptions->getObjectAtIndex(i)->getAppointmentID() == aid)
//            {
//                setMessage("Prescription already exists.", false);
//                return;
//            }
//        string meds = cleanCSV(prescMedicines.value);
//        string notes = cleanCSV(prescNotes.value);
//        if (meds == "") { setMessage("Medicines cannot be empty.", false); return; }
//        Prescription pr(nextID(*prescriptions), aid, a->getPatientID(), d->getID(), a->getDate(), meds, notes);
//        prescriptions->add(pr);
//        FileHandler::appendPrescription(pr);
//        prescApptID.value = "";
//        prescMedicines.value = "";
//        prescNotes.value = "";
//        setMessage("Prescription saved.", true);
//    }
//
//    void drawDoctorHistory()
//    {
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Patient Medical History", 330, 145, 23, ink, sf::Text::Bold);
//        input(historyPatientID, sf::FloatRect(330, 205, 220, 40));
//        int pid = 0;
//        bool ok = parseIntBox(historyPatientID.value, pid);
//        Doctor* d = currentDoctor();
//        bool access = false;
//        if (ok)
//        {
//            for (int i = 0; i < appointments->size(); i++)
//            {
//                Appointment* a = appointments->getObjectAtIndex(i);
//                if (a->getPatientID() == pid && a->getDoctorID() == d->getID() && a->getStatus() == "completed")
//                    access = true;
//            }
//        }
//        if (!ok) { text("Enter a patient ID to view completed-case history.", 330, 285, 16, muted); return; }
//        if (!access) { text("Access denied. You can only view your completed patients.", 330, 285, 16, coral, sf::Text::Bold); return; }
//        float y = 285;
//        int row = 0;
//        for (int i = 0; i < prescriptions->size() && y < 635; i++)
//        {
//            Prescription* pr = prescriptions->getObjectAtIndex(i);
//            if (pr->getPatientID() != pid || pr->getDoctorID() != d->getID()) continue;
//            rowBg(330, y, 830, 70, row++);
//            text(pr->getDate(), 350, y + 10, 15, ink, sf::Text::Bold);
//            text("Medicines: " + pr->getMedicines().substr(0, 70), 350, y + 33, 14, muted);
//            text("Notes: " + pr->getNotes().substr(0, 78), 350, y + 51, 14, muted);
//            y += 78;
//        }
//    }
//
//    void drawAdmin()
//    {
//        string nav[7] = { "Overview", "Patients", "Doctors", "Appointments", "Billing", "Reports", "Security" };
//        shell("Admin Control Center", nav, 7, adminView, [this](int v) { adminView = v; }, "Admin: " + admin.getName());
//        if (adminView == 0) drawAdminOverview();
//        else if (adminView == 1) drawAdminPatients();
//        else if (adminView == 2) drawAdminDoctors();
//        else if (adminView == 3) drawAdminAppointments();
//        else if (adminView == 4) drawAdminBilling();
//        else if (adminView == 5) drawAdminReport();
//        else                     drawSecurity();
//    }
//
//    void drawAdminOverview()
//    {
//        int pending = 0, completed = 0, unpaid = 0;
//        for (int i = 0; i < appointments->size(); i++)
//        {
//            if (appointments->getObjectAtIndex(i)->getStatus() == "pending")   pending++;
//            if (appointments->getObjectAtIndex(i)->getStatus() == "completed") completed++;
//        }
//        for (int i = 0; i < bills->size(); i++)
//            if (bills->getObjectAtIndex(i)->getStatus() == "unpaid") unpaid++;
//        metric(302, 116, 205, "Patients", to_string(patients->size()), teal);
//        metric(527, 116, 205, "Doctors", to_string(doctors->size()), violet);
//        metric(752, 116, 205, "Pending", to_string(pending), amber);
//        metric(977, 116, 205, "Unpaid Bills", to_string(unpaid), coral);
//        card(sf::FloatRect(302, 250, 880, 390));
//        text("Operational Snapshot", 330, 278, 23, ink, sf::Text::Bold);
//        text("Completed appointments: " + to_string(completed), 330, 330, 18, ink);
//        text("System date: " + todayString(), 330, 365, 18, ink);
//        text("Use the sidebar to manage patients, doctors, appointments, billing and security logs.", 330, 420, 16, muted);
//    }
//
//    void drawAdminPatients()
//    {
//        clampAdminScrolls();
//        const int visibleRows = 8;
//        card(sf::FloatRect(302, 116, 560, 555));
//        text("Patients", 330, 145, 23, ink, sf::Text::Bold);
//        int first = patients->size() == 0 ? 0 : adminPatientScroll + 1;
//        int last = patients->size() == 0 ? 0 : min(patients->size(), adminPatientScroll + visibleRows);
//        text("Showing " + to_string(first) + "-" + to_string(last) + " of " + to_string(patients->size()), 500, 151, 14, muted, sf::Text::Bold);
//        if (adminPatientScroll > 0)
//            button("Up", sf::FloatRect(690, 141, 56, 30), softSurface, ink, [this]() { adminPatientScroll--; clampAdminScrolls(); });
//        else
//            disabledButton("Up", sf::FloatRect(690, 141, 56, 30));
//        if (adminPatientScroll + visibleRows < patients->size())
//            button("Down", sf::FloatRect(756, 141, 74, 30), softSurface, ink, [this]() { adminPatientScroll++; clampAdminScrolls(); });
//        else
//            disabledButton("Down", sf::FloatRect(756, 141, 74, 30));
//        scrollRail(846, 195, 421, patients->size(), adminPatientScroll, visibleRows);
//        float y = 195;
//        int row = 0;
//        for (int i = adminPatientScroll; i < patients->size() && row < visibleRows; i++)
//        {
//            Patient* p = patients->getObjectAtIndex(i);
//            rowBg(330, y, 500, 50, row++);
//            text("#" + to_string(p->getID()) + "  " + p->getName(), 350, y + 8, 15, ink, sf::Text::Bold);
//            text(to_string(p->getAge()) + " | " + string(1, p->getGender()) + " | " + p->getContact() + " | " + moneyText(p->getBalance()), 350, y + 30, 14, muted);
//            int id = p->getID();
//            button("Discharge", sf::FloatRect(725, y + 10, 92, 30), coral, white, [this, id]() { dischargePatient(id); });
//            y += 58;
//        }
//        card(sf::FloatRect(895, 116, 315, 555));
//        text("Add Patient", 920, 145, 23, ink, sf::Text::Bold);
//        input(addPatientName, sf::FloatRect(920, 198, 250, 36));
//        input(addPatientAge, sf::FloatRect(920, 265, 115, 36));
//        input(addPatientGender, sf::FloatRect(1055, 265, 115, 36));
//        input(addPatientContact, sf::FloatRect(920, 332, 250, 36));
//        input(addPatientPassword, sf::FloatRect(920, 399, 250, 36));
//        input(addPatientBalance, sf::FloatRect(920, 466, 250, 36));
//        button("Add Patient", sf::FloatRect(920, 545, 250, 40), navy, white, [this]() { addPatient(); });
//    }
//
//    void addPatient()
//    {
//        string name = cleanCSV(addPatientName.value);
//        int age = 0;
//        if (name == "" || !parseIntBox(addPatientAge.value, age) || age <= 0 || age >= 150)
//        {
//            setMessage("Enter a valid patient name and age.", false);
//            return;
//        }
//        string genderText = Validator::toLower(trimText(addPatientGender.value));
//        char gender = genderText == "f" ? 'F' : 'M';
//        if (genderText != "m" && genderText != "f") { setMessage("Gender must be M or F.", false); return; }
//        float balance = 0;
//        if (!Validator::isValidContact(addPatientContact.value) || !Validator::isValidPassword(addPatientPassword.value) || !Validator::isValidPositiveFloat(addPatientBalance.value, balance))
//        {
//            setMessage("Check contact, password and balance.", false);
//            return;
//        }
//        Patient p(nextID(*patients), name, age, gender, addPatientContact.value, addPatientPassword.value, balance);
//        patients->add(p);
//        FileHandler::appendPatient(p);
//        addPatientName.value = addPatientAge.value = addPatientGender.value = addPatientContact.value = addPatientPassword.value = addPatientBalance.value = "";
//        setMessage("Patient added.", true);
//    }
//
//    void dischargePatient(int patientID)
//    {
//        for (int i = 0; i < bills->size(); i++)
//            if (bills->getObjectAtIndex(i)->getPatientID() == patientID && bills->getObjectAtIndex(i)->getStatus() == "unpaid")
//            {
//                setMessage("Cannot discharge: unpaid bills exist.", false);
//                return;
//            }
//        for (int i = 0; i < appointments->size(); i++)
//            if (appointments->getObjectAtIndex(i)->getPatientID() == patientID && appointments->getObjectAtIndex(i)->getStatus() == "pending")
//            {
//                setMessage("Cannot discharge: pending appointments exist.", false);
//                return;
//            }
//        FileHandler::archivePatient(patientID, *patients, *appointments, *prescriptions, *bills);
//        setMessage("Patient discharged and archived.", true);
//    }
//
//    void drawAdminDoctors()
//    {
//        clampAdminScrolls();
//        const int visibleRows = 8;
//        card(sf::FloatRect(302, 116, 560, 555));
//        text("Doctors", 330, 145, 23, ink, sf::Text::Bold);
//        int first = doctors->size() == 0 ? 0 : adminDoctorScroll + 1;
//        int last = doctors->size() == 0 ? 0 : min(doctors->size(), adminDoctorScroll + visibleRows);
//        text("Showing " + to_string(first) + "-" + to_string(last) + " of " + to_string(doctors->size()), 500, 151, 14, muted, sf::Text::Bold);
//        if (adminDoctorScroll > 0)
//            button("Up", sf::FloatRect(690, 141, 56, 30), softSurface, ink, [this]() { adminDoctorScroll--; clampAdminScrolls(); });
//        else
//            disabledButton("Up", sf::FloatRect(690, 141, 56, 30));
//        if (adminDoctorScroll + visibleRows < doctors->size())
//            button("Down", sf::FloatRect(756, 141, 74, 30), softSurface, ink, [this]() { adminDoctorScroll++; clampAdminScrolls(); });
//        else
//            disabledButton("Down", sf::FloatRect(756, 141, 74, 30));
//        scrollRail(846, 195, 421, doctors->size(), adminDoctorScroll, visibleRows);
//        float y = 195;
//        int row = 0;
//        for (int i = adminDoctorScroll; i < doctors->size() && row < visibleRows; i++)
//        {
//            Doctor* d = doctors->getObjectAtIndex(i);
//            rowBg(330, y, 500, 50, row++);
//            text("#" + to_string(d->getID()) + "  Dr. " + d->getName(), 350, y + 8, 15, ink, sf::Text::Bold);
//            text(d->getSpecialization() + " | " + d->getContact() + " | " + moneyText(d->getFee()), 350, y + 30, 14, muted);
//            int id = d->getID();
//            button("Remove", sf::FloatRect(735, y + 10, 82, 30), coral, white, [this, id]() { removeDoctor(id); });
//            y += 58;
//        }
//        card(sf::FloatRect(895, 116, 315, 555));
//        text("Add Doctor", 920, 145, 23, ink, sf::Text::Bold);
//        input(addDoctorName, sf::FloatRect(920, 205, 250, 36));
//        input(addDoctorSpec, sf::FloatRect(920, 272, 250, 36));
//        input(addDoctorContact, sf::FloatRect(920, 339, 250, 36));
//        input(addDoctorPassword, sf::FloatRect(920, 406, 250, 36));
//        input(addDoctorFee, sf::FloatRect(920, 473, 250, 36));
//        button("Add Doctor", sf::FloatRect(920, 552, 250, 40), navy, white, [this]() { addDoctor(); });
//    }
//
//    void addDoctor()
//    {
//        string name = cleanCSV(addDoctorName.value);
//        string spec = cleanCSV(addDoctorSpec.value);
//        float fee = 0;
//        if (name == "" || spec == "" || !Validator::isValidContact(addDoctorContact.value) || !Validator::isValidPassword(addDoctorPassword.value) || !Validator::isValidPositiveFloat(addDoctorFee.value, fee))
//        {
//            setMessage("Check doctor name, specialization, contact, password and fee.", false);
//            return;
//        }
//        Doctor d(nextID(*doctors), name, spec, addDoctorContact.value, addDoctorPassword.value, fee);
//        doctors->add(d);
//        FileHandler::appendDoctor(d);
//        addDoctorName.value = addDoctorSpec.value = addDoctorContact.value = addDoctorPassword.value = addDoctorFee.value = "";
//        setMessage("Doctor added.", true);
//    }
//
//    void removeDoctor(int doctorID)
//    {
//        for (int i = 0; i < appointments->size(); i++)
//            if (appointments->getObjectAtIndex(i)->getDoctorID() == doctorID && appointments->getObjectAtIndex(i)->getStatus() == "pending")
//            {
//                setMessage("Cannot remove doctor with pending appointments.", false);
//                return;
//            }
//        FileHandler::deleteDoctor(doctorID, *doctors);
//        setMessage("Doctor removed.", true);
//    }
//
//    void drawAdminAppointments()
//    {
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("All Appointments", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < appointments->size() && y < 635; i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            Patient* p = patients->findByID(a->getPatientID());
//            Doctor* d = doctors->findByID(a->getDoctorID());
//            rowBg(330, y, 830, 44, row++);
//            text("#" + to_string(a->getID()), 350, y + 12, 14, muted, sf::Text::Bold);
//            text(p ? p->getName() : "Unknown", 420, y + 12, 15, ink, sf::Text::Bold);
//            text(d ? d->getName() : "Unknown", 595, y + 12, 15, ink);
//            text(a->getDate() + " " + a->getTimeSlot(), 760, y + 12, 15, muted);
//            pill(a->getStatus(), sf::FloatRect(980, y + 9, 118, 26), statusColor(a->getStatus()));
//            y += 52;
//        }
//    }
//
//    void drawAdminBilling()
//    {
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Unpaid Bills", 330, 145, 23, ink, sf::Text::Bold);
//        float y = 195;
//        int row = 0;
//        for (int i = 0; i < bills->size() && y < 635; i++)
//        {
//            Bill* b = bills->getObjectAtIndex(i);
//            if (b->getStatus() != "unpaid") continue;
//            Patient* p = patients->findByID(b->getPatientID());
//            rowBg(330, y, 830, 44, row++);
//            text("#" + to_string(b->getID()), 350, y + 12, 14, muted, sf::Text::Bold);
//            text(p ? p->getName() : "Unknown", 430, y + 12, 15, ink, sf::Text::Bold);
//            text(moneyText(b->getAmount()), 650, y + 12, 15, ink);
//            string displayDate = b->getDate();
//            if (Validator::isDateOverdue(b->getDate(), 7)) displayDate += "  OVERDUE";
//            text(displayDate, 820, y + 12, 15, Validator::isDateOverdue(b->getDate(), 7) ? coral : muted);
//            y += 52;
//        }
//    }
//
//    void drawAdminReport()
//    {
//        int total = 0, pending = 0, completed = 0, noshow = 0, cancelled = 0;
//        float revenue = 0;
//        string today = todayString();
//        for (int i = 0; i < appointments->size(); i++)
//        {
//            Appointment* a = appointments->getObjectAtIndex(i);
//            if (a->getDate() == today)
//            {
//                total++;
//                if (a->getStatus() == "pending")   pending++;
//                else if (a->getStatus() == "completed") completed++;
//                else if (a->getStatus() == "noshow")    noshow++;
//                else if (a->getStatus() == "cancelled") cancelled++;
//            }
//        }
//        for (int i = 0; i < bills->size(); i++)
//        {
//            Bill* b = bills->getObjectAtIndex(i);
//            if (b->getStatus() == "paid" && b->getDate() == today) revenue += b->getAmount();
//        }
//        metric(302, 116, 205, "Today Total", to_string(total), teal);
//        metric(527, 116, 205, "Completed", to_string(completed), mint);
//        metric(752, 116, 205, "No-show", to_string(noshow), coral);
//        metric(977, 116, 205, "Revenue", moneyText(revenue), amber);
//        card(sf::FloatRect(302, 250, 900, 390));
//        text("Daily Report: " + today, 330, 278, 23, ink, sf::Text::Bold);
//        text("Pending: " + to_string(pending) + "    Cancelled: " + to_string(cancelled), 330, 325, 18, ink);
//        text("Doctor-wise activity", 330, 382, 18, ink, sf::Text::Bold);
//        float y = 425;
//        int row = 0;
//        for (int i = 0; i < doctors->size() && y < 610; i++)
//        {
//            Doctor* d = doctors->getObjectAtIndex(i);
//            int dc = 0, dp = 0, dn = 0;
//            for (int j = 0; j < appointments->size(); j++)
//            {
//                Appointment* a = appointments->getObjectAtIndex(j);
//                if (a->getDoctorID() == d->getID() && a->getDate() == today)
//                {
//                    if (a->getStatus() == "completed") dc++;
//                    else if (a->getStatus() == "pending")   dp++;
//                    else if (a->getStatus() == "noshow")    dn++;
//                }
//            }
//            if (dc + dp + dn == 0) continue;
//            rowBg(330, y, 820, 38, row++);
//            text("Dr. " + d->getName(), 350, y + 10, 15, ink, sf::Text::Bold);
//            text("Completed " + to_string(dc) + " | Pending " + to_string(dp) + " | No-show " + to_string(dn), 620, y + 10, 15, muted);
//            y += 45;
//        }
//    }
//
//    void drawSecurity()
//    {
//        card(sf::FloatRect(302, 116, 900, 555));
//        text("Security Log", 330, 145, 23, ink, sf::Text::Bold);
//        ifstream file("security_log.txt");
//        if (!file) { text("No security events logged.", 330, 200, 16, muted); return; }
//        string timestamp, role, id, result;
//        float y = 195;
//        int row = 0;
//        while (getline(file, timestamp, ',') && y < 635)
//        {
//            getline(file, role, ',');
//            getline(file, id, ',');
//            getline(file, result);
//            if (timestamp == "") continue;
//            rowBg(330, y, 830, 44, row++);
//            text(timestamp, 350, y + 12, 14, ink, sf::Text::Bold);
//            text(role, 560, y + 12, 15, muted);
//            text("ID " + id, 700, y + 12, 15, muted);
//            pill(result, sf::FloatRect(900, y + 9, 120, 26), result == "FAILED" ? coral : mint);
//            y += 52;
//        }
//        if (row == 0) text("No security events logged.", 330, 200, 16, muted);
//    }
//};
//
//int main()
//{
//    MediCoreGUI app;
//    app.run();
//    return 0;
//}
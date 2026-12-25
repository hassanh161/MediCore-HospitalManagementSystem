#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
#include <fstream>
#include <sstream>
#include <ctime>
#include <string>
using namespace std;

class Person 
{
protected:
	int    id;
	string name;
	string password;
	string contact;
public:
	Person(int ID=0, string n="", string pwd="", string cnt="")
	{
		id = ID;
		name = n;
		password = pwd;
		contact = cnt;
	}
	int getID()const
	{ 
		return id; 
	}
	string getName()const 
	{
		return name;
	}
	string getContact() const 
	{
		return contact;
	}
	string getPassword()const
	{
		return password;
	}
	bool checkPassword(string pwd) const
	{
		if (password == pwd)
			return true;
		return false;
		 
	}
	virtual void displayInfo()const
	{
		cout << "ID: " << id << endl;
		cout << "Password: " << password << endl;
		cout << "Contact: " << contact << endl;;
	}
	virtual string getRole() const = 0;   // pure virtual 
	virtual ~Person(){}
};
class Patient : public Person
{
	int   age;
	char  gender;
	float balance;
public:
	Patient(int id = 0, string n = "", int Age = 0, char g = ' ', string cnt="", string pwd="", float blnc=0) :Person(id, n, pwd, cnt)
	{
		age = Age;
		gender = g;
		balance = blnc;
	}
	int getAge() const
	{
		return age;
	}
	char getGender()const
	{
		return gender;
	}
	float getBalance()const
	{
		return balance;
	}
	void setBalance(float b)
	{
		balance = b;
	}
	void displayInfo()const override
	{
		Person::displayInfo();
		cout << "Age: " << age << endl;
		cout << "Gender: " << gender << endl;
		cout << "Balance: " << balance << endl;
	}
	string getRole()  const override
	{
		return "Patient";
	}
	Patient& operator+=(float amount)
	{
		balance += amount;
		return *this;
	}
	Patient& operator-=(float amount)
	{
		balance -= amount;
		return *this;
	}
	bool operator==(const Patient& other) const
	{
		if (id == other.id)
			return true;
		return false;
	}
	friend ostream& operator<<(ostream& out, const Patient& p)
	{
		p.displayInfo();
		return out;
	}
};
class Doctor : public Person
{
	string specialization;
	float fee;
public:
	Doctor(int ID = 0, string name = "", string special = "", string contact = "", string password = "", float Fee = 0) :Person(ID, name, password, contact)
	{
		specialization = special;
		fee = Fee;
	}
	string getSpecialization() const
	{
		return specialization;
	}
	float getFee() const
	{
		return fee;
	}
	void setFee(float f)
	{
		fee = f;
	}
	void displayInfo() const override
	{
		Person::displayInfo();
		cout << "Specializion: " << specialization << endl;
		cout << "Fee: " << fee << endl;
	};
	string getRole() const override
	{
		return "Doctor";
	}
	bool operator==(const Doctor& other) const
	{
		if (id == other.id)
			return true;
		return false;
	}
	friend ostream& operator<<(ostream& out, const Doctor& d)
	{
		d.displayInfo();
		return out;
	}
};
class Admin : public Person {
public:
	Admin(int id = 0, string name = "", string password = "", string contact = "") :Person(id, name, password, contact) {};
	void displayInfo() const override
	{
		Person::displayInfo();
	}
	string getRole() const override
	{
		return "Admin";
	}
};
class Appointment {

	int    appointment_id;
	int    patient_id;
	int    doctor_id;
	string date;        // DD-MM-YYYY 
	string time_slot;   // HH:MM 
	string status;      // pending,completed,cancelled,noshow 

public:
	Appointment(int id = 0, int pid = 0, int did = 0, string Date = "", string Slot = "", string Status = "")
	{
		appointment_id = id;
		patient_id = pid;
		doctor_id = did;
		date = Date;
		time_slot = Slot;
		status = Status;
	}

	int getID()const
	{
		return appointment_id;
	}
	int getPatientID()const
	{
		return patient_id;
	}
	int getDoctorID()const
	{
		return doctor_id;
	}
	string getDate()const
	{
		return date;
	}
	string getTimeSlot()const
	{
		return time_slot;
	}
	string getStatus()const
	{
		return status;
	}
	void setStatus(string s)
	{
		status = s;
	}

	bool operator==(const Appointment& other) const
	{
		if (doctor_id == other.doctor_id && date == other.date && time_slot == other.time_slot && status != "cancelled" && other.status != "cancelled")
			return true;
		return false;
	}
	friend ostream& operator<<(ostream& out, const Appointment& a)
	{
		out << "Appointement Details: " << endl;
		out << "Appointment ID: " << a.appointment_id << endl;
		out << "Patient ID: " << a.patient_id << endl;
		out << "Doctor ID: " << a.doctor_id << endl;
		out << "Date: " << a.date << endl;
		out << "Time Slot: " << a.time_slot << endl;
		out << "Status: " << a.status << endl;
		return out;
	}
};
class Bill
{
	int    bill_id;
	int    patient_id;
	int    appointment_id;
	float  amount;
	string status;   // unpaid,paid,cancelled 
	string date;     // DD-MM-YYYY 

public:
	Bill(int id = 0, int pid = 0, int aid = 0, float Amount = 0, string Date = "", string Status = "")
	{
		bill_id = id;
		patient_id = pid;
		appointment_id = aid;
		amount = Amount;
		status = Status;
		date = Date;
	}


	int getID()const
	{
		return bill_id;
	}
	int getPatientID()const
	{
		return patient_id;
	}
	int getAppointmentID()const
	{
		return appointment_id;
	}
	float getAmount()const
	{
		return amount;
	}
	string getStatus()const
	{
		return status;
	}
	string getDate()const
	{
		return date;
	}
	void setStatus(string s)
	{
		status = s;
	}
	void display()const
	{
		cout << "Billing Details: " << endl;
		cout << "Bill ID: " << bill_id;
		cout << "Appointment ID: " << appointment_id << endl;
		cout << "Patient ID: " <<patient_id << endl;
		cout << "Date: " << date << endl;
		cout << "Amount: " << amount << endl;
		cout << "Status: " <<status << endl;
	}
};
class Prescription {
	int    prescription_id;
	int    appointment_id;
	int    patient_id;
	int    doctor_id;
	string date;
	string medicines;
	string notes;
public:
	Prescription(int id=0, int appt_id=0, int pid=0, int did=0, string Date="", string Medicines="", string Notes="")
	{
		prescription_id = id;
		appointment_id = appt_id;
		patient_id = pid;
		doctor_id = did;
		date = Date;
		medicines = Medicines;
		notes = Notes;
	}
	int getID()const
	{
		return prescription_id;
	}
	int getAppointmentID()const
	{
		return appointment_id;
	}
	int getPatientID()const
	{
		return patient_id;
	}
	int getDoctorID()const
	{
		return doctor_id;
	}
	string getDate()const
	{
		return date;
	}
	string getMedicines()const
	{
		return medicines;
	}
	string getNotes()const
	{
		return notes;
	}
	void display()const
	{
		cout << "Prescription Details: " << endl;
		cout << "Prescritpion ID: " << prescription_id;
		cout << "Appointment ID: " << appointment_id << endl;
		cout << "Doctor ID: " << doctor_id << endl;
		cout << "Patient ID: " << patient_id << endl;
		cout << "Date: " << date << endl;
		cout << "Medicines: " << medicines << endl;
		cout << "Notes: " << notes << endl;
	}
};
template <typename T>
class Storage
{
    T* data;
    int count;
    int capacity;

public:
    Storage(int cap = 100)
    {
        capacity = cap;
        count = 0;
        data = new T[capacity];
    }

    // copy constructor
    Storage(const Storage& other)
    {
        capacity = other.capacity;
        count = other.count;
        data = new T[capacity];

        for (int i = 0; i < count; i++)
            data[i] = other.data[i];
    }

    // assignment operator
    Storage& operator=(const Storage& other)
    {
        if (this != &other)
        {
            delete[] data;

            capacity = other.capacity;
            count = other.count;
            data = new T[capacity];

            for (int i = 0; i < count; i++)
                data[i] = other.data[i];
        }
        return *this;
    }

    // destructor
    ~Storage()
    {
        delete[] data;
        data = nullptr;
    }

    bool add(const T& item)
    {
        if (count >= capacity)
            return false;

        data[count] = item;
        count++;
        return true;
    }

    bool removeByID(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (data[i].getID() == id)
            {
                for (int j = i; j < count - 1; j++)
                    data[j] = data[j + 1];

                count--;
                return true;
            }
        }
        return false;
    }

    T* findByID(int id)
    {
        for (int i = 0; i < count; i++)
        {
            if (data[i].getID() == id)
                return &data[i];
        }
        return nullptr;
    }

    T* getAll()
    {
        return data;
    }

    T* getObjectAtIndex(int i)
    {
        if (i < 0 || i >= count)
            return nullptr;

        return &data[i];
    }

    int size() const
    {
        return count;
    }

    void clear()
    {
        count = 0;
    }
};

class Validator 
{
	Validator() {}
public:

	static string toLower(const string& s) 
	{
		string result = s;
		for (int i = 0; i < result.length(); i++)
			result[i] = tolower(result[i]);
		return result;
	}

	static bool isValidMenuChoice(int choice, int min, int max) 
	{
		if (choice >= min && choice <= max)
			return true;
		return false;
	}

	static bool isValidPassword(const string& pwd) 
	{
		if (pwd.length() >= 6)
			return true;
		return false;
	}

	static bool isValidContact(const string& contact) 
	{
		if (contact.length() != 11) 
			return false;
		for (int i = 0; i < contact.length(); i++)
		{
			if (!isdigit(contact[i]))
				return false;
		}
		return true;
	}

	static bool isValidTimeSlot(const string& slot) 
	{
		string valid[8] = { "09:00","10:00","11:00","12:00","13:00","14:00","15:00","16:00" };
		for (int i = 0; i < 8; i++)
		{
			if (slot == valid[i])
				return true;
		}
		return false;
	}

	static bool isValidDate(const string& date) 
	{
		if (date.length() != 10) 
			return false;  // must be DD-MM-YYYY = 10 char
		if (date[2] != '-')      
			return false;  // dash
		if (date[5] != '-')      
			return false;  // dash

		// digits
		for (int i = 0; i < 10; i++) 
		{
			if (i == 2 || i == 5) 
				continue;    
			if (!isdigit(date[i]))
				return false;
		}

		int day = stoi(date.substr(0, 2));   // extracting day
		int month = stoi(date.substr(3, 2));   // extracting month
		int year = stoi(date.substr(6, 4));   // extracting year

		if (day < 1 || day > 31)  
			return false;
		if (month < 1 || month > 12)
			return false;

		time_t t = time(0);// current time in seconds
		tm* now = localtime(&t);// converting into readable format
		int curYear = now->tm_year + 1900;     // present year

		if (year < curYear)
			return false;

		return true;
	}

	static bool isDateToday(const string& date)
	{
		time_t t = time(0);       // current time
		tm* now = localtime(&t); // readable

		char today[11];
		strftime(today, 11, "%d-%m-%Y", now); // string format time

		return (date == string(today));
	}
	static bool isDateOverdue(const string& date, int allowedDays)
	{

		int d1 = stoi(date.substr(0, 2));// extracting given date into days month and year seperately
		int m1 = stoi(date.substr(3, 2));
		int y1 = stoi(date.substr(6, 4));

		time_t now = time(0);
		tm* t = localtime(&now);

		int d2 = t->tm_mday; //extraction of the current date
		int m2 = t->tm_mon + 1; //stars from 0 so we add 1
		int y2 = t->tm_year + 1900;

		int monthDays[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

		// given date into total days from year 0
		int days1 = y1 * 365 + d1;
		for (int i = 0; i < m1 - 1; i++)
			days1 += monthDays[i];
		days1 += (y1 / 4 - y1 / 100 + y1 / 400);
		if (m1 > 2 && (y1 % 4 == 0 && (y1 % 100 != 0 || y1 % 400 == 0)))
			days1++;

		// todays date into total days from year 0
		int days2 = y2 * 365 + d2;
		for (int i = 0; i < m2 - 1; i++)
			days2 += monthDays[i];
		days2 += (y2 / 4 - y2 / 100 + y2 / 400);
		if (m2 > 2 && (y2 % 4 == 0 && (y2 % 100 != 0 || y2 % 400 == 0)))
			days2++;

		// checking diff to determine overdue or not
		int diff = days2 - days1;

		return (diff > allowedDays);
	}
};
class HospitalException
{
protected:
	string message;
public:
	HospitalException(string msg) : message(msg) {}
	virtual string what() const 
    { 
        return message;
    }
	virtual ~HospitalException() {}
};
class FileNotFoundException : public HospitalException 
{
public:
	FileNotFoundException(string filename): HospitalException("Error: Required file '" + filename + "' not found.") {}
};
class InsufficientFundsException : public HospitalException 
{
public:
	InsufficientFundsException(float balance, float required)
		: HospitalException("Insufficient funds. Balance: PKR " +to_string(balance) +", Required: PKR " +to_string(required)) {}
};
class InvalidInputException : public HospitalException 
{
public:
	InvalidInputException(string msg): HospitalException(msg) {}
};
class SlotUnavailableException : public HospitalException
{
public:
	SlotUnavailableException(string slot, string date)
		: HospitalException("Slot " + slot + " on " + date +" is already taken. Please choose another.") {}
};
class FileHandler 
{
	FileHandler() {}
public:

    //loading
	static void loadPatients(Storage<Patient>& storage)
    {
		ifstream file("patients.txt");
		if (!file)
			throw FileNotFoundException("patients.txt");

		string id, name, age, gender, contact, password, balance;
		while (true) 
		{
            if (!getline(file, id, ','))
            {
                break;
            }
			getline(file, name, ',');
			getline(file, age, ',');
			getline(file, gender, ',');
			getline(file, contact, ',');
			getline(file, password, ',');
			getline(file, balance);

			
			Patient p(stoi(id), name, stoi(age), gender[0],contact, password, stof(balance));
			storage.add(p);
		}
		file.close();
	}

	static void loadDoctors(Storage<Doctor>& storage) 
    {
		ifstream file("doctors.txt");
		if (!file) 
			throw FileNotFoundException("doctors.txt");

		string id, name, spec, contact, password, fee;
		while (true)
		{
            if (!getline(file, id, ','))
            {
                break;
            }
			getline(file, name, ',');
			getline(file, spec, ',');
			getline(file, contact, ',');
			getline(file, password, ',');
			getline(file, fee);

			Doctor d(stoi(id), name, spec, contact, password, stof(fee));
			storage.add(d);
		}
		file.close();
	}

	static void loadAdmin(Admin& admin) 
    {
		ifstream file("admin.txt");
		if (!file)
			throw FileNotFoundException("admin.txt");
		string id, name, password;
		if(!getline(file,id,','))
			throw InvalidInputException("Cannot read Admin's Data");
		getline(file, name, ',');
		getline(file, password);
		admin = Admin(stoi(id), name, password);
		file.close();
	}

	static void loadAppointments(Storage<Appointment>& storage)
    {
		ifstream file("appointments.txt");
		if (!file) 
			throw FileNotFoundException("appointments.txt");

		string id, pid, did, date, slot, status;
		while (true) 
		{
            if (!(getline(file, id, ',')))
            {
                break;
            }
			getline(file, pid, ',');
			getline(file, did, ',');
			getline(file, date, ',');
			getline(file, slot, ',');
			getline(file, status);

			Appointment a(stoi(id), stoi(pid), stoi(did), date, slot, status);
			storage.add(a);
		}
		file.close();
	}

	static void loadBills(Storage<Bill>& storage) 
	{
		ifstream file("bills.txt");
		if (!file)
			throw FileNotFoundException("bills.txt");

		string id, pid, apt_id, amount, status, date;
		while (true) 
		{
            if (!(getline(file, id, ',')))
            {
                break;
            }
			getline(file, pid, ',');
			getline(file, apt_id, ',');
			getline(file, amount, ',');
			getline(file, status, ',');
			getline(file, date);

			Bill b(stoi(id), stoi(pid), stoi(apt_id), stof(amount), date, status);
			storage.add(b);
		}
		file.close();
	}

	static void loadPrescriptions(Storage<Prescription>& storage) {
		ifstream file("prescriptions.txt");
		if (!file)
			throw FileNotFoundException("prescriptions.txt");

		string id, apt_id, pid, did, date, medicines, notes;
		while (true)
		{
            if (!(getline(file, id, ',')))
            {
                break;
            }
			getline(file, apt_id, ',');
			getline(file, pid, ',');
			getline(file, did, ',');
			getline(file, date, ',');
			getline(file, medicines, ',');
			getline(file, notes);

			Prescription p(stoi(id), stoi(apt_id), stoi(pid),stoi(did), date, medicines, notes);
			storage.add(p);
		}
		file.close();
	}

	// appending

	static void appendPatient(const Patient& p) 
	{
		ofstream file("patients.txt", ios::app);
		if (!file)
			throw FileNotFoundException("patients.txt");
		file << p.getID() << ","<< p.getName() << ","<< p.getAge() << ","<< p.getGender() << ","<< p.getContact() << ","<< p.getPassword() << ","<< p.getBalance() << "\n";
		file.close();
	}

	static void appendDoctor(const Doctor& d) 
	{
		ofstream file("doctors.txt", ios::app);
		if (!file)
			throw FileNotFoundException("doctors.txt");
		file << d.getID() << ","<< d.getName() << ","<< d.getSpecialization() << ","<< d.getContact() << ","<< d.getPassword() << ","<< d.getFee() << "\n";
		file.close();
	}

	static void appendAppointment(const Appointment& a)
	{
		ofstream file("appointments.txt", ios::app);
		if (!file)
			throw FileNotFoundException("appointments.txt");
		file << a.getID() << ","<< a.getPatientID() << ","<< a.getDoctorID() << ","<< a.getDate() << ","<< a.getTimeSlot() << ","<< a.getStatus() << "\n";
		file.close();
	}

	static void appendBill(const Bill& b) 
	{
		ofstream file("bills.txt", ios::app);
		if (!file)
			throw FileNotFoundException("bills.txt");
		file << b.getID() << ","<< b.getPatientID() << ","<< b.getAppointmentID() << ","<< b.getAmount() << ","<< b.getStatus() << ","<< b.getDate() << "\n";
		file.close();
	}

	static void appendPrescription(const Prescription& p) 
	{
		ofstream file("prescriptions.txt", ios::app);
		if (!file)
			throw FileNotFoundException("prescriptions.txt");
		file << p.getID() << ","<< p.getAppointmentID() << ","<< p.getPatientID() << ","<< p.getDoctorID() << ","<< p.getDate() << ","<< p.getMedicines() << ","<< p.getNotes() << "\n";
		file.close();
	}

	// updating

	static void updatePatients(Storage<Patient>& storage) 
	{
		ofstream file("patients.txt");
		if (!file)
			throw FileNotFoundException("patients.txt");
		for (int i = 0; i < storage.size(); i++)
		{
			Patient * p = storage.getObjectAtIndex(i);
			file << p->getID() << ","<< p->getName() << ","<< p->getAge() << ","<< p->getGender() << ","<< p->getContact() << ","<< p->getPassword() << ","<< p->getBalance() << "\n";
		}
		file.close();
	}

	static void updateDoctors(Storage<Doctor>& storage) {
		ofstream file("doctors.txt");
		if(!file)
			throw FileNotFoundException("doctors.txt");
		for (int i = 0; i < storage.size(); i++)
		{
			Doctor* d = storage.getObjectAtIndex(i);
			file << d->getID() << ","<< d->getName() << ","<< d->getSpecialization() << ","<< d->getContact() << ","<< d->getPassword() << ","<< d->getFee() << "\n";
		}
		file.close();
	}

	static void updateAppointments(Storage<Appointment>& storage) 
	{
		ofstream file("appointments.txt");
		if (!file)
			throw FileNotFoundException("appointments.txt");
		for (int i = 0; i < storage.size(); i++) {
			Appointment* a = storage.getObjectAtIndex(i);
			file << a->getID() << ","<< a->getPatientID() << ","<< a->getDoctorID() << ","<< a->getDate() << ","<< a->getTimeSlot() << ","<< a->getStatus() << "\n";
		}
		file.close();
	}

	static void updatePrescriptions(Storage<Prescription>& storage) {
		ofstream file("prescriptions.txt");
		if (!file)
			throw FileNotFoundException("prescriptions.txt");
		for (int i = 0; i < storage.size(); i++) 
		{
			Prescription* pr = storage.getObjectAtIndex(i);
			file << pr->getID() << ","<< pr->getAppointmentID() << ","<< pr->getPatientID() << ","<< pr->getDoctorID() << ","<< pr->getDate() << ","<< pr->getMedicines() << ","<< pr->getNotes() << "\n";
		}
		file.close();
	}

	static void updateBills(Storage<Bill>& storage) 
	{
		ofstream file("bills.txt");
		if (!file)
			throw FileNotFoundException("bills.txt");

		for (int i = 0; i < storage.size(); i++) 
		{
			Bill*b = storage.getObjectAtIndex(i);
			file << b->getID() << ","<< b->getPatientID() << ","<< b->getAppointmentID() << ","<< b->getAmount() << ","<< b->getStatus() << ","<< b->getDate() << "\n";
		}
		file.close();
	}

	// deletion

	static void deleteDoctor(int id, Storage<Doctor>& storage)
	{
		storage.removeByID(id);
		updateDoctors(storage);
	}

	static void deletePatient(int id,Storage<Patient>& patients,Storage<Appointment>& appts,Storage<Bill>& bills,Storage<Prescription>& prescs) 
	{
		patients.removeByID(id);
		updatePatients(patients);

		// remove all related records for this patient
		for (int i = appts.size() - 1; i >= 0; i--)
			if (appts.getObjectAtIndex(i)->getPatientID() == id)
				appts.removeByID(appts.getObjectAtIndex(i)->getID());

		for (int i = bills.size() - 1; i >= 0; i--)
			if (bills.getObjectAtIndex(i)->getPatientID() == id)
				bills.removeByID(bills.getObjectAtIndex(i)->getID());

		for (int i = prescs.size() - 1; i >= 0; i--)
			if (prescs.getObjectAtIndex(i)->getPatientID() == id)
				prescs.removeByID(prescs.getObjectAtIndex(i)->getID());

		updateAppointments(appts);
		updateBills(bills);
		updatePrescriptions(prescs);
	}

	// security log
    static void logSecurityEvent(const string& role,const string& enteredID,const string& result) 
	{
		ofstream file("security_log.txt", ios::app);
		if (!file)
			throw FileNotFoundException("security_log.txt");



		time_t t = time(0);
		tm* now = localtime(&t);
		char timestamp[20];
		strftime(timestamp, sizeof(timestamp), "%d-%m-%Y %H:%M:%S", now);

		file << timestamp << ","<< role << ","<< enteredID << ","<< result << "\n";
		file.close();
	}

	static void displaySecurityLog() 
	{
		ifstream file("security_log.txt");
		if (!file)
		{
			cout << "No security events logged." << endl;
			return;
		}

		string timestamp, role, id, result;
		bool empty = true;

		while (true)
		{
			if (!getline(file, timestamp, ','))
				break;
			getline(file, role, ',');
			getline(file, id, ',');
			getline(file, result);
			cout << "Time: " << timestamp << endl;
			cout << "Role: " << role << endl;
			cout << "ID: " << id << endl;
			cout << "Result: " << result << endl;
			cout << "------------------" << endl;
			empty = false;
		}
		if (empty) cout << "No security events logged." << endl;
		file.close();
	}

	// dicharging
	static void archivePatient(int patientID,Storage<Patient>& patients,Storage<Appointment>& appts,Storage<Prescription>& prescs,Storage<Bill>& bills) {
		
		ofstream archive("discharged.txt", ios::app);
		if (!archive)
			throw FileNotFoundException("discharged.txt");

		Patient* p = patients.findByID(patientID);
		if (p) 
		{
			archive << p->getID() << ","<< p->getName() << ","<< p->getAge() << ","<< p->getGender() << ","<< p->getContact() << ","<< p->getPassword() << ","<< p->getBalance() << "\n";
		}
		for (int i = 0; i < appts.size(); i++) 
		{
			if (appts.getObjectAtIndex(i)->getPatientID() == patientID)
			{
				Appointment* a = appts.getObjectAtIndex(i);
				archive << a->getID() << "," << a->getPatientID() << "," << a->getDoctorID() << "," << a->getDate() << "," << a->getTimeSlot() << "," << a->getStatus() << "\n";
			}
		}
		for (int i = 0; i < bills.size(); i++)
		{
			if (bills.getObjectAtIndex(i)->getPatientID() == patientID)
			{
				Bill* b = bills.getObjectAtIndex(i);
				archive << b->getID() << "," << b->getPatientID() << "," << b->getAppointmentID() << "," << b->getAmount() << "," << b->getStatus() << "," << b->getDate() << "\n";
			}
		}
		for (int i = 0; i < prescs.size(); i++) 
		{
			if (prescs.getObjectAtIndex(i)->getPatientID() == patientID)
			{
				Prescription* pr = prescs.getObjectAtIndex(i);
				archive << pr->getID() << ","<< pr->getAppointmentID() << ","<< pr->getPatientID() << ","<< pr->getDoctorID() << ","<< pr->getDate() << ","	<< pr->getMedicines() << ","<< pr->getNotes() << "\n";
			}
		}
		archive.close();
		deletePatient(patientID, patients, appts, bills, prescs);
	}
};
int main()
{
    Storage<Patient>      patients;
    Storage<Doctor>       doctors;
    Storage<Appointment>  appointments;
    Storage<Bill>         bills;
    Storage<Prescription> prescriptions;
    Admin                 admin;

    try
    {
        FileHandler::loadPatients(patients);
        FileHandler::loadDoctors(doctors);
        FileHandler::loadAdmin(admin);
        FileHandler::loadAppointments(appointments);
        FileHandler::loadBills(bills);
        FileHandler::loadPrescriptions(prescriptions);
    }
    catch (HospitalException& e) 
    {
        cout << e.what() << endl;
    }

    while (true)
    {
        cout << "Welcome to MediCore Hospital Management System" << endl;
        cout << "-----------------------------------------------------" << endl;
        cout << "1. Patient" << endl;
        cout << "2. Doctor" << endl;
        cout << "3. Admin" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        int choice;
        cin >> choice;
        if (!(Validator::isValidMenuChoice(choice, 1, 4)))
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid choice. Enter 1-4." << endl;
            continue;
        }

        if (choice == 4)
            break;

        // patient login
        if (choice == 1)
        {
            int attempts = 0;
            Patient* loggedPatient = nullptr;
            while (attempts < 3)
            {
                cout << "Enter Patient ID: ";
                int pid;
                if (!(cin>>pid))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid ID." << endl;
                    attempts++;
                    continue;
                }
                cout << "Enter Password: ";
                string pwd;
                cin >> pwd;
                if (pwd=="")
                {
                    cout << "Password cannot be empty." << endl;
                    attempts++;
                    continue;
                }
                Patient* found = patients.findByID(pid);
                if (found && found->checkPassword(pwd))
                {
                    loggedPatient = found;
                    FileHandler::logSecurityEvent("Patient", to_string(pid), "Success");
                    break;
                }
                else
                {
                    attempts++;
                    cout << "Invalid credentials. Attempts left: " << (3 - attempts) << endl;
                    try 
                    {
                        FileHandler::logSecurityEvent("Patient", to_string(pid), "Failed"); 
                    }
                    catch (...) {}
                    if (attempts == 3)
                        cout << "Account locked. Contact admin." << endl;
                }
            }

            if (!loggedPatient) 
                continue;

            // patient menu
            while (true)
            {
                cout << endl << "Welcome, " << loggedPatient->getName() << endl;
                cout << "Balance: PKR " << loggedPatient->getBalance() << endl;
                cout << "--------------------" << endl;
                cout << "1. Book Appointment" << endl;
                cout << "2. Cancel Appointment" << endl;
                cout << "3. View My Appointments" << endl;
                cout << "4. View My Medical Records" << endl;
                cout << "5. View My Bills" << endl;
                cout << "6. Pay Bill" << endl;
                cout << "7. Top Up Balance" << endl;
                cout << "8. Logout" << endl;
                cout << "Enter choice: ";

                int pChoice;
                cin >> pChoice;
                if (!(Validator::isValidMenuChoice(pChoice, 1, 8)))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid choice. Enter 1-8." << endl;
                    continue;
                }
                if (pChoice == 8)
                    break;

                // appointment
                if (pChoice == 1)
                {
                    cout << "Enter specialization to search: ";
                    cin.ignore();
                    string spec;
                    getline(cin, spec);
                    if (spec=="")
                    {
                        cout << "Specialization cannot be empty." << endl;
                        continue;
                    }
                    bool found = false;
                    for (int i = 0; i < doctors.size(); i++)
                    {
                        Doctor* d = doctors.getObjectAtIndex(i);
                        if (Validator::toLower(d->getSpecialization()) == Validator::toLower(spec))
                        {
                            cout << "ID: " << d->getID()<< " | Name: " << d->getName()<< " | Fee: PKR " << d->getFee() << endl;
                            found = true;
                        }
                    }
                    if (!found)
                    { 
                        cout << "No doctors found for that specialization." << endl; 
                        continue; 
                    }

                    cout << "Enter Doctor ID: ";
                    int docID;
                    
                    if (!(cin >> docID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Doctor ID." << endl;
                        continue;
                    }
                    Doctor* selectedDoc = doctors.findByID(docID);
                    if (!selectedDoc)
                    { 
                        cout << "Doctor not found." << endl; 
                        continue; 
                    }

                    string date;
                    bool validDate = false;
                    while (true)
                    {
                        cout << "Enter date (DD-MM-YYYY): ";
                        cin >> date;
                        if (Validator::isValidDate(date))
                        {
                            validDate = true;
                            break;
                        }
                        cout << "Invalid date format." << endl;
                    } 
                    if (!validDate)
                        continue;

                    string allSlots[8] = { "09:00","10:00","11:00","12:00","13:00","14:00","15:00","16:00" };
                    cout << "Available slots for " << date << ": ";
                    for (int i = 0; i < 8; i++)
                    {
                        bool taken = false;
                        for (int j = 0; j < appointments.size(); j++)
                        {
                            Appointment* a = appointments.getObjectAtIndex(j);
                            if (a->getDoctorID() == docID && a->getDate() == date &&a->getTimeSlot() == allSlots[i] && a->getStatus() != "cancelled")
                            {
                                taken = true; break;
                            }
                        }
                        if (!taken)
                            cout << allSlots[i] << " ";
                    }
                    cout << endl;

                    while (true)
                    {
                        cout << "Enter time slot: ";
                        string slot;
                        cin >> slot;

                        if (!Validator::isValidTimeSlot(slot))
                        {
                            cout << "Invalid time slot." << endl;
                            continue;
                        }

                        try
                        {
                            for (int j = 0; j < appointments.size(); j++)
                            {
                                Appointment* a = appointments.getObjectAtIndex(j);
                                if (a->getDoctorID() == docID && a->getDate() == date &&  a->getTimeSlot() == slot && a->getStatus() != "cancelled")
                                    throw SlotUnavailableException(slot, date);
                            }
                            if (loggedPatient->getBalance() < selectedDoc->getFee())
                                throw InsufficientFundsException(loggedPatient->getBalance(), selectedDoc->getFee());

                            int newApptID = 1;
                            for (int i = 0; i < appointments.size(); i++)
                                if (appointments.getObjectAtIndex(i)->getID() >= newApptID)
                                    newApptID = appointments.getObjectAtIndex(i)->getID() + 1;

                            int newBillID = 1;
                            for (int i = 0; i < bills.size(); i++)
                                if (bills.getObjectAtIndex(i)->getID() >= newBillID)
                                    newBillID = bills.getObjectAtIndex(i)->getID() + 1;

                            *loggedPatient -= selectedDoc->getFee();

                            Appointment newAppt(newApptID, loggedPatient->getID(), docID, date, slot, "pending");
                            appointments.add(newAppt);
                            FileHandler::appendAppointment(newAppt);

                            Bill newBill(newBillID, loggedPatient->getID(), newApptID, selectedDoc->getFee(), date, "unpaid");
                            bills.add(newBill);
                            FileHandler::appendBill(newBill);

                            FileHandler::updatePatients(patients);
                            cout << "Appointment booked. ID: " << newApptID << endl;
                            break;
                        }
                        catch (SlotUnavailableException& e)
                        {
                            cout << e.what() << endl;
                            cout << "Available slots: ";
                            for (int i = 0; i < 8; i++)
                            {
                                bool taken = false;
                                for (int j = 0; j < appointments.size(); j++)
                                {
                                    Appointment* a = appointments.getObjectAtIndex(j);
                                    if (a->getDoctorID() == docID && a->getDate() == date &&
                                        a->getTimeSlot() == allSlots[i] && a->getStatus() != "cancelled")
                                    {
                                        taken = true; break;
                                    }
                                }
                                if (!taken) 
                                    cout << allSlots[i] << " ";
                            }
                            cout << endl;
                        }
                        catch (InsufficientFundsException& e)
                        {
                            cout << e.what() << endl; 
                            break; 
                        }
                    }
                }

                // appointment cancellation
                else if (pChoice == 2)
                {
                    bool hasPending = false;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getPatientID() == loggedPatient->getID() && a->getStatus() == "pending")
                        {
                            Doctor* d = doctors.findByID(a->getDoctorID());
                            cout << a->getID() << " | " << d->getName()
                                << " | " << a->getDate() << " | " << a->getTimeSlot() << endl;
                            hasPending = true;
                        }
                    }
                    if (!hasPending) { cout << "No pending appointments." << endl; continue; }

                    cout << "Enter Appointment ID to cancel: ";
                    int apptID;
                    if (!(cin >> apptID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Appointment ID." << endl;
                        continue;
                    }
                    Appointment* appt = appointments.findByID(apptID);
                    if (!appt || appt->getPatientID() != loggedPatient->getID() || appt->getStatus() != "pending")
                    {
                        cout << "Invalid appointment ID." << endl;
                        continue;
                    }

                    Doctor* d = doctors.findByID(appt->getDoctorID());
                    float refund = d->getFee();

                    appt->setStatus("cancelled");
                    FileHandler::updateAppointments(appointments);
                    *loggedPatient += refund;
                    FileHandler::updatePatients(patients);

                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getAppointmentID() == apptID) 
                        {
                            b->setStatus("cancelled"); 
                            break;
                        }
                    }
                    FileHandler::updateBills(bills);
                    cout << "Appointment cancelled. PKR " << refund << " refunded." << endl;
                }

                // view appointments
                else if (pChoice == 3)
                {
                    int index[100], count = 0;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        if (appointments.getObjectAtIndex(i)->getPatientID()
                            == loggedPatient->getID())
                        {
                            index[count++] = i;
                        }
                    }
                    if (count == 0)
                    {
                        cout << "No appointments found." << endl;
                        continue;
                    }
                    cout << "ID | Doctor | Specialization | Date | Slot | Status" << endl;
                    cout << "------------------------------------------------------" << endl;
                    for (int i = 0; i < count; i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(index[i]);
                        Doctor* d = doctors.findByID(a->getDoctorID());

                        cout << a->getID() << " | "<< d->getName() << " | "<< d->getSpecialization() << " | " << a->getDate() << " | "<< a->getTimeSlot() << " | "<< a->getStatus() << endl;
                    }
                }

                // view records
                else if (pChoice == 4)
                {
                    int index[100], count = 0;
                    for (int i = 0; i < prescriptions.size(); i++)
                        if (prescriptions.getObjectAtIndex(i)->getPatientID() == loggedPatient->getID())
                            index[count++] = i;
                    if (count == 0)
                    {
                        cout << "No medical records found." << endl;
                        continue;
                    }
                    for (int i = 0; i < count; i++)
                    {
                        Prescription* pr = prescriptions.getObjectAtIndex(index[i]);
                        Doctor* d = doctors.findByID(pr->getDoctorID());
                        cout << "Date: " << pr->getDate() << " | Doctor: " << d->getName() << " | Medicines: " << pr->getMedicines() << " | Notes: " << pr->getNotes() << endl;
                    }
                }

                // view bills
                else if (pChoice == 5)
                {
                    bool found = false;
                    float totalUnpaid = 0;
                    cout << "Bill ID | Appointment ID | Amount | Status | Date" << endl;
                    cout << "---------------------------------------------------" << endl;
                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getPatientID() == loggedPatient->getID())
                        {
                            cout << b->getID() << " | " << b->getAppointmentID() << " | PKR " << b->getAmount() << " | " << b->getStatus() << " | " << b->getDate() << endl;
                            if (b->getStatus() == "unpaid")
                                totalUnpaid += b->getAmount();
                            found = true;
                        }
                    }
                    if (!found) 
                        cout << "No bills found." << endl;
                    else        
                        cout << "Total outstanding: PKR " << totalUnpaid << endl;
                }

                // pay bills
                else if (pChoice == 6)
                {
                    bool hasUnpaid = false;
                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getPatientID() == loggedPatient->getID() && b->getStatus() == "unpaid")
                        {
                            cout << "Bill ID: " << b->getID() << " | Amount: PKR " << b->getAmount() << " | Date: " << b->getDate() << endl;
                            hasUnpaid = true;
                        }
                    }
                    if (!hasUnpaid) 
                    {
                        cout << "No unpaid bills." << endl; 
                        continue; 
                    }
                    cout << "Enter Bill ID to pay: ";
                    int billID;
                    if (!(cin >> billID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Bill ID." << endl;
                        continue;
                    }
                    Bill* bill = bills.findByID(billID);
                    if (!bill || bill->getPatientID() != loggedPatient->getID() || bill->getStatus() != "unpaid")
                    {
                        cout << "Invalid bill ID." << endl; continue;
                    }

                    try
                    {
                        if (loggedPatient->getBalance() < bill->getAmount())
                            throw InsufficientFundsException(loggedPatient->getBalance(), bill->getAmount());
                        *loggedPatient -= bill->getAmount();
                        bill->setStatus("paid");
                        FileHandler::updateBills(bills);
                        FileHandler::updatePatients(patients);
                        cout << "Bill paid. Remaining balance: PKR " << loggedPatient->getBalance() << endl;
                    }
                    catch (InsufficientFundsException& e) 
                    {
                        cout << e.what() << endl; 
                    }
                }

                // adding balance
                else if (pChoice == 7)
                {
                    while (true)
                    {
                        cout << "Enter amount (PKR): ";
                        float amount;
                        if (!(cin >> amount))
                        {
                            cin.clear();
                            cin.ignore(1000, '\n');
                            cout << "Invalid amount." << endl;
                            continue;
                        }
                        if (amount <= 0)
                        {
                            cout << "Amount must be positive." << endl;
                            continue;
                        }
                        *loggedPatient += amount;
                        FileHandler::updatePatients(patients);
                        cout << "Balance updated: PKR "<< loggedPatient->getBalance() << endl;
                        break;
                    }
                }
            }
        }

        // doctor login

        else if (choice == 2)
        {
            Doctor* loggedDoctor = nullptr;
            while (true)
            {
                cout << "Enter Doctor ID: ";
                int did;
                if (!(cin >> did))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid ID." << endl;
                    continue;
                }
                cout << "Enter Password: ";
                string pwd;
                cin >> pwd;
                if (pwd=="")
                {
                    cout << "Password cannot be empty." << endl;
                    continue;
                }
                Doctor* found = doctors.findByID(did);
                if (found && found->checkPassword(pwd)) 
                { 
                    loggedDoctor = found; 
                    FileHandler::logSecurityEvent("Doctor", to_string(did), "Success");
                    break;
                }
                else
                {
                    cout << "Invalid credentials." << endl;
                    try
                    { 
                        FileHandler::logSecurityEvent("Doctor", to_string(did), "Failed"); 
                    }
                    catch (...) {}
                }
            }

            if (!loggedDoctor) 
                continue;

            // docotr menu
            while (true)
            {
                cout << "Welcome, Dr. " << loggedDoctor->getName() << " | " << loggedDoctor->getSpecialization() << endl;
                cout << "--------------------------------------------" << endl;
                cout << "1. View Today's Appointments" << endl;
                cout << "2. Mark Appointment Complete" << endl;
                cout << "3. Mark Appointment No-Show" << endl;
                cout << "4. Write Prescription" << endl;
                cout << "5. View Patient Medical History" << endl;
                cout << "6. Logout" << endl;
                cout << "Enter choice: ";

                int dChoice;
                cin >> dChoice;
                if (!(Validator::isValidMenuChoice(dChoice, 1, 6)))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid choice. Enter 1-6." << endl;
                    continue;
                }

                if (dChoice == 6)
                    break;

                // today's appointments
                if (dChoice == 1)
                {
                    int index[100], count = 0;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getDoctorID() == loggedDoctor->getID() && Validator::isDateToday(a->getDate()))
                        {
                            index[count++] = i;
                        }
                    }
                    if (count == 0)
                    {
                        cout << "No appointments today." << endl;
                        continue;
                    }
                    cout << "ID | Patient | Slot | Status" << endl;
                    cout << "------------------------------" << endl;
                    for (int i = 0; i < count; i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(index[i]);
                        Patient* p = patients.findByID(a->getPatientID());
                        cout << a->getID() << " | " << p->getName() << " | " << a->getTimeSlot() << " | " << a->getStatus() << endl;
                    }
                }

                // completing appointments
                else if (dChoice == 2)
                {
                    bool hasPending = false;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getDoctorID() == loggedDoctor->getID() && a->getStatus() == "pending" && Validator::isDateToday(a->getDate()))
                        {
                            Patient* p = patients.findByID(a->getPatientID());
                            cout << a->getID() << " | " << p->getName() << " | " << a->getTimeSlot() << endl;
                            hasPending = true;
                        }
                    }
                    if (!hasPending)
                    {
                        cout << "No pending appointments today." << endl;
                        continue;
                    }
                    cout << "Enter Appointment ID: ";
                    int apptID;
                    if (!(cin >> apptID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Appointment ID." << endl;
                        continue;
                    }
                    Appointment* appt = appointments.findByID(apptID);
                    if (!appt || appt->getDoctorID() != loggedDoctor->getID() || appt->getStatus() != "pending" || !Validator::isDateToday(appt->getDate()))
                    {
                        cout << "Invalid appointment ID." << endl; continue;
                    }
                    appt->setStatus("completed");
                    FileHandler::updateAppointments(appointments);
                    cout << "Appointment marked as completed." << endl;
                }

                // no show thing
                else if (dChoice == 3)
                {
                    bool hasPending = false;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getDoctorID() == loggedDoctor->getID() && a->getStatus() == "pending" && Validator::isDateToday(a->getDate()))
                        {
                            Patient* p = patients.findByID(a->getPatientID());
                            cout << a->getID() << " | " << p->getName() << " | " << a->getTimeSlot() << endl;
                            hasPending = true;
                        }
                    }
                    if (!hasPending)
                    {
                        cout << "No pending appointments today." << endl;
                        continue;
                    }

                    cout << "Enter Appointment ID: ";
                    int apptID;
                    if (!(cin >> apptID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Appointment ID." << endl;
                        continue;
                    }
                    Appointment* appt = appointments.findByID(apptID);
                    if (!appt || appt->getDoctorID() != loggedDoctor->getID() || appt->getStatus() != "pending" || !Validator::isDateToday(appt->getDate()))
                    {
                        cout << "Invalid appointment ID." << endl; continue;
                    }
                    appt->setStatus("noshow");
                    FileHandler::updateAppointments(appointments);
                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getAppointmentID() == apptID)
                        {
                            b->setStatus("patient no-show");
                            break;
                        }
                    }
                    FileHandler::updateBills(bills);
                    cout << "Appointment marked as no-show." << endl;
                }

                // prescription
                else if (dChoice == 4)
                {
                    cout << "Enter Appointment ID: ";
                    int apptID;
                    if (!(cin >> apptID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Appointment ID." << endl;
                        continue;
                    }
                    Appointment* appt = appointments.findByID(apptID);
                    if (!appt || appt->getDoctorID() != loggedDoctor->getID() || appt->getStatus() != "completed")
                    {
                        cout << "Invalid appointment ID." << endl; continue;
                    }

                    bool alreadyWritten = false;
                    for (int i = 0; i < prescriptions.size(); i++)
                        if (prescriptions.getObjectAtIndex(i)->getAppointmentID() == apptID)
                        {
                            alreadyWritten = true;
                            break;
                        }
                    if (alreadyWritten)
                    {
                        cout << "Prescription already written." << endl;
                        continue;
                    }
                    cin.ignore();
                    string medicines, notes;
                    cout << "Enter medicines: ";
                    getline(cin, medicines);
                    if (medicines == "")
                    {
                        cout << "Medicines cannot be empty." << endl;
                        continue;
                    }
                    cout << "Enter notes: ";
                    getline(cin, notes);
                    int newPrescID = 1;
                    for (int i = 0; i < prescriptions.size(); i++)
                        if (prescriptions.getObjectAtIndex(i)->getID() >= newPrescID)
                            newPrescID = prescriptions.getObjectAtIndex(i)->getID() + 1;
                    Prescription newPresc(newPrescID, apptID, appt->getPatientID(), loggedDoctor->getID(), appt->getDate(), medicines, notes);
                    prescriptions.add(newPresc);
                    FileHandler::appendPrescription(newPresc);
                    cout << "Prescription saved." << endl;
                }

                // medical history of patient
                else if (dChoice == 5)
                {
                    cout << "Enter Patient ID: ";
                    int pid;
                    if (!(cin >> pid))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Patient ID." << endl;
                        continue;
                    }
                    Patient* p = patients.findByID(pid);
                    bool hasAccess = false;
                    if (p)
                    {
                        for (int i = 0; i < appointments.size(); i++)
                        {
                            Appointment* a = appointments.getObjectAtIndex(i);
                            if (a->getPatientID() == pid && a->getDoctorID() == loggedDoctor->getID() &&a->getStatus() == "completed")
                            {
                                hasAccess = true;
                                break;
                            }
                        }
                    }
                    if (!p || !hasAccess)
                    {
                        cout << "Access denied." << endl;
                        continue;
                    }
                    int index[100], count = 0;
                    for (int i = 0; i < prescriptions.size(); i++)
                    {
                        Prescription* pr = prescriptions.getObjectAtIndex(i);
                        if (pr->getPatientID() == pid &&pr->getDoctorID() == loggedDoctor->getID())
                        {
                            index[count++] = i;
                        }
                    }
                    if (count == 0)
                    {
                        cout << "No prescriptions found." << endl;
                        continue;
                    }
                    for (int i = 0; i < count; i++)
                    {
                        prescriptions.getObjectAtIndex(index[i])->display();
                    }
                }
            }
                    
        }

        // admin login

        else if (choice == 3)
        {
            bool loggedIn = false;

            while (true)
            {
                cout << "Enter Admin ID: ";
                int aid;
                if (!(cin >> aid))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid ID." << endl;
                    continue;
                }
                cout << "Enter Password: ";
                string pwd;
                cin >> pwd;
                if (pwd=="")
                {
                    cout << "Password cannot be empty." << endl;
                    continue;
                }
                if (admin.getID() == aid && admin.checkPassword(pwd)) 
                { 
                    loggedIn = true; 
                    FileHandler::logSecurityEvent("Admin", to_string(aid), "Success");
                    break;
                }
                else
                {
                    cout << "Invalid credentials."<< endl;
                    try 
                    { 
                        FileHandler::logSecurityEvent("Admin", to_string(aid), "Failed"); 
                    }
                    catch (...) {}
                }
            }

            if (!loggedIn)
                continue;

            // admin's menu
            while (true)
            {
                cout << endl<<"Admin Panel -- MediCore" << endl;
                cout << "----------------------------------" << endl;
                cout << "1.  Add Doctor" << endl;
                cout << "2.  Remove Doctor" << endl;
                cout << "3.  View All Patients" << endl;
                cout << "4.  View All Doctors" << endl;
                cout << "5.  View All Appointments" << endl;
                cout << "6.  View Unpaid Bills" << endl;
                cout << "7.  Discharge Patient" << endl;
                cout << "8.  View Security Log" << endl;
                cout << "9.  Generate Daily Report" << endl;
                cout << "10. Add Patient" << endl;
                cout << "11. Logout" << endl;
                cout << "Enter choice: ";

                int aChoice;
                cin >> aChoice;
                if ( !(Validator::isValidMenuChoice(aChoice, 1, 11)))
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Invalid choice. Enter 1-11." << endl;
                    continue;
                }

                if (aChoice == 11)
                    break;

                // add doctor
                if (aChoice == 1)
                {
                    cin.ignore();
                    string name, spec, contact, password;
                    float fee;

                    cout << "Enter name: ";
                    getline(cin, name);
                    if (name=="")
                    { 
                        cout << "Name cannot be empty." << endl;
                        continue; 
                    }
                    cout << "Enter specialization: ";
                    getline(cin, spec);
                    if (spec=="") 
                    {
                        cout << "Specialization cannot be empty." << endl;
                        continue; 
                    }
                    while (true)
                    {
                        cout << "Enter contact (11 digits): ";
                        cin >> contact;
                        if (Validator::isValidContact(contact))
                            break;
                        cout << "Invalid. Must be 11 digits." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter password (min 6 chars): ";
                        cin >> password;
                        if (Validator::isValidPassword(password))
                            break;
                        cout << "Invalid. At least 6 characters." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter consultation fee: ";
                        if (!(cin >> fee))
                        {
                            cin.clear();
                            cin.ignore(1000, '\n');
                            cout << "Invalid input." << endl;
                            continue;
                        }
                        if (fee > 0)
                            break;
                        cout << "Invalid. Must be positive." << endl;
                    }

                    int newDocID = 1;
                    for (int i = 0; i < doctors.size(); i++)
                        if (doctors.getObjectAtIndex(i)->getID() >= newDocID)
                            newDocID = doctors.getObjectAtIndex(i)->getID() + 1;

                    Doctor newDoc(newDocID, name, spec, contact, password, fee);
                    doctors.add(newDoc);
                    FileHandler::appendDoctor(newDoc);
                    cout << "Doctor added. ID: " << newDocID << endl;
                }

                // remove doctor
                else if (aChoice == 2)
                {
                    cout << "ID | Name | Specialization | Fee" << endl;
                    cout << "-----------------------------------" << endl;
                    for (int i = 0; i < doctors.size(); i++)
                    {
                        Doctor* d = doctors.getObjectAtIndex(i);
                        cout << d->getID() << " | " << d->getName() << " | " << d->getSpecialization() << " | PKR " << d->getFee() << endl;
                    }
                    cout << "Enter Doctor ID to remove: ";
                    int docID;
                    if (!(cin >> docID))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Doctor ID." << endl;
                        continue;
                    }
                    bool hasPending = false;
                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getDoctorID() == docID && a->getStatus() == "pending")
                        {
                            hasPending = true;
                            break;
                        }
                    }
                    if (hasPending)
                    { 
                        cout << "Cannot remove doctor with pending appointments." << endl;
                        continue;
                    }
                    FileHandler::deleteDoctor(docID, doctors);
                    cout << "Doctor removed." << endl;
                }

                // viewing all patients
                else if (aChoice == 3)
                {
                    cout << "ID | Name | Age | Gender | Contact | Balance | Unpaid Bills" << endl;
                    cout << "-------------------------------------------------------------" << endl;
                    for (int i = 0; i < patients.size(); i++)
                    {
                        Patient* p = patients.getObjectAtIndex(i);
                        int unpaidCount = 0;
                        for (int j = 0; j < bills.size(); j++)
                        {
                            Bill* b = bills.getObjectAtIndex(j);
                            if (b->getPatientID() == p->getID() && b->getStatus() == "unpaid")
                                unpaidCount++;
                        }
                        cout << p->getID() << " | " << p->getName() << " | " << p->getAge() << " | " << p->getGender() << " | " << p->getContact() << " | PKR " << p->getBalance() << " | " << unpaidCount << endl;
                    }
                }

                // viewing all doctors
                else if (aChoice == 4)
                {
                    cout << "ID | Name | Specialization | Contact | Fee" << endl;
                    cout << "--------------------------------------------" << endl;
                    for (int i = 0; i < doctors.size(); i++)
                    {
                        Doctor* d = doctors.getObjectAtIndex(i);
                        cout << d->getID() << " | " << d->getName() << " | " << d->getSpecialization() << " | " << d->getContact() << " | PKR " << d->getFee() << endl;
                    }
                }

                // viewing all appointments
                else if (aChoice == 5)
                {
                    cout << "ID | Patient | Doctor | Date | Slot | Status" << endl;
                    cout << "-----------------------------------------------" << endl;

                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        Patient* p = patients.findByID(a->getPatientID());
                        Doctor* d = doctors.findByID(a->getDoctorID());

                        cout << a->getID() << " | "<< p->getName() << " | "<< d->getName() << " | "<< a->getDate() << " | "<< a->getTimeSlot() << " | "<< a->getStatus() << endl;
                    }
                }

                // unpaid bills
                else if (aChoice == 6)
                {
                    bool anyUnpaid = false;
                    cout << "Bill ID | Patient | Amount | Date" << endl;
                    cout << "----------------------------------" << endl;
                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getStatus() == "unpaid")
                        {
                            Patient* p = patients.findByID(b->getPatientID());
                            string dateDisplay = b->getDate();
                            if (Validator::isDateOverdue(b->getDate(), 7))
                                dateDisplay += "Overdue";
                            cout << b->getID() << " | " << p->getName() << " | PKR " << b->getAmount() << " | " << dateDisplay << endl;
                            anyUnpaid = true;
                        }
                    }
                    if (!anyUnpaid)
                        cout << "No unpaid bills." << endl;
                }

                // discharging
                else if (aChoice == 7)
                {
                    cout << "Enter Patient ID: ";
                    int pid;
                    if (!(cin >> pid))
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Invalid Patient ID." << endl;
                        continue;
                    }
                    Patient* p = patients.findByID(pid);
                    if (!p) 
                    { 
                        cout << "Patient not found." << endl; 
                        continue; 
                    }

                    bool canDischarge = true;
                    for (int i = 0; i < bills.size() && canDischarge; i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getPatientID() == pid && b->getStatus() == "unpaid")
                        {
                            cout << "Cannot discharge: unpaid bills exist." << endl; 
                            canDischarge = false;
                        }
                    }
                    for (int i = 0; i < appointments.size() && canDischarge; i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getPatientID() == pid && a->getStatus() == "pending")
                        {
                            cout << "Cannot discharge: pending appointments exist." << endl; 
                            canDischarge = false;
                        }
                    }
                    if (canDischarge)
                    {
                        FileHandler::archivePatient(pid, patients, appointments, prescriptions, bills);
                        cout << "Patient discharged and archived." << endl;
                    }
                }

                // security log
                else if (aChoice == 8)
                {
                    FileHandler::displaySecurityLog();
                }

                // daily report
                else if (aChoice == 9)
                {
                    time_t t = time(0);
                    tm* now = localtime(&t);
                    char today[11];
                    strftime(today, 11, "%d-%m-%Y", now);
                    string todayStr(today);

                    int total = 0, pending = 0, completed = 0, noshow = 0, cancelled = 0;
                    float revenue = 0;

                    for (int i = 0; i < appointments.size(); i++)
                    {
                        Appointment* a = appointments.getObjectAtIndex(i);
                        if (a->getDate() == todayStr)
                        {
                            total++;
                            if (a->getStatus() == "pending")  
                                pending++;
                            else if (a->getStatus() == "completed") 
                                completed++;
                            else if (a->getStatus() == "noshow")   
                                noshow++;
                            else if (a->getStatus() == "cancelled") 
                                cancelled++;
                        }
                    }
                    for (int i = 0; i < bills.size(); i++)
                    {
                        Bill* b = bills.getObjectAtIndex(i);
                        if (b->getStatus() == "paid" && b->getDate() == todayStr)
                            revenue += b->getAmount();
                    }

                    cout << "----- Daily Report------ : " << todayStr << " == = " << endl;
                    cout << "Total: " << total << " Pending: " << pending << " Completed: " << completed << " No-show: " << noshow << " Cancelled: " << cancelled << endl;
                    cout << "Revenue: PKR " << revenue << endl;

                    cout << "Patients with unpaid bills:" << endl;
                    for (int i = 0; i < patients.size(); i++)
                    {
                        Patient* p = patients.getObjectAtIndex(i);
                        float owed = 0;
                        for (int j = 0; j < bills.size(); j++)
                        {
                            Bill* b = bills.getObjectAtIndex(j);
                            if (b->getPatientID() == p->getID() && b->getStatus() == "unpaid")
                                owed += b->getAmount();
                        }
                        if (owed > 0)
                            cout << p->getName() << " | Owed: PKR " << owed << endl;
                    }

                    cout << "Doctor summary:" << endl;
                    cout << "Doctor | Completed | Pending | No-show" << endl;
                    for (int i = 0; i < doctors.size(); i++)
                    {
                        Doctor* d = doctors.getObjectAtIndex(i);
                        int dc = 0, dp = 0, dn = 0;
                        for (int j = 0; j < appointments.size(); j++)
                        {
                            Appointment* a = appointments.getObjectAtIndex(j);
                            if (a->getDoctorID() == d->getID() && a->getDate() == todayStr)
                            {
                                if (a->getStatus() == "completed") 
                                    dc++;
                                else if (a->getStatus() == "pending")  
                                    dp++;
                                else if (a->getStatus() == "noshow")   
                                    dn++;
                            }
                        }
                        if (dc + dp + dn > 0)
                            cout << d->getName() << " | " << dc << " | " << dp << " | " << dn << endl;
                    }
                }

                // add patient
                else if (aChoice == 10)
                {
                    cin.ignore();
                    string name, contact, password;
                    char gender;
                    float balance = 0;
                    int age;

                    cout << "Enter name: ";
                    getline(cin, name);
                    if (name=="")
                    { 
                        cout << "Name cannot be empty." << endl; 
                        continue; 
                    }
                    while (true)
                    {
                        cout << "Enter age: ";
                        if (!(cin >> age))
                        { 
                            cin.clear();
                            cin.ignore(1000, '\n');
                            cout << "Invalid input." << endl;
                            continue; 
                        }
                        if (age > 0 && age < 150)
                            break;
                        cout << "Invalid age." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter gender (M/F): ";
                        if (!(cin >> gender))
                        { 
                            cin.clear(); 
                            cin.ignore(1000, '\n');
                            cout << "Invalid input." << endl; 
                            continue;
                        }
                        gender = toupper(gender);
                        if (gender == 'M' || gender == 'F') 
                            break;
                        cout << "Enter M or F." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter contact (11 digits): ";
                        cin >> contact;
                        if (Validator::isValidContact(contact))
                            break;
                        cout << "Invalid. Must be 11 digits." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter password (min 6 chars): ";
                        cin >> password;
                        if (Validator::isValidPassword(password)) break;
                        cout << "Invalid. At least 6 characters." << endl;
                    }
                    while (true)
                    {
                        cout << "Enter initial balance (PKR): ";
                        if (!(cin>>balance)) 
                        { 
                            cin.clear();
                            cin.ignore(1000, '\n'); 
                            cout << "Invalid input." << endl; 
                            continue;
                        }
                        if (balance>0)
                            break;
                        cout << "Invalid. Must be positive." << endl;
                    }

                    int newPatID = 1;
                    for (int i = 0; i < patients.size(); i++)
                        if (patients.getObjectAtIndex(i)->getID() >= newPatID)
                            newPatID = patients.getObjectAtIndex(i)->getID() + 1;

                    Patient newPat(newPatID, name, age, gender, contact, password, balance);
                    patients.add(newPat);
                    FileHandler::appendPatient(newPat);
                    cout << "Patient added. ID: " << newPatID << endl;
                }
            }
        }
    }

    cout << "Thank you for using MediCore. Goodbye!" << endl;
    return 0;
}


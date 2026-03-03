#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

class Hospital {
public:

    // ================= PATIENT =================

    void addPatient() {
        ofstream file("patients.txt", ios::app);

        int id, age;
        string name, disease;

        cout << "\nEnter Patient ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;
        cin.ignore();

        cout << "Enter Disease: ";
        getline(cin, disease);

        file << id << "|" << name << "|" << age << "|" << disease << endl;
        file.close();

        cout << "\n✅ Patient Added & Saved Successfully!\n";
    }

    void viewPatients() {
        ifstream file("patients.txt");
        string line;

        cout << "\n========== Patient Records ==========\n";

        while (getline(file, line)) {
            stringstream ss(line);
            string id, name, age, disease;

            getline(ss, id, '|');
            getline(ss, name, '|');
            getline(ss, age, '|');
            getline(ss, disease, '|');

            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "Disease: " << disease << endl;
            cout << "-------------------------------------\n";
        }

        file.close();
    }

    void searchPatient() {
        ifstream file("patients.txt");
        string line;
        int searchID;
        bool found = false;

        cout << "\nEnter Patient ID to Search: ";
        cin >> searchID;

        while (getline(file, line)) {
            stringstream ss(line);
            string id;

            getline(ss, id, '|');

            if (stoi(id) == searchID) {
                cout << "\n✅ Patient Found:\n";

                string name, age, disease;
                getline(ss, name, '|');
                getline(ss, age, '|');
                getline(ss, disease, '|');

                cout << "Name: " << name << endl;
                cout << "Age: " << age << endl;
                cout << "Disease: " << disease << endl;

                found = true;
                break;
            }
        }

        if (!found)
            cout << "❌ Patient Not Found.\n";

        file.close();
    }

    // ================= DOCTOR =================

    void addDoctor() {
        ofstream file("doctors.txt", ios::app);

        int id;
        string name, specialization;

        cout << "\nEnter Doctor ID: ";
        cin >> id;
        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Specialization: ";
        getline(cin, specialization);

        file << id << "|" << name << "|" << specialization << endl;
        file.close();

        cout << "\n✅ Doctor Added & Saved Successfully!\n";
    }

    void viewDoctors() {
        ifstream file("doctors.txt");
        string line;

        cout << "\n========== Doctor Records ==========\n";

        while (getline(file, line)) {
            stringstream ss(line);
            string id, name, specialization;

            getline(ss, id, '|');
            getline(ss, name, '|');
            getline(ss, specialization, '|');

            cout << "ID: " << id << endl;
            cout << "Name: " << name << endl;
            cout << "Specialization: " << specialization << endl;
            cout << "-------------------------------------\n";
        }

        file.close();
    }

    // ================= APPOINTMENT =================

    void bookAppointment() {
        ofstream file("appointments.txt", ios::app);

        int pid, did;
        string date;

        cout << "\nEnter Patient ID: ";
        cin >> pid;

        cout << "Enter Doctor ID: ";
        cin >> did;
        cin.ignore();

        cout << "Enter Date (DD/MM/YYYY): ";
        getline(cin, date);

        file << pid << "|" << did << "|" << date << endl;
        file.close();

        cout << "\n✅ Appointment Booked & Saved Successfully!\n";
    }

    void viewAppointments() {
        ifstream file("appointments.txt");
        string line;

        cout << "\n========== Appointment Records ==========\n";

        while (getline(file, line)) {
            stringstream ss(line);
            string pid, did, date;

            getline(ss, pid, '|');
            getline(ss, did, '|');
            getline(ss, date, '|');

            cout << "Patient ID: " << pid << endl;
            cout << "Doctor ID: " << did << endl;
            cout << "Date: " << date << endl;
            cout << "-----------------------------------------\n";
        }

        file.close();
    }
};

int main() {
    Hospital h;
    int choice;

    do {
        cout << "\n=================================\n";
        cout << "   HOSPITAL MANAGEMENT SYSTEM\n";
        cout << "=================================\n";
        cout << "1. Add Patient\n";
        cout << "2. View Patients\n";
        cout << "3. Search Patient\n";
        cout << "4. Add Doctor\n";
        cout << "5. View Doctors\n";
        cout << "6. Book Appointment\n";
        cout << "7. View Appointments\n";
        cout << "0. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: h.addPatient(); break;
        case 2: h.viewPatients(); break;
        case 3: h.searchPatient(); break;
        case 4: h.addDoctor(); break;
        case 5: h.viewDoctors(); break;
        case 6: h.bookAppointment(); break;
        case 7: h.viewAppointments(); break;
        case 0: cout << "\nExiting System...\n"; break;
        default: cout << "\nInvalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}
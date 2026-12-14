#include <iostream>
#include <string>
#include <thread>
#include <chrono>

using namespace std;

void loading(const string& message) {
    cout << "\n" << message << '\n';

    for (int progress = 0; progress <= 100; progress += 10) {
        cout << "\r[";

        for (int i = 0; i < 10; ++i) {
            cout << (i < progress / 10 ? '#' : ' ');
        }

        cout << "] " << progress << "%" << flush;
        this_thread::sleep_for(chrono::milliseconds(180));
    }

    cout << '\n';
}

int main() {
    string target;
    int choice = 0;

    cout << "====================================\n";
    cout << "       CYBER HACKER v999.0 PRO\n";
    cout << "====================================\n\n";

    cout << "[1] Hack refrigerator\n";
    cout << "[2] Hack washing machine\n";
    cout << "[3] Hack microwave\n";
    cout << "[4] Hack school computer\n\n";

    cout << "Choose your target (1-4): ";
    cin >> choice;

    cout << "Enter target name: ";
    cin >> target;

    loading("Connecting to satellite...");
    loading("Bypassing refrigerator firewall...");
    loading("Decrypting mayonnaise...");
    loading("Downloading secret sausage...");

    cout << "\n\n";
    cout << "ACCESS GRANTED!!!\n";
    cout << "DEVICE SUCCESSFULLY HACKED!\n\n";

    cout << "===== SECRET REPORT =====\n";
    cout << "Target: " << target << '\n';
    cout << "Password: 1234\n";
    cout << "Secret data: 2 sausages\n";
    cout << "Milk status: EXPIRED\n\n";

    cout << "WARNING: MOM HAS DETECTED YOU!\n";
    cout << "SYSTEM SHUTTING DOWN...\n\n";
    cout << "(Just a joke. Nothing was actually hacked.)\n";

    return 0;
}

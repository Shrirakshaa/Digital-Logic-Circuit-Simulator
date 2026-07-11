#include <iostream>
using namespace std;

// Function for AND Gate
void andGate()
{
    int A, B;
    cout << "\n----- AND Gate -----\n";
    cout << "Enter Input A (0 or 1): ";
    cin >> A;
    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << (A && B) << endl;
}

// Function for OR Gate
void orGate()
{
    int A, B;
    cout << "\n----- OR Gate -----\n";
    cout << "Enter Input A (0 or 1): ";
    cin >> A;
    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << (A || B) << endl;
}

// Function for NOT Gate
void notGate()
{
    int A;
    cout << "\n----- NOT Gate -----\n";
    cout << "Enter Input (0 or 1): ";
    cin >> A;

    cout << "Output = " << (!A) << endl;
}

// Function for NAND Gate
void nandGate()
{
    int A, B;
    cout << "\n----- NAND Gate -----\n";
    cout << "Enter Input A (0 or 1): ";
    cin >> A;
    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << !(A && B) << endl;
}

// Function for NOR Gate
void norGate()
{
    int A, B;
    cout << "\n----- NOR Gate -----\n";

    cout << "Enter Input A (0 or 1): ";
    cin >> A;

    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << !(A || B) << endl;
}

// Function for XOR Gate
void xorGate()
{
    int A, B;
    cout << "\n----- XOR Gate -----\n";

    cout << "Enter Input A (0 or 1): ";
    cin >> A;

    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << (A ^ B) << endl;
}

// Function for XNOR Gate
void xnorGate()
{
    int A, B;
    cout << "\n----- XNOR Gate -----\n";

    cout << "Enter Input A (0 or 1): ";
    cin >> A;

    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Output = " << !(A ^ B) << endl;
}

// Function for Half Adder
void halfAdder()
{
    int A, B;
    int Sum, Carry;

    cout << "\n----- HALF ADDER -----\n";

    cout << "Enter Input A (0 or 1): ";
    cin >> A;

    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    Sum = A ^ B;
    Carry = A & B;

    cout << "\nSum = " << Sum << endl;
    cout << "Carry = " << Carry << endl;
}

// Function for Full Adder
void fullAdder()
{
    int A, B, Cin;
    int Sum, Carry;

    cout << "\n----- FULL ADDER -----\n";

    cout << "Enter Input A (0 or 1): ";
    cin >> A;

    cout << "Enter Input B (0 or 1): ";
    cin >> B;

    cout << "Enter Carry Input (0 or 1): ";
    cin >> Cin;

    Sum = A ^ B ^ Cin;

    Carry = (A & B) | (B & Cin) | (A & Cin);

    cout << "\nSum = " << Sum << endl;
    cout << "Carry = " << Carry << endl;
}

int main()
{
    int choice;

    while (true)
    {
        cout << "\n======================================" << endl;
        cout << " DIGITAL LOGIC CIRCUIT SIMULATOR" << endl;
        cout << "======================================" << endl;

        cout << "1. AND Gate" << endl;
        cout << "2. OR Gate" << endl;
        cout << "3. NOT Gate" << endl;
        cout << "4. NAND Gate" << endl;
        cout << "5. NOR Gate" << endl;
        cout << "6. XOR Gate" << endl;
        cout << "7. XNOR Gate" << endl;
        cout << "8. Half adder" << endl;
        cout << "9. Full Adder" << endl;
        cout << "10. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            andGate();
            break;

        case 2:
            orGate();
            break;

        case 3:
            notGate();
            break;

        case 4:
            nandGate();
            break;

        case 5:
            norGate();
            break;

        case 6:
            xorGate();
            break;

        case 7:
            xnorGate();
            break;

        case 8:
            halfAdder();
            break;

        case 9:
            fullAdder();
            break;

        case 10:
            cout << "\nThank you for using the simulator!\n";
            return 0;

        default:
            cout << "\nInvalid Choice! Please try again.\n";
        }
    }
}
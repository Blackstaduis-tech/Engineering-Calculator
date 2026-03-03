#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {

    // ===== VARIABLES =====
    string department = "Mechatronics Engineering";
    int    mainChoice, subChoice;
    float  a, b, c, result;
    char   menuAgain;

    // ===== HEADER =====
    cout << "===============================================" << endl;
    cout << "      MECHATRONICS ENGINEERING CALCULATOR     " << endl;
    cout << "===============================================" << endl;
    cout << "  Dept : " << department                        << endl;
    cout << "  NOTE : Choose what you want to FIND!         " << endl;
    cout << "===============================================" << endl;

    do {
        // ===== MAIN MENU =====
        cout << "\n===============================================" << endl;
        cout << "                 MAIN MENU                    " << endl;
        cout << "===============================================" << endl;
        cout << "  1. Electrical    (Ohm's Law, Power, Current)" << endl;
        cout << "  2. Mechanical    (Force, Torque, Pressure)  " << endl;
        cout << "  3. Thermal       (Heat, Temperature)        " << endl;
        cout << "  4. Mathematics   (Area, Volume, Pythagoras) " << endl;
        cout << "  5. Electronics   (Capacitance, Resistance)  " << endl;
        cout << "  6. Circuit Analysis (KVL, KCL, Thevenin)   " << endl;
        cout << "  7. Exit                                     " << endl;
        cout << "===============================================" << endl;
        cout << "  Enter choice (1-7): ";
        cin  >> mainChoice;

        if (mainChoice == 7) {
            cout << "\n===============================================" << endl;
            cout << "   Thank you for using Engineering Calculator  " << endl;
            cout << "        Mechatronics Engineering               " << endl;
            cout << "===============================================" << endl;
            break;
        }

        // ===================================================
        // ===== 1. ELECTRICAL =====
        // ===================================================
        if (mainChoice == 1) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "            ELECTRICAL CALCULATOR             " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1.  Find VOLTAGE       (need I & R)         " << endl;
            cout << "  2.  Find CURRENT       (need V & R)         " << endl;
            cout << "  3.  Find RESISTANCE    (need V & I)         " << endl;
            cout << "  4.  Find POWER         (need V & I)         " << endl;
            cout << "  5.  Find VOLTAGE(Power)(need P & I)         " << endl;
            cout << "  6.  Find CURRENT(Power)(need P & V)         " << endl;
            cout << "  7.  Find ENERGY        (need P & T)         " << endl;
            cout << "  8.  Find POWER(from R) (need I & R)         " << endl;
            cout << "  9.  Find CHARGE        (need I & T)         " << endl;
            cout << "  10. Find CAP(Series)   (need C1 & C2)       " << endl;
            cout << "  11. Find CAP(Parallel) (need C1 & C2)       " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Current (A)     : "; cin >> a;
                cout << "  Enter Resistance (Ω)  : "; cin >> b;
                result = a * b;
                cout << "\n  VOLTAGE = " << a << " x " << b << " = " << result << " V" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Voltage (V)     : "; cin >> a;
                cout << "  Enter Resistance (Ω)  : "; cin >> b;
                result = a / b;
                cout << "\n  CURRENT = " << a << " / " << b << " = " << result << " A" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Voltage (V)     : "; cin >> a;
                cout << "  Enter Current (A)     : "; cin >> b;
                result = a / b;
                cout << "\n  RESISTANCE = " << a << " / " << b << " = " << result << " Ω" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Voltage (V)     : "; cin >> a;
                cout << "  Enter Current (A)     : "; cin >> b;
                result = a * b;
                cout << "\n  POWER = " << a << " x " << b << " = " << result << " W" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter Power (W)       : "; cin >> a;
                cout << "  Enter Current (A)     : "; cin >> b;
                result = a / b;
                cout << "\n  VOLTAGE = " << a << " / " << b << " = " << result << " V" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter Power (W)       : "; cin >> a;
                cout << "  Enter Voltage (V)     : "; cin >> b;
                result = a / b;
                cout << "\n  CURRENT = " << a << " / " << b << " = " << result << " A" << endl;
            } else if (subChoice == 7) {
                cout << "  Enter Power (W)       : "; cin >> a;
                cout << "  Enter Time (hrs)      : "; cin >> b;
                result = a * b;
                cout << "\n  ENERGY = " << a << " x " << b << " = " << result << " Wh" << endl;
            } else if (subChoice == 8) {
                cout << "  Enter Current (A)     : "; cin >> a;
                cout << "  Enter Resistance (Ω)  : "; cin >> b;
                result = a * a * b;
                cout << "\n  POWER = " << a << "² x " << b << " = " << result << " W" << endl;
            } else if (subChoice == 9) {
                cout << "  Enter Current (A)     : "; cin >> a;
                cout << "  Enter Time (s)        : "; cin >> b;
                result = a * b;
                cout << "\n  CHARGE = " << a << " x " << b << " = " << result << " C" << endl;
            } else if (subChoice == 10) {
                cout << "  Enter C1 (F)          : "; cin >> a;
                cout << "  Enter C2 (F)          : "; cin >> b;
                result = 1 / ((1 / a) + (1 / b));
                cout << "\n  SERIES CAP = 1/(1/" << a << "+1/" << b << ") = " << result << " F" << endl;
            } else if (subChoice == 11) {
                cout << "  Enter C1 (F)          : "; cin >> a;
                cout << "  Enter C2 (F)          : "; cin >> b;
                result = a + b;
                cout << "\n  PARALLEL CAP = " << a << " + " << b << " = " << result << " F" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        // ===================================================
        // ===== 2. MECHANICAL =====
        // ===================================================
        } else if (mainChoice == 2) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "            MECHANICAL CALCULATOR             " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1.  Find FORCE          (need m & a)        " << endl;
            cout << "  2.  Find MASS           (need F & a)        " << endl;
            cout << "  3.  Find ACCELERATION   (need F & m)        " << endl;
            cout << "  4.  Find TORQUE         (need F & d)        " << endl;
            cout << "  5.  Find FORCE(Torque)  (need T & d)        " << endl;
            cout << "  6.  Find PRESSURE       (need F & A)        " << endl;
            cout << "  7.  Find FORCE(Pressure)(need P & A)        " << endl;
            cout << "  8.  Find WORK DONE      (need F & d)        " << endl;
            cout << "  9.  Find POWER          (need W & t)        " << endl;
            cout << "  10. Find VELOCITY       (need d & t)        " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Mass (kg)          : "; cin >> a;
                cout << "  Enter Acceleration (m/s²): "; cin >> b;
                result = a * b;
                cout << "\n  FORCE = " << a << " x " << b << " = " << result << " N" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Force (N)          : "; cin >> a;
                cout << "  Enter Acceleration (m/s²): "; cin >> b;
                result = a / b;
                cout << "\n  MASS = " << a << " / " << b << " = " << result << " kg" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Force (N)          : "; cin >> a;
                cout << "  Enter Mass (kg)          : "; cin >> b;
                result = a / b;
                cout << "\n  ACCELERATION = " << a << " / " << b << " = " << result << " m/s²" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Force (N)          : "; cin >> a;
                cout << "  Enter Distance (m)       : "; cin >> b;
                result = a * b;
                cout << "\n  TORQUE = " << a << " x " << b << " = " << result << " Nm" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter Torque (Nm)        : "; cin >> a;
                cout << "  Enter Distance (m)       : "; cin >> b;
                result = a / b;
                cout << "\n  FORCE = " << a << " / " << b << " = " << result << " N" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter Force (N)          : "; cin >> a;
                cout << "  Enter Area (m²)          : "; cin >> b;
                result = a / b;
                cout << "\n  PRESSURE = " << a << " / " << b << " = " << result << " Pa" << endl;
            } else if (subChoice == 7) {
                cout << "  Enter Pressure (Pa)      : "; cin >> a;
                cout << "  Enter Area (m²)          : "; cin >> b;
                result = a * b;
                cout << "\n  FORCE = " << a << " x " << b << " = " << result << " N" << endl;
            } else if (subChoice == 8) {
                cout << "  Enter Force (N)          : "; cin >> a;
                cout << "  Enter Distance (m)       : "; cin >> b;
                result = a * b;
                cout << "\n  WORK DONE = " << a << " x " << b << " = " << result << " J" << endl;
            } else if (subChoice == 9) {
                cout << "  Enter Work Done (J)      : "; cin >> a;
                cout << "  Enter Time (s)           : "; cin >> b;
                result = a / b;
                cout << "\n  POWER = " << a << " / " << b << " = " << result << " W" << endl;
            } else if (subChoice == 10) {
                cout << "  Enter Distance (m)       : "; cin >> a;
                cout << "  Enter Time (s)           : "; cin >> b;
                result = a / b;
                cout << "\n  VELOCITY = " << a << " / " << b << " = " << result << " m/s" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        // ===================================================
        // ===== 3. THERMAL =====
        // ===================================================
        } else if (mainChoice == 3) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "             THERMAL CALCULATOR               " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1. Find FAHRENHEIT     (need Celsius)        " << endl;
            cout << "  2. Find CELSIUS        (need Fahrenheit)     " << endl;
            cout << "  3. Find KELVIN         (need Celsius)        " << endl;
            cout << "  4. Find CELSIUS        (need Kelvin)         " << endl;
            cout << "  5. Find HEAT ENERGY    (need m, c & ΔT)      " << endl;
            cout << "  6. Find HEAT POWER     (need Q & t)          " << endl;
            cout << "  7. Find TEMP CHANGE    (need Q, m & c)       " << endl;
            cout << "  8. Find MASS           (need Q, c & ΔT)      " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Celsius (°C)    : "; cin >> a;
                result = (a * 9 / 5) + 32;
                cout << "\n  FAHRENHEIT = " << a << "°C = " << result << "°F" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Fahrenheit (°F) : "; cin >> a;
                result = (a - 32) * 5 / 9;
                cout << "\n  CELSIUS = " << a << "°F = " << result << "°C" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Celsius (°C)    : "; cin >> a;
                result = a + 273.15;
                cout << "\n  KELVIN = " << a << "°C = " << result << " K" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Kelvin (K)      : "; cin >> a;
                result = a - 273.15;
                cout << "\n  CELSIUS = " << a << "K = " << result << "°C" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter Mass (kg)           : "; cin >> a;
                cout << "  Enter Specific Heat (J/kg): "; cin >> b;
                cout << "  Enter Temp Change (°C)    : "; cin >> c;
                result = a * b * c;
                cout << "\n  HEAT ENERGY = " << a << " x " << b << " x " << c << " = " << result << " J" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter Heat Energy (J) : "; cin >> a;
                cout << "  Enter Time (s)        : "; cin >> b;
                result = a / b;
                cout << "\n  HEAT POWER = " << a << " / " << b << " = " << result << " W" << endl;
            } else if (subChoice == 7) {
                cout << "  Enter Heat Energy (J) : "; cin >> a;
                cout << "  Enter Mass (kg)       : "; cin >> b;
                cout << "  Enter Spec Heat(J/kg) : "; cin >> c;
                result = a / (b * c);
                cout << "\n  TEMP CHANGE = " << a << "/(" << b << "x" << c << ") = " << result << " °C" << endl;
            } else if (subChoice == 8) {
                cout << "  Enter Heat Energy (J) : "; cin >> a;
                cout << "  Enter Spec Heat(J/kg) : "; cin >> b;
                cout << "  Enter Temp Change(°C) : "; cin >> c;
                result = a / (b * c);
                cout << "\n  MASS = " << a << "/(" << b << "x" << c << ") = " << result << " kg" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        // ===================================================
        // ===== 4. MATHEMATICS =====
        // ===================================================
        } else if (mainChoice == 4) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "           MATHEMATICS CALCULATOR             " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1. Find AREA of Circle     (need r)          " << endl;
            cout << "  2. Find RADIUS of Circle   (need A)          " << endl;
            cout << "  3. Find AREA of Rectangle  (need l & w)      " << endl;
            cout << "  4. Find AREA of Triangle   (need b & h)      " << endl;
            cout << "  5. Find VOLUME of Cylinder (need r & h)      " << endl;
            cout << "  6. Find VOLUME of Sphere   (need r)          " << endl;
            cout << "  7. Find HYPOTENUSE         (need a & b)      " << endl;
            cout << "  8. Find SIDE of Triangle   (need c & a)      " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Radius (m)      : "; cin >> a;
                result = 3.14159 * a * a;
                cout << "\n  AREA = π x " << a << "² = " << result << " m²" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Area (m²)       : "; cin >> a;
                result = sqrt(a / 3.14159);
                cout << "\n  RADIUS = √(" << a << "/π) = " << result << " m" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Length (m)      : "; cin >> a;
                cout << "  Enter Width (m)       : "; cin >> b;
                result = a * b;
                cout << "\n  AREA = " << a << " x " << b << " = " << result << " m²" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Base (m)        : "; cin >> a;
                cout << "  Enter Height (m)      : "; cin >> b;
                result = 0.5 * a * b;
                cout << "\n  AREA = 0.5 x " << a << " x " << b << " = " << result << " m²" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter Radius (m)      : "; cin >> a;
                cout << "  Enter Height (m)      : "; cin >> b;
                result = 3.14159 * a * a * b;
                cout << "\n  VOLUME = π x " << a << "² x " << b << " = " << result << " m³" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter Radius (m)      : "; cin >> a;
                result = (4.0 / 3.0) * 3.14159 * a * a * a;
                cout << "\n  VOLUME = 4/3 x π x " << a << "³ = " << result << " m³" << endl;
            } else if (subChoice == 7) {
                cout << "  Enter Side a (m)      : "; cin >> a;
                cout << "  Enter Side b (m)      : "; cin >> b;
                result = sqrt((a * a) + (b * b));
                cout << "\n  HYPOTENUSE = √(" << a << "²+" << b << "²) = " << result << " m" << endl;
            } else if (subChoice == 8) {
                cout << "  Enter Hypotenuse c (m): "; cin >> a;
                cout << "  Enter Side a (m)      : "; cin >> b;
                result = sqrt((a * a) - (b * b));
                cout << "\n  SIDE b = √(" << a << "²-" << b << "²) = " << result << " m" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        // ===================================================
        // ===== 5. ELECTRONICS =====
        // ===================================================
        } else if (mainChoice == 5) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "           ELECTRONICS CALCULATOR             " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1.  Find CHARGE            (need C & V)      " << endl;
            cout << "  2.  Find CAPACITANCE       (need Q & V)      " << endl;
            cout << "  3.  Find VOLTAGE(Cap)      (need Q & C)      " << endl;
            cout << "  4.  Find ENERGY(Cap)       (need C & V)      " << endl;
            cout << "  5.  Find R SERIES          (need R1 & R2)    " << endl;
            cout << "  6.  Find R PARALLEL        (need R1 & R2)    " << endl;
            cout << "  7.  Find FREQUENCY         (need T)          " << endl;
            cout << "  8.  Find PERIOD            (need f)          " << endl;
            cout << "  9.  Find INDUCTANCE(XL)    (need f & L)      " << endl;
            cout << "  10. Find IMPEDANCE         (need R & X)      " << endl;
            cout << "  11. Find TRANSISTOR GAIN   (need Ic & Ib)    " << endl;
            cout << "  12. Find RESONANT FREQ     (need L & C)      " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Capacitance (F) : "; cin >> a;
                cout << "  Enter Voltage (V)     : "; cin >> b;
                result = a * b;
                cout << "\n  CHARGE = " << a << " x " << b << " = " << result << " C" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Charge (C)      : "; cin >> a;
                cout << "  Enter Voltage (V)     : "; cin >> b;
                result = a / b;
                cout << "\n  CAPACITANCE = " << a << " / " << b << " = " << result << " F" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Charge (C)      : "; cin >> a;
                cout << "  Enter Capacitance (F) : "; cin >> b;
                result = a / b;
                cout << "\n  VOLTAGE = " << a << " / " << b << " = " << result << " V" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Capacitance (F) : "; cin >> a;
                cout << "  Enter Voltage (V)     : "; cin >> b;
                result = 0.5 * a * b * b;
                cout << "\n  ENERGY = 0.5 x " << a << " x " << b << "² = " << result << " J" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter R1 (Ω)          : "; cin >> a;
                cout << "  Enter R2 (Ω)          : "; cin >> b;
                result = a + b;
                cout << "\n  SERIES R = " << a << " + " << b << " = " << result << " Ω" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter R1 (Ω)          : "; cin >> a;
                cout << "  Enter R2 (Ω)          : "; cin >> b;
                result = (a * b) / (a + b);
                cout << "\n  PARALLEL R = (" << a << "x" << b << ")/(" << a << "+" << b << ") = " << result << " Ω" << endl;
            } else if (subChoice == 7) {
                cout << "  Enter Period (s)      : "; cin >> a;
                result = 1 / a;
                cout << "\n  FREQUENCY = 1/" << a << " = " << result << " Hz" << endl;
            } else if (subChoice == 8) {
                cout << "  Enter Frequency (Hz)  : "; cin >> a;
                result = 1 / a;
                cout << "\n  PERIOD = 1/" << a << " = " << result << " s" << endl;
            } else if (subChoice == 9) {
                cout << "  Enter Frequency (Hz)  : "; cin >> a;
                cout << "  Enter Inductance (H)  : "; cin >> b;
                result = 2 * 3.14159 * a * b;
                cout << "\n  XL = 2π x " << a << " x " << b << " = " << result << " Ω" << endl;
            } else if (subChoice == 10) {
                cout << "  Enter Resistance (Ω)  : "; cin >> a;
                cout << "  Enter Reactance (Ω)   : "; cin >> b;
                result = sqrt((a * a) + (b * b));
                cout << "\n  IMPEDANCE = √(" << a << "²+" << b << "²) = " << result << " Ω" << endl;
            } else if (subChoice == 11) {
                cout << "  Enter Collector I (A) : "; cin >> a;
                cout << "  Enter Base I (A)      : "; cin >> b;
                result = a / b;
                cout << "\n  TRANSISTOR GAIN = " << a << "/" << b << " = " << result << endl;
            } else if (subChoice == 12) {
                cout << "  Enter Inductance (H)  : "; cin >> a;
                cout << "  Enter Capacitance (F) : "; cin >> b;
                result = 1 / (2 * 3.14159 * sqrt(a * b));
                cout << "\n  RESONANT FREQ = 1/(2π√(" << a << "x" << b << ")) = " << result << " Hz" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        // ===================================================
        // ===== 6. CIRCUIT ANALYSIS =====
        // ===================================================
        } else if (mainChoice == 6) {
            cout << "\n-----------------------------------------------" << endl;
            cout << "          CIRCUIT ANALYSIS CALCULATOR         " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  What are you solving for?                   " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  1. Find KVL BALANCE        (need Vs,V1,V2)  " << endl;
            cout << "  2. Find KCL BALANCE        (need Is,I1,I2)  " << endl;
            cout << "  3. Find THEVENIN VOLTAGE   (need Voc)       " << endl;
            cout << "  4. Find THEVENIN RESISTANCE(need Voc & Isc) " << endl;
            cout << "  5. Find OUTPUT VOLTAGE     (need Vin,R1,R2) " << endl;
            cout << "  6. Find BRANCH CURRENT     (need It,R1,R2)  " << endl;
            cout << "-----------------------------------------------" << endl;
            cout << "  Enter choice: ";
            cin  >> subChoice;

            if (subChoice == 1) {
                cout << "  Enter Source Voltage (V)  : "; cin >> a;
                cout << "  Enter Voltage Drop 1 (V)  : "; cin >> b;
                cout << "  Enter Voltage Drop 2 (V)  : "; cin >> c;
                result = a - b - c;
                cout << "\n  KVL = " << a << " - " << b << " - " << c << " = " << result << " V" << endl;
                if (result == 0) cout << "  Loop is perfectly balanced!" << endl;
                else             cout << "  Remaining voltage = " << result << " V" << endl;
            } else if (subChoice == 2) {
                cout << "  Enter Current In  (A)     : "; cin >> a;
                cout << "  Enter Current Out 1 (A)   : "; cin >> b;
                cout << "  Enter Current Out 2 (A)   : "; cin >> c;
                result = a - b - c;
                cout << "\n  KCL = " << a << " - " << b << " - " << c << " = " << result << " A" << endl;
                if (result == 0) cout << "  Node is perfectly balanced!" << endl;
                else             cout << "  Remaining current = " << result << " A" << endl;
            } else if (subChoice == 3) {
                cout << "  Enter Open Circuit Voltage : "; cin >> a;
                result = a;
                cout << "\n  THEVENIN VOLTAGE = " << result << " V" << endl;
            } else if (subChoice == 4) {
                cout << "  Enter Open Circuit V (V)  : "; cin >> a;
                cout << "  Enter Short Circuit I (A) : "; cin >> b;
                result = a / b;
                cout << "\n  THEVENIN R = " << a << " / " << b << " = " << result << " Ω" << endl;
            } else if (subChoice == 5) {
                cout << "  Enter Input Voltage (V)   : "; cin >> a;
                cout << "  Enter R1 (Ω)              : "; cin >> b;
                cout << "  Enter R2 (Ω)              : "; cin >> c;
                result = a * (c / (b + c));
                cout << "\n  VOUT = " << a << "x(" << c << "/(" << b << "+" << c << ")) = " << result << " V" << endl;
            } else if (subChoice == 6) {
                cout << "  Enter Total Current (A)   : "; cin >> a;
                cout << "  Enter R1 (Ω)              : "; cin >> b;
                cout << "  Enter R2 (Ω)              : "; cin >> c;
                result = a * (c / (b + c));
                cout << "\n  BRANCH I = " << a << "x(" << c << "/(" << b << "+" << c << ")) = " << result << " A" << endl;
            } else {
                cout << "  Invalid choice!" << endl;
            }

        } else {
            cout << "  Invalid choice! Enter 1-7." << endl;
        }

        // ===== NEXT ACTION =====
        cout << "\n-----------------------------------------------" << endl;
        cout << "  What do you want to do next?                 " << endl;
        cout << "  y = Back to Main Menu                        " << endl;
        cout << "  n = Exit Program                             " << endl;
        cout << "-----------------------------------------------" << endl;
        cout << "  Enter choice (y/n): ";
        cin  >> menuAgain;

        if (menuAgain == 'y' || menuAgain == 'Y') {
            cout << "\n  Going back to main menu..." << endl;
        } else {
            cout << "\n===============================================" << endl;
            cout << "   Thank you for using Engineering Calculator  " << endl;
            cout << "        Mechatronics Engineering               " << endl;
            cout << "===============================================" << endl;
        }

    } while (menuAgain == 'y' || menuAgain == 'Y');

    return 0;
}

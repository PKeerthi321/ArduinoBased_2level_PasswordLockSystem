# Two-Level Password Security System

A dual-authentication security system developed using Arduino Uno, keypad, LCD display, and buzzer alert mechanisms. The system enhances access control by implementing two levels of password verification, providing improved security compared to traditional single-password authentication systems.

## Overview

Access control systems play a crucial role in securing restricted areas and sensitive resources. This project introduces a Two-Level Password Security System that requires users to successfully pass two authentication stages before access is granted.

The system utilizes an Arduino Uno microcontroller, a matrix keypad for password entry, an LCD display for user interaction, and a buzzer for security alerts. The design demonstrates embedded system integration and secure authentication techniques suitable for educational, residential, and industrial applications.

## Features

* Two-Level Password Authentication
* Secure Access Control
* Matrix Keypad Input
* LCD-Based User Interface
* Buzzer Alert System
* Unauthorized Access Detection
* Password Verification Logic
* Embedded Real-Time Processing
* User-Friendly Operation

## Hardware Components

| Component        | Purpose             |
| ---------------- | ------------------- |
| Arduino Uno      | Main Controller     |
| 4x4 Keypad       | Password Input      |
| 16x2 LCD Display | User Interface      |
| Buzzer           | Alert Notifications |
| Power Supply     | System Power        |

## System Architecture

```text
User Input
    │
    ▼
 Keypad Entry
    │
    ▼
Level 1 Authentication
    │
 ┌──┴──┐
 │Pass │
 └──┬──┘
    ▼
Level 2 Authentication
    │
 ┌──┴──┐
 │Pass │
 └──┬──┘
    ▼
Access Granted

Authentication Failure
        │
        ▼
 Buzzer Alert Activated
```

## Working Principle

1. User enters the first password using the keypad.
2. The system verifies the entered credentials.
3. If Level 1 authentication is successful, the user proceeds to Level 2 verification.
4. The second password is entered and validated.
5. Access is granted only when both passwords are correct.
6. Incorrect attempts trigger warning messages and buzzer alerts.
7. The LCD continuously displays authentication status.

## Technologies Used

### Programming

* Embedded C
* Arduino IDE

### Hardware Interface

* Arduino Uno
* Keypad Module
* LCD Display
* Buzzer

### Communication

* Digital GPIO Interfacing

## Project Structure

```text
Two-Level-Password-Security-System/
│
├── Arduino_Code/
│   ├── password_security.ino
│
├── Circuit_Diagram/
│   ├── circuit_design.png
│
├── Images/
│   ├── hardware_setup.jpg
│
├── Documentation/
│   ├── project_report.pdf
│
└── README.md
```

## Authentication Flow

```text
System Start
     │
     ▼
Enter Password 1
     │
     ▼
Verify Password 1
     │
 ┌───┴────┐
 │Correct │
 └───┬────┘
     ▼
Enter Password 2
     │
     ▼
Verify Password 2
     │
 ┌───┴────┐
 │Correct │
 └───┬────┘
     ▼
Access Granted

Otherwise
     │
     ▼
Access Denied + Buzzer Alert
```

## Applications

* Door Access Control Systems
* Home Security Systems
* Office Entry Management
* Laboratory Security
* Educational Embedded Projects
* Industrial Access Control
* Smart Authentication Systems

## Example Output

```text
Enter Password 1:

****
Access Granted

Enter Password 2:

****
Authentication Successful

WELCOME USER
```

### Failed Authentication

```text
Incorrect Password

ACCESS DENIED

BUZZER ACTIVATED
```

## Results

The system successfully implements a two-step authentication mechanism, improving security compared to conventional single-password systems. The project demonstrates effective integration of embedded hardware and authentication logic for secure access control.

## Future Improvements

* RFID-Based Authentication
* Fingerprint Sensor Integration
* OTP Verification
* Mobile Application Control
* IoT-Based Remote Monitoring
* Cloud-Based User Management
* Face Recognition Integration
* Access Logging and Analytics

## Installation

```bash
git clone https://github.com/yourusername/Two-Level-Password-Security-System.git

cd Two-Level-Password-Security-System
```

Upload the Arduino sketch using Arduino IDE and connect the hardware according to the circuit diagram.

## Author

**P. Keerthi Reddy**

Electronics and Communication Engineering
Chaitanya Bharathi Institute of Technology (CBIT)

Areas of Interest:

* Embedded Systems
* Hardware Security
* IoT Systems
* Intelligent Control Systems
* Secure Authentication Technologies

## License

This project is licensed under the MIT License.

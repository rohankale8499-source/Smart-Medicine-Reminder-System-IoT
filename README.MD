# Smart Medicine Reminder System

## 📌 Project Title
Smart Medicine Reminder System

## 🏫 Academic Details
- **Institute**: Cusrow Wadia Institute of Technology, Pune
- **Department**: Computer Engineering and IoT
- **Subject**: Fundamentals of IoT and Its Applications
- **Academic Year**: 2025–2026

## 👨‍🎓 Submitted By
- Mr. Rohan V. Kale (245138)
- Mr. Yuvraj D. Mulik (245111)
- Mr. Atharva S. Mahajan (245133)

## 📝 Project Description
In today’s busy lifestyle, people often forget to take their medicines on time, which can lead to serious health issues.  
The Smart Medicine Reminder System is an IoT-based solution designed to remind users to take their medicines at the correct time using audio, visual, and mechanical alerts.

The system uses an Arduino Uno as the main controller, a Real-Time Clock (RTC) module for accurate time tracking, a buzzer and LED for alerts, and a servo motor to open the medicine box lid automatically.

## 🎯 Objectives
- To ensure timely medication for users
- To reduce medicine dose skipping
- To implement IoT concepts using Arduino
- To provide a simple and low-cost healthcare solution

## 🛠️ Hardware Components Used
- Arduino Uno
- RTC Module (DS1307)
- Servo Motor
- Buzzer
- LED
- Breadboard and Jumper Wires
- Power Supply (5V)

## ⚙️ Software & Technologies
- Arduino IDE
- Arduino Programming Language (C/C++)
- Libraries Used:
  - Wire.h
  - RTClib.h
  - Servo.h

## 🔄 Working Principle
- RTC continuously provides current time to Arduino
- Arduino compares current time with preset reminder time
- When time matches:
  - Buzzer turns ON
  - LED glows
  - Servo motor opens the medicine box
- After a few seconds, alerts turn OFF and lid closes

## 📂 Project Structure
Smart-Medicine-Reminder-System/
│
├── smart_medicine_reminder.ino
├── IOTproject.pdf
├── README.md


## ▶️ How to Run the Project
1. Open Arduino IDE
2. Connect Arduino Uno to PC
3. Select correct board and COM port
4. Upload the code
5. System starts working automatically

## ✅ Advantages
- Ensures timely medication
- Easy to use for elderly people
- Low-cost and reliable
- Accurate time using RTC module
- Compact and portable design

## ❌ Disadvantages
- Only one reminder at a time
- Manual medicine refilling
- No confirmation of medicine intake
- No internet connectivity

## ⚠️ Limitations
- No cloud storage
- Manual time setting required
- Not suitable for liquid medicines
- No mobile notification support

## 🔮 Future Scope
- Mobile app integration
- IoT cloud connectivity
- Voice alerts and LCD display
- Multiple medicine compartments
- Battery backup support

## 📚 References
1. Arduino Official Documentation
2. DS1307 RTC Module Datasheet
3. Arduino Project Hub
4. Tutorials Point – Arduino & IoT
5. Class Notes and Faculty Guidance


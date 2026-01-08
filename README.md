
This project uses an ultrasonic distance sensor to control the strength of two electromagnets using PWM.  
As an object moves closer or further away, the magnetic force increases or decreases in real time.

The system was built for interactive physical experiments such as iron filings or ferrofluid control.

HOW THIS WORKS:

- An ultrasonic sensor measures distance in centimetres
- The distance value is mapped to a PWM output
- Two electromagnets receive the same PWM signal
- Closer distance = stronger magnetic field
- Further distance = weaker or no magnetic field

DISTANCE LOGIC:

0-10 cm → Full magnet strength  
10-60 cm → Gradually decreasing strength  
above 60 cm → Magnets turned off  

MY HARDWARE:

- Arduino Uno 
- HC-SR04 Ultrasonic Distance Sensor
- 2 × Electromagnets
- MOSFETs
- External power supply for electromagnets
- 
PINS:

TRIG  → Pin 12  
ECHO  → Pin 11  

Electromagnet 1 → Pin 3 (PWM)  
Electromagnet 2 → Pin 5 (PWM)

# Time-Adapting Whack-A-Mole
## EK 210: Engineering Design Semester Project
### Description: 
A time-adapting whack-a-mole game for young children, built to help develop motor and reaction skills. The game measures player performance through metrics of reaction time and hit percentage, adapting the difficulty of the game to their skill level by adjusting both speed and number of moles raised concurrently.

Built on Arduino UNO with C++ programming, using servo-actuated moles, soft-tactile push buttons for hit detection, and a buzzer for simple audio cues. 

Full project description can be found in the EK 210 Final Report document. 

### How it works: A Basic Overview
- At random, the program signals moles to raise: the servo rotates, which mechanically raises the mole object.
- When a button atop the mole is pressed, the code registers the hit, rotating the servo back to its original angle, which retracts the mole back in.
     - If the button is not pressed within the time window, the mole retracts and the code logs a miss. 
- The game begins with a 3 second time window. After a 5-round baseline test, the window is adjusted.
     - Level up: Above 70% success (at least 4/5 moles hit within time window) leads to a 10% shorter time frame. The speed up jingle plays and the next level begins
     - Level down: Below 40% success (at most 1/5 moles hit within time window) leads to a 10% slower time frame. The slow down jingle plays and the next level begins.
     - As difficulty changes, the number of moles that can raise simultaneously also adapts.
-  5 consecutive misses signals that the user is idle, so the game resets to its starting level. 

### Hardware: Key Components
Arduino Uno, 5 Servo motors, 5 soft tactile push buttons, a buzzer, XY-3606 Buck Converter (to 5.0V), 8 x AA batteries, and a 8 x AA battery holder with a switch. 

### Build and Upload: Software Download and Circuit Assembly
#### Software:
1. Install Arduino IDE
2. Put all files, WhackAMole.ino, Mole.h, Mole.cpp, Game.h and Game.cpp, in a folder named WhackAMole.
3. In WhackAMole.ino, set Game game(x) to the number of moles desired [1,5].
4. Compile and Upload the code to the Arduino Uno board.

#### Assembly:
- Moles: each mole has 5 basic connections: 2 for the button (GND, Digital Pin) and 3 for the servo (GND, 5V, Digital Pin).
     - Mole 1: Servo pin 2, button pin 7
     - Mole 2: Servo pin 3, button pin 8
     - Mole 3: Servo pin 4, button pin 9
     - Mole 4: Servo pin 5, button pin 10
     - Mole 5: Servo pin 6, button pin 11
- Buzzer: the buzzer connects to Digital Pin 12 and GND
- Power:
     - Battery pack: + to Buck Converter Vin+, - to Buck Converter Vin- and GND rail.
     - Buck Converter: Out+ (5.0V) to 5V rail, Out- (GND) to GND rail.
     - Arduino: 5V pin to 5V rail, GND to GND rail.
- Aside: Leave pin A0 unconnected, as its noise is used for randomization seeding. 

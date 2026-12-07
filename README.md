# Time-Adapting Whack-A-Mole
## EK210 Semester Project
### Overview: 
A time-adapting whack-a-mole game for young children, built to help develop motor and reaction skills.

Built on Arduino UNO with C++ programming, using servo-actuated moles, soft-tactile push buttons for hit detection, and a buzzer for simple audio cues. 

### Circuit and Program Explanation:
The C++ program contains two main files: Mole.cpp for the mole mechanism and Game.cpp for the game algorithms. Our circuit uses an Arduino UNO, Servo motors, Soft-Tactile buttons, a Buzzer, a XY-3606 Buck Converter, 8 x AA Batteries, and a simple switch. 
 
#### Mole.cpp and Mole.h:

Mole.cpp and Mole.h are home to the basic mechanism of the Mole motion: raising and retracting, checking button and registering hit, and getting raise time and reaction time.

#### Game.cpp and Game.h:

Game.cpp and Game.h track all components and their status', saves the user's recent performance, and adapts the difficulty (scaled by time window alloted and number of moles raised) of the game based on reaction time.

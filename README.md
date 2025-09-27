MOTOR SOFT START SYSTEM

Electric motors, when started directly, often draw a high inrush current that can lead to mechanical stress, overheating, voltage dips, and premature failure of components such as fuses, switches, and power supplies. To overcome this drawback, we can design a simple motor soft-start system using Arduino and L293D IC. 

So the components used for simulation includes Arduino Uno R3, L293D IC, DC motor, 220 ohm resistor, LED , breadboard and wires. 
So lets get know to about the components first,
An Arduino Uno R3 is a small programmable electronic board that can control things like motors, LEDs, and sensors. The L293D is an H-bridge motor driver IC.In simple words,it is a chip that allows a small device like an Arduino to control a motor safely and a DC Motor (Direct Current Motor) is a device that converts electrical energy into mechanical motion.

So now lets get to understand why we need this system or in other words lets discuss about the issue this system solves.
DC motors typically draw a high amount of current when started abruptly at full voltage. This sudden surge can cause mechanical stress or reduce the lifespan of the components. To overcome this issue, a soft start technique is used, where the motor speed is gradually increased instead of turning on instantly at full power.        The motor soft start system is implemented using an Arduino and an L293D motor driver. The Arduino gradually increases the PWM signal to control motor speed smoothly. An LED indicator is also used to show motor ramping activity.
How to connect components?
The Enable pin (Pin 1) of the L293D is connected to Arduino Pin 9, which is a PWM pin and is used to gradually control the motor speed. The Input pins (Pin 2 and Pin 7) are connected to Arduino Pins 7 and 8 to set the motor’s direction. The Output pins (Pin 3 and Pin 6) are connected to the two terminals of the DC motor. A separate 9V battery is used to power the motor by connecting its positive terminal to Pin 8 (Motor Vcc) of the L293D, while its negative terminal is connected to the common ground. The ground of the Arduino, the L293D, and the battery are all connected together to ensure a common reference. Additionally, an LED is connected to Arduino Pin 6 through a 220Ω resistor as an indicator — it turns ON during motor operation. This setup allows the Arduino to smoothly increase and decrease the motor speed using PWM, implementing a soft start and stop mechanism.

Let us now get to understand the working in detail:
1.	The Arduino acts as the main controller. It sends signals to control the motor speed.
2.	The L293D motor driver works like a helper between the Arduino and the motor. Since the motor needs more power, the L293D takes power from the 9V battery and delivers it safely to the motor.
3.	At the beginning, the Arduino does not give full power immediately to the motor. Instead, it slowly increases the power step by step using PWM (Pulse Width Modulation) from 0 to 255.
4.	Because of this slow increase in power, the motor starts smoothly instead of jerking suddenly. This is called soft start mechanism.
5.	At the same time, an LED blinks while the motor is speeding up and slowing down — acting as an indicator.
6.	After reaching full speed, the system waits for a moment, and then slowly reduces the speed again, which acts as a soft stop.
Simulation Link : https://www.tinkercad.com/things/66Jz9l7ET4F/editel?returnTo=%2Fdashboard%2Fdesigns%2Fcircuits&sharecode=tPw60RUQ-TtRWsroTbw32SyAtIchP3wBXegDfC39FUM


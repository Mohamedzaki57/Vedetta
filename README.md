<<<<<<< HEAD

# Vedetta

---
## overview
---
### 1. we can say this for automotive app
1. we have several components like : Engine , Battery , etc..
2. each component generates information while running for example 
```
Engine: Temperature = 95 C
Battery: Voltage = 12.4 V
Transmission: Gear = 3
Communication: Connection established
```
3. sometimes these components need to report errors :
``
[ERROR] Engine temperature is too high!
[WARNING] Battery voltage is low!
[INFO] Transmission initialized successfully.
``
     this info is called logs 
---
### 2. Telemetry is the broader concept of collecting and transmitting 


![Archi][def]

[def]: Diagrams/mainarchi.png


---
## Phase 1
---

### 1. LogMessage 
***this class represent one log event that contains the info that we need**
```c++
LogMessage msg{
"CPU",
Severity::Warning,
"Temperature is high!"
};
```
 we would to add time in it to provide timestamp for each log message
### 2. ILogSink 
This is Abstract base class with virtual function and virtual destractor

#### 1. ConsoleLogSinkImpl
our first implementation class
***its responsibility is to print the message to the terminal**
#### 2. FileLogSinkImpl
its responsibility is to Write the message into a file

=======
# Vedetta
Telemeter &amp; Logging System
>>>>>>> f78ea9bcbe3c23445efc4efe38c1d6c50727a772

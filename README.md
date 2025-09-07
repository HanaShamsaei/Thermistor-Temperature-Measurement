# Thermistor Temperature Measurement

This lab session demonstrates how to design, calibrate, and implement a **temperature measurement system** using an NTC thermistor. The setup combines **analog circuit design** with **digital measurement and calibration**.

---

## Lab Objectives
- Understand the behavior of an **NTC thermistor** and how resistance varies with temperature.  
- Design a **Wheatstone bridge** to convert resistance changes into voltage.  
- Use an **LM324 instrumentation amplifier** to shift and scale the bridge output into a suitable ADC range.  
- Apply **MATLAB** to calibrate the thermistor, simulate voltage-to-temperature conversion, and model digitization effects.  
- Implement an **Arduino UNO program** to measure voltage, compute temperature in real-time, and display results through the Serial Monitor.  

---

## How to Run

### 1. MATLAB Calibration and Simulation
1. Open the MATLAB scripts in the `matlab/` folder.  
2. Run the calibration code to generate the resistance-temperature curve and voltage mapping.  
3. Use the provided simulation scripts to check:  
   - Effect of ADC digitization.  
   - Amplifier scaling and shifting.  
   - Comparison between theoretical and measured results.  

### 2. Arduino Real-Time Measurement
1. Build the circuit:  
   - Connect the thermistor in a Wheatstone bridge configuration.  
   - Feed the bridge output into the LM324 instrumentation amplifier.  
   - Connect the amplifier output to an Arduino UNO analog input pin.  
   - Provide an external reference voltage (~3.36 V) to the AREF pin.  
2. Upload the Arduino code (`arduino_code.ino`) from the `arduino/` folder.  
3. Open the Arduino Serial Monitor (9600 baud) to view live readings of:  
   - Amplified voltage.  
   - Calculated temperature in °C.  

---

## Expected Outcome
By the end of this lab, you will have:  
- A calibrated thermistor model in MATLAB.  
- A functioning analog circuit for temperature measurement.  
- Real-time temperature monitoring with Arduino UNO.  

# Thermistor-Based Temperature Measurement System

This repository contains the design, calibration, and implementation of a temperature measurement system using a **10kΩ NTC thermistor**.  
The circuit employs a **Wheatstone bridge** to convert temperature-dependent resistance into voltage, which is then shifted and scaled using an **LM324 instrumentation amplifier**. The output is digitized by an **Arduino UNO ADC**, and calibration is performed in **MATLAB** to convert voltage readings into temperature values.

---

## Project Overview
- **Thermistor Calibration**: Experimental data was collected and fitted to the exponential thermistor model using MATLAB.  
- **Wheatstone Bridge**: Converts resistance variations into voltage.  
- **Instrumentation Amplifier**: Shifts and scales voltage range to match the Arduino ADC input for better resolution.  
- **AREF Adjustment**: External reference voltage ensures the ADC uses its full 10-bit range.  
- **Arduino Implementation**: Reads amplified voltage, computes thermistor resistance, and calculates temperature in real-time.  
- **MATLAB Implementation**: Curve fitting, voltage mapping, ADC digitization, and amplifier behavior simulations.  

#include <TimerOne.h> 
#include <math.h> 
 
// Define the analog input channel 
#define ADC_CHANNEL A0 
 
// Variables for voltage, temperature, and resistance 
float VOLTAGE; 
float Temperature; 
float R; 
 
// Sampling frequency (in Hz) 
const int SAMPLE_FREQ = 5; 
 
// Constants for the thermistor 
long int R0 = 1.0181 * 10000; 
const float B = 3.596 * 1000; 
const float Aref = 3.35938; 
const float T0 = 298.15; 
const float V1 = 3.77156; 
int R1 = 10000; 
 
void setup() { 
  // Set the analog reference to external voltage 
  analogReference(EXTERNAL); 
 
  // Initialize serial communication 
  Serial.begin(9600); 
 
  // Set up the timer interrupt for sampling 
  Timer1.initialize(1000000 / SAMPLE_FREQ); 
  Timer1.attachInterrupt(SAMPLING); 
} 
 
void loop() { 
  // Print temperature in Celsius 
  Serial.print("Temperature (°C): "); 
  Serial.println(Temperature - 273.15); 
 
  // Print voltage 
  Serial.print("Voltage (V): "); 
  Serial.println(analogRead(ADC_CHANNEL) * Aref / 1023.0); 
 
  // Delay for half a second 
  delay(500); 
} 
 
void SAMPLING() { 
  // Read voltage and calculate resistance 
  VOLTAGE = V1 - analogRead(ADC_CHANNEL) * Aref / 1023.0; 
  R = R1 * VOLTAGE / (5 - VOLTAGE); 
 
  // Calculate temperature using the Steinhart-Hart equation 
  Temperature = 1 / (1 / B * log(R / R0) + 1 / T0);} 

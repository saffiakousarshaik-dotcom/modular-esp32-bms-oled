#define NUM_CELLS 8

float cellVoltage[NUM_CELLS] = {3.70, 3.68, 3.75, 3.66, 3.71, 3.69, 3.72, 3.67};
float previousImbalance = 0;
float SoC = 78;      // Battery State of Charge
float threshold;

void setup() {
  Serial.begin(115200);
}

void loop() {

  float maxVoltage = cellVoltage[0];
  float minVoltage = cellVoltage[0];
  int maxCell = 0;
  int minCell = 0;

  for (int i = 1; i < NUM_CELLS; i++) {
    if (cellVoltage[i] > maxVoltage) {
      maxVoltage = cellVoltage[i];
      maxCell = i;
    }

    if (cellVoltage[i] < minVoltage) {
      minVoltage = cellVoltage[i];
      minCell = i;
    }
  }

  float imbalance = maxVoltage - minVoltage;

  // Adaptive Threshold based on SoC
if (SoC > 80)
    threshold = 0.02;
else if (SoC > 50)
    threshold = 0.05;
else
    threshold = 0.08;

Serial.print("State of Charge: ");
Serial.print(SoC);
Serial.println("%");

Serial.print("Adaptive Threshold: ");
Serial.println(threshold);

if (imbalance > threshold)
    Serial.println("Battery Status: Imbalanced");
else
    Serial.println("Battery Status: Healthy");

  if (imbalance > previousImbalance)
    Serial.println("Trend: Increasing");
  else if (imbalance < previousImbalance)
    Serial.println("Trend: Decreasing");
  else
    Serial.println("Trend: Stable");

  previousImbalance = imbalance;

  delay(3000);
}

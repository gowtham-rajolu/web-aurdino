from fastapi import FastAPI
import serial

# Connect to Arduino
arduino = serial.Serial(port="COM4", baudrate=9600, timeout=1)  # Replace COM3 with your port

app = FastAPI()

@app.get("/on")
def turn_on():
    arduino.write(b"ON\n")
    return {"status": "Light ON"}

@app.get("/off")
def turn_off():
    arduino.write(b"OFF\n")
    return {"status": "Light OFF"}

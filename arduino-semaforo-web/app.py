from flask import Flask, render_template, request
import serial
import time

app = Flask(__name__)

arduino = serial.Serial('COM3', 9600, timeout=1)
time.sleep(2)

@app.route("/")
def index():
    return render_template("index.html")

@app.route("/semaforo", methods=["POST"])
def semaforo():
    color = request.form["color"]

    if color == "rojo":
        arduino.write(b'R')
    elif color == "amarillo":
        arduino.write(b'A')
    elif color == "verde":
        arduino.write(b'V')

    return "OK"

if __name__ == "__main__":
    app.run(host="0.0.0.0", port=5000)

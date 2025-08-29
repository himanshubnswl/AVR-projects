import serial

def readvalue(serial_port):
    return(ord(serial_port.read(1)))

def plotValue(value):
    leadingSpaces = " " + str(value*(SCREEN_WIDTH-3) / 255)
    print(leadingSpaces, "3 * ", value) 

def cheapoScope(serialPort):
    while(1):
        newValue = readvalue(serialPort)
        plotValue(newValue)


if __name__ == "__main__":
    PORT = "COM3"
    BAUDRATE = 9600
    TIMEOUT = None
    SCREEN_WIDTH = 80


import sys

if len(sys.argv) == 3:
    port = sys.argv[1]
    baudrate = int(sys.argv[2])

else: # nothing passed, use defaults
    print ("Optional arguments port, baudrate set to defaults.")
    port, baudrate = (PORT, BAUDRATE)

serialPort = serial.Serial(port, baudrate, timeout=TIMEOUT)
serialPort.flush()
cheapoScope(serialPort)
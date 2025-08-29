import serial
import webbrowser
import time # Import time for a small delay if needed

# --- Configuration ---
BOSS_SITE = "https://www.youtube.com/watch?v=dQw4w9WgXcQ"
XKCD = "http://xkcd.com/353/" # Another potential site, currently unused
SERIAL_PORT = "COM3 " # The serial port your device is connected to
BAUD_RATE = 9600             # The baud rate for serial communication

# --- Main Logic ---
def main():
    """
    Initializes serial communication and listens for specific bytes
    to open a website.
    """
    sp = None # Initialize serial port object to None

    try:
        # Attempt to open the serial port
        print(f"Attempting to open serial port: {SERIAL_PORT} at {BAUD_RATE} baud...")
        sp = serial.Serial(SERIAL_PORT, BAUD_RATE, timeout=1) # Reduced timeout for quicker checks
        sp.flush() # Clear any pending input/output buffers

        print("Serial port opened successfully. Waiting for button presses...")

        while True:
            # Read one byte from the serial port
            # It's important to compare with byte strings (b'O', b'X')
            # because sp.read() returns bytes.
            response = sp.read(1)

            if response == b"O":
                print("Got 'O' Byte. Waiting for button press (or 'X' for Boss Site).")
            elif response == b"X":
                print("Got 'X' Byte! Opening Boss Site!")
                webbrowser.open(BOSS_SITE)
                # Add a small delay after opening the browser to prevent
                # rapid re-opening if the button signal is held.
                time.sleep(2)
            elif response: # If response is not empty, but not 'O' or 'X'
                print(f"Got unexpected byte: {response}. Still waiting.")
            else: # If response is empty (timeout occurred)
                # print("No byte received. Still waiting.") # Uncomment for more verbose output
                pass # Do nothing, just keep waiting

    except serial.SerialException as e:
        print(f"Error: Could not open serial port {SERIAL_PORT}. Please check if the device is connected and the port is correct.")
        print(f"Details: {e}")
    except Exception as e:
        print(f"An unexpected error occurred: {e}")
    finally:
        # Ensure the serial port is closed if it was opened
        if sp and sp.is_open:
            print("Closing serial port.")
            sp.close()

if __name__ == "__main__":
    main()

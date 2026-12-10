import serial
import pyautogui
import time

# --- CONFIGURATION ---
# Replace 'COM3' with the port shown in your Arduino IDE (Tools > Port)
serial_port = 'COM3' 
baud_rate = 115200

try:
    ser = serial.Serial(serial_port, baud_rate, timeout=1)
    # Wait for the ESP8266 to reset after opening the port
    time.sleep(2) 
    print(f"Connected to {serial_port}. System Ready!")
except Exception as e:
    print(f"Error: Could not open port {serial_port}. {e}")
    exit()

while True:
    try:
        if ser.in_waiting > 0:
            # Read the line and decode it, ignoring any weird characters
            line = ser.readline().decode('utf-8', errors='ignore').strip()
            
            if line:
                print(f"Gesture: {line}")

            # 1. SCROLL DOWN (Swipe Top to Bottom)
            if line == "SCROLL_DOWN":
                pyautogui.scroll(-500) # Negative for downward scroll
                
            # 2. SCROLL UP (Swipe Bottom to Top)
            elif line == "SCROLL_UP":
                pyautogui.scroll(500) # Positive for upward scroll
                
            # 3. NEXT TAB (Swipe Left to Right)
            elif line == "BROWSER_RIGHT":
                pyautogui.hotkey('ctrl', 'tab')
                
            # 4. PREVIOUS TAB (Swipe Right to Left)
            elif line == "BROWSER_LEFT":
                pyautogui.hotkey('ctrl', 'shift', 'tab')

    except KeyboardInterrupt:
        print("Stopping script...")
        ser.close()
        break
    except Exception as e:
        print(f"Runtime Error: {e}")

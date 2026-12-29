# Assistive Smart Assistant for Disabled People

An IoT-based assistive system that helps people with physical disabilities control selected home appliances and trigger emergency assistance using an Android smartphone.

## Project overview

The system combines an **Arduino UNO**, an **HC-05 Bluetooth module**, a **2-channel relay module**, and an Android application developed with **MIT App Inventor**. The phone sends appliance-control commands to the Arduino over Bluetooth. The app also provides text-to-speech and emergency communication features using the phone's built-in capabilities.

## Features

- Control a light and fan from the Android application.
- Send commands wirelessly from the phone to the Arduino through Bluetooth.
- Trigger an emergency buzzer.
- Use the app's text-to-speech feature to speak entered text.
- Initiate an emergency call or SMS using the smartphone.
- Include the phone's location in emergency messaging, subject to Android permissions and device availability.

> **Important:** This is an academic prototype. Test with low-voltage DC loads first. Do not connect AC mains appliances unless the circuit is designed, enclosed, isolated, and checked by a qualified person. Do not rely on this prototype as the only emergency-response method.

## System architecture

1. The user selects a control in the Android app (button or supported voice/text feature).
2. The app sends a command over Bluetooth to the HC-05 module.
3. The HC-05 passes serial data to the Arduino UNO.
4. The Arduino switches the corresponding relay or activates the buzzer.
5. Emergency calling and messaging are handled by the smartphone.

## Hardware

- Arduino UNO R3
- HC-05 Bluetooth module (HC-06 may be compatible with suitable code/configuration)
- 2-channel 5V relay module
- DC fan and DC light/load for demonstration
- 5V active buzzer
- Regulated power supply, breadboard/PCB, jumper wires and suitable protection

## Software and tools

- Arduino IDE
- Arduino C++
- MIT App Inventor
- Android smartphone with Bluetooth and location features

## Repository structure

```text
.
├── Arduino/                 # Arduino sketch (.ino)
├── Android-App/
│   ├── releases/            # Installable Android APK
│   └── screenshots/         # App screenshots
├── Documentation/           # Public-safe project report (add when ready)
├── Hardware/                # Circuit and wiring diagrams (add when ready)
├── Images/
│   └── hardware-setup/      # Hardware prototype photographs
├── README.md
└── .gitignore
```

## Bluetooth command reference

The Arduino sketch described in the project report uses these single-character commands:

| Command | Action |
|---|---|
| `1` | Light ON |
| `2` | Light OFF |
| `3` | Fan ON |
| `4` | Fan OFF |
| `5` | Activate buzzer briefly |
| `X` or `x` | Emergency-stop behavior implemented in the sketch |

Check the actual Arduino sketch and MIT App Inventor blocks before relying on this table; keep the app and firmware command mappings consistent.

## Setup

### 1. Arduino

1. Open the `.ino` file from `Arduino/` in Arduino IDE.
2. Check the pin assignments and relay trigger logic against your actual hardware.
3. Select the correct Arduino board and port.
4. Upload the sketch.
5. Test with low-voltage loads.

### 2. Android application

1. The current repository includes an installable APK at `Android-App/releases/assistant1.apk`.
2. The editable MIT App Inventor `.aia` source project has not been supplied yet. Add it to `Android-App/` if available.
3. Review Bluetooth, phone, SMS, text-to-speech and location permissions on the target Android version.
4. Set your own emergency contact details privately in the app.
5. Install the APK on a compatible Android device, pair the phone with the HC-05 module, and test each function.

## Safety and privacy

- **Never commit personal phone numbers, passwords, API keys, private addresses, or other secrets.**
- The original academic report contains a hard-coded emergency phone number. Replace it with a placeholder in public documentation and configure the real contact only on the device.
- Review screenshots and app files for personal information before publishing.
- Do not commit signing keys, keystores, credentials, or private configuration files.
- Keep mains-voltage wiring out of beginner demonstrations; use safe, isolated low-voltage loads.

## Testing

The project report describes tests for Bluetooth connection, light/fan switching, buzzer activation, text-to-speech, emergency call, emergency SMS, and feedback. Add your own dated test results and hardware photos here after re-testing the version you publish.

## Current status

Academic prototype. Add the exact board/app versions, tested Android versions, circuit photos, and any known limitations after verifying them on your hardware.

## Future improvements

- Wi-Fi/IoT connectivity for extended operating range.
- Gesture or camera-based interaction.
- Multi-language voice recognition.
- Integration with smart assistants.

## Acknowledgements and references

- [Arduino](https://www.arduino.cc/)
- [MIT App Inventor](https://appinventor.mit.edu/)

---

**Maintainers:** Add project team names and contribution details here if you want them public.


## Project Screenshots

### Android application interface

The Android app screen provides controls for Bluetooth connection, light and fan operation, emergency buzzer, voice commands, emergency SMS, text-to-speech, and emergency calling.

![Android application main screen](Android-App/screenshots/android-app-main-screen.jpg)

### Hardware prototype

This is a photograph of the assembled hardware prototype, not a circuit schematic. Visible components include the Arduino UNO, HC-05 Bluetooth module, relay module, and demonstration loads. A separate circuit/wiring diagram has not been added yet.

![Hardware prototype setup](Images/hardware-setup/hardware-prototype-setup.jpg)


## MIT App Inventor files

The supplied Screen1 project files are available in `Android-App/MIT-App-Inventor/source-files/`:
- `project.properties`
- `Screen1.scm`
- `Screen1.bky`

These are the supplied screen layout and programming-block files. They are not a complete `.aia` export. The public `Screen1.bky` copy has the hard-coded emergency contact number redacted for privacy. See the folder README for notes about the supplied block logic.

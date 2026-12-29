# MIT App Inventor source files

This folder contains the MIT App Inventor files supplied for Screen1:

- `project.properties` — project metadata and app settings.
- `Screen1.scm` — Screen1 component layout and non-visible components.
- `Screen1.bky` — Screen1 programming blocks.

These files are useful source material, but they are not a complete `.aia` export by themselves. A complete `.aia` normally also contains the project assets and the expected project folder structure.

## Privacy note

The supplied blocks contained a hard-coded emergency phone number. The public copy replaces it with `REPLACE_WITH_YOUR_EMERGENCY_NUMBER` in both places. Set your intended emergency contact privately in MIT App Inventor before building your own APK. Do not publish personal contact details.

## Review notes (logic preserved)

The supplied blocks were not redesigned. During review, these points were noticed:

1. The Emergency SMS click event calls `SendMessage` before setting the phone number and message. This order may cause the previous/empty values to be sent.
2. The SMS message is first set to `EMERGENCY HELP ME ` and then overwritten with `LocationSensor1.CurrentAddress`, so the final message may contain only the address.
3. The voice recognition event sends the recognized phrase directly over Bluetooth. The supplied Arduino sketch expects single-character commands (`1` to `5`, and `X`/`x`), so voice phrases need matching logic if they are intended to control the devices.

These are review observations only; the original block logic has not been changed apart from redacting the private phone number.

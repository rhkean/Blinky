# setup_tools_createNewWorkspace — PlatformIO Hello World


This is a minimal PlatformIO project targeting an ESP32-S3 WROOM-1 module.

Build and upload (device required):

```bash
pio run
pio run -t upload -e esp32s3_devkit
```

Open serial monitor:

```bash
pio device monitor -b 115200
```

Files:

- `platformio.ini` — project configuration
- `src/main.cpp` — Blink + Serial "Hello World"

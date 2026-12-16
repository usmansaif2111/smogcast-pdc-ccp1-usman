# Synthetic input

The initial PM2.5-like concentration field is generated deterministically inside
`src/smogcast_serial.cpp` from two smooth mathematical hotspots. No external
monitoring data is used. This makes runs reproducible and avoids presenting
invented measurements as observed data.

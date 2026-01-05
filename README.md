# Embedded JSON Serialization Library

## Overview
This project implements a lightweight JSON serialization library for embedded systems.
It converts structured smart meter data into a fixed JSON format without using any external JSON libraries.

## Platform & Language
- Language: C
- Platform: Generic embedded / STM32 compatible
- Reason: C provides deterministic memory usage and is suitable for microcontrollers.

## Features
- Fixed-size buffers
- No dynamic memory allocation
- No external dependencies
- Safe serialization using snprintf
- Exact JSON format as required

## API

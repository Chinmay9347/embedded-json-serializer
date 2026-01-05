#ifndef SERIALIZER_H
#define SERIALIZER_H

#include <stddef.h>

/* --------- DATA STRUCTURES --------- */

/* One data point from meter */
typedef struct {
    char timestamp[20];
    char meter_datetime[20];
    float total_m3;
    char status[10];
} DataPoint;

/* One device (meter) */
typedef struct {
    char media[10];
    char meter[20];
    char deviceId[30];
    char unit[10];
    DataPoint data[1];      // one reading (can be extended)
    int data_count;
} DeviceReading;

/* Values section */
typedef struct {
    int device_count;
    DeviceReading readings[1]; // one device
} Values;

/* Gateway level information */
typedef struct {
    char gatewayId[20];
    char date[11];
    char deviceType[20];
    int interval_minutes;
    int total_readings;
    Values values;
} GatewayData;

/* --------- FUNCTION --------- */

/* Serialize data into JSON */
int serialize_to_json(const GatewayData *input,
                      char *output,
                      size_t output_size);

#endif

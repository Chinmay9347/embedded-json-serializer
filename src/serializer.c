#include "serializer.h"
#include <stdio.h>

/* Serialize GatewayData into JSON */
int serialize_to_json(const GatewayData *input,
                      char *output,
                      size_t output_size)
{
    if (!input || !output) {
        return -1; // invalid input
    }

    int written = snprintf(
        output,
        output_size,
        "["
        "{"
          "\"gatewayId\":\"%s\","
          "\"date\":\"%s\","
          "\"deviceType\":\"%s\","
          "\"interval_minutes\":%d,"
          "\"total_readings\":%d,"
          "\"values\":{"
            "\"device_count\":%d,"
            "\"readings\":["
              "{"
                "\"media\":\"%s\","
                "\"meter\":\"%s\","
                "\"deviceId\":\"%s\","
                "\"unit\":\"%s\","
                "\"data\":["
                  "{"
                    "\"timestamp\":\"%s\","
                    "\"meter_datetime\":\"%s\","
                    "\"total_m3\":%.3f,"
                    "\"status\":\"%s\""
                  "}"
                "]"
              "}"
            "]"
          "}"
        "}"
        "]",

        input->gatewayId,
        input->date,
        input->deviceType,
        input->interval_minutes,
        input->total_readings,

        input->values.device_count,
        input->values.readings[0].media,
        input->values.readings[0].meter,
        input->values.readings[0].deviceId,
        input->values.readings[0].unit,

        input->values.readings[0].data[0].timestamp,
        input->values.readings[0].data[0].meter_datetime,
        input->values.readings[0].data[0].total_m3,
        input->values.readings[0].data[0].status
    );

    if (written < 0 || written >= output_size) {
        return -2; // buffer too small
    }

    return 0; // success
}

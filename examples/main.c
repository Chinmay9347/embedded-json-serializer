#include <stdio.h>
#include "serializer.h"

int main(void)
{
    GatewayData data;

    /* Fill gateway info */
    snprintf(data.gatewayId, sizeof(data.gatewayId), "gateway_1234");
    snprintf(data.date, sizeof(data.date), "1970-01-01");
    snprintf(data.deviceType, sizeof(data.deviceType), "stromleser");
    data.interval_minutes = 15;
    data.total_readings = 1;

    /* Fill device info */
    data.values.device_count = 1;

    snprintf(data.values.readings[0].media, 10, "water");
    snprintf(data.values.readings[0].meter, 20, "waterstarm");
    snprintf(data.values.readings[0].deviceId, 30, "stromleser_50898527");
    snprintf(data.values.readings[0].unit, 10, "m3");

    data.values.readings[0].data_count = 1;

    /* Fill data point */
    snprintf(data.values.readings[0].data[0].timestamp, 20, "1970-01-01 00:00");
    snprintf(data.values.readings[0].data[0].meter_datetime, 20, "1970-01-01 00:00");
    data.values.readings[0].data[0].total_m3 = 107.752f;
    snprintf(data.values.readings[0].data[0].status, 10, "OK");

    char json_output[512];

    int result = serialize_to_json(&data, json_output, sizeof(json_output));

    if (result == 0) {
        printf("Generated JSON:\n%s\n", json_output);
    } else {
        printf("Error generating JSON\n");
    }

    return 0;
}

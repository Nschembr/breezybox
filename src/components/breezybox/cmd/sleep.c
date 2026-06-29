/*
 * sleep.c - free the cpu for x number of seconds
 *
 * Usage: sleep 10
 */
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "breezy_cmd.h"
#include "breezy_vfs.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>

int cmd_sleep(int argc, char **argv)
{
    if (argc != 2)
    {
        printf("Usage: sleep <seconds>\n");
        return 1;
    }
    // Convert char* string to uint32_t
    uint32_t seconds = (uint32_t)strtoul(argv[1], NULL, 10);

    if (NULL == argv[1])
    {
        printf("sleep: Seconds conversion from string failed.\n");
        return 1;
    }
    else
    {
        // printf("sleep: Converted seconds: %lu\n", seconds);
    }

    // printf("sleep: before sleep \n");
    vTaskDelay(pdMS_TO_TICKS(seconds * 1000));
    // printf("sleep: after sleep \n");
    return 0;
}
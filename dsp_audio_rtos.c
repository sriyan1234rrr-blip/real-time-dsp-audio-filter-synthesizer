// FreeRTOS Task executing Real-time IIR Filter
#include "FreeRTOS.h"
#include "task.h"
#include "arm_math.h"

void vAudioProcessingTask(void *pvParameters) {
    float32_t inputSample = 0.0f;
    float32_t filteredOutput = 0.0f;
    while(1) {
        vTaskDelay(pdMS_TO_TICKS(1));
    }
}
#ifndef SCHEDULER_H
#define SCHEDULER_H

// --- BU İKİ SATIRI EKLEMEMİZ GEREKİYORDU ---
#include "FreeRTOS.h"
#include "queue.h"
// -------------------------------------------

// Görev Durumları
typedef enum {
    TASK_READY,
    TASK_RUNNING,
    TASK_SUSPENDED,
    TASK_COMPLETED,
    TASK_TERMINATED
} TaskState;

// Görev Yapısı (Task Control Block - TCB)
typedef struct {
    int id;                 // Görevin ID'si
    int arrival_time;       // Varış zamanı
    int priority;           // Öncelik
    int burst_time;         // Toplam çalışma süresi
    int remaining_time;     // Kalan süre
    int start_time;         // İlk başlama zamanı
    TaskState state;        // Görevin durumu
    
    void* handle;           
} Task;

// Maksimum görev sayısı
#define MAX_TASKS 100

// Fonksiyon Prototipleri
void init_scheduler(const char* filename);

// Kuyruk Handle'ları (Diğer dosyalardan erişim için)
extern QueueHandle_t xQueueRT;
extern QueueHandle_t xQueue1;
extern QueueHandle_t xQueue2;
extern QueueHandle_t xQueue3;

#endif
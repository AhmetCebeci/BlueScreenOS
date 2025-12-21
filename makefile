CC = gcc
CFLAGS = -Wall -g -pthread -Iinclude -IFreeRTOS/Source/include -IFreeRTOS/Source/portable/ThirdParty/GCC/Posix
LDFLAGS = -pthread

SRCS = src/main.c src/scheduler.c \
       FreeRTOS/Source/tasks.c \
       FreeRTOS/Source/queue.c \
       FreeRTOS/Source/list.c \
       FreeRTOS/Source/timers.c \
       FreeRTOS/Source/portable/ThirdParty/GCC/Posix/port.c \
       FreeRTOS/Source/portable/ThirdParty/GCC/Posix/utils/wait_for_event.c \
       FreeRTOS/Source/portable/MemMang/heap_3.c

TARGET = freertos_sim

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o $(TARGET) $(LDFLAGS)

clean:
	rm -f $(TARGET)
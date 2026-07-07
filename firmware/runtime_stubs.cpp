#include <sys/types.h>
#include <errno.h>
#include <generated/csr.h>
#include <uart.h>

extern "C" void abort(void){
    while (1);
}

extern "C" {
    void putchar_(char c) {
        uart_write(c);
    }
}

extern "C" void __assert_func(const char*, int, const char*, const char*){
    while (1) {}
}

extern "C" {
    int _close(int fd) { return -1; }
    int _fstat(int fd, void *buf) { return -1; }
    int _isatty(int fd) { return 1; }
    int _lseek(int fd, int ptr, int dir) { return 0; }
    int _read(int fd, char *ptr, int len) { return 0; }
    //int _write(int fd, char *ptr, int len) { return 0; } 
    void _exit(int status) { while(1); }
    int _getpid() { return 1; }
    int _kill(int pid, int sig) { return -1; }
}

extern "C" {
    // For __dso_handle
    // This is used for "Dynamic Shared Object" handle, 
    // in bare metal, a dummy pointer will do
    void* __dso_handle = (void*) &__dso_handle;

    // For _sbrk and the 'end' symbol
    // End symbol defined for linker script
    extern char _end; // Defined by linker script
    static char *heap_end = nullptr;

    caddr_t _sbrk(int incr) {
        if (heap_end == nullptr) {
            heap_end = &_end;
        }
        char *prev_heap_end = heap_end;
        
        // Simple check against a fixed limit if you know your RAM size
        // For now, we just increment and hope for the best.
        heap_end += incr;
        return (caddr_t) prev_heap_end;
    }
}

extern "C" int _write(int file, char *ptr, int len) {
    for (int i = 0; i < len; i++) {
        // Wait until there is space in the UART buffer
        while (uart_txfull_read()) {
            // spin/wait
        }
        // Write the character
        uart_rxtx_write(ptr[i]);
    }
    return len;
}
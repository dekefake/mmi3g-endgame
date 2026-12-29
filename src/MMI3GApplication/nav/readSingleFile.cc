/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "cdmSingleFileDriver.h"
#include "CISPos.h"

extern SPosTrace cdmTrace __asm__("d_09a5b6a4");
extern const char textWrongDriver[] __asm__("s_0987e434");
struct SFileDriver;

struct SFileOperations {
    int m_0[3];
    void (*m_read)(SFileDriver *driver, int handle, int size, int position);
};

struct SFileDriver {
    int m_0[16];
    const SFileOperations *m_operations;
};

struct SFileHandle {
    SFileDriver *m_driver;
    int m_handle;
};

void readSingleFile(SFileDriver *driver, const SFileHandle *file, int size, int position) __asm__("FUN_08e9b8c8");
void readSingleFile(SFileDriver *driver, const SFileHandle *file, int size, int position)
{
    if (driver) {
        const SFileOperations *operations = driver->m_operations;
        if (file) {
            if (file->m_driver != driver)
                navTrace(&cdmTrace, textWrongDriver, -1, 371);
            else
                operations->m_read(driver, file->m_handle, -1, position);
        } else {
            operations->m_read(driver, 0, size, position);
        }
    }
}

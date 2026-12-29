/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSwdlFile.h"

int isNameEmpty(const int *name) __asm__("FUN_08609c70");
int flushBuffer(CSwdlOutputFile *file) __asm__("FUN_086e592c");

struct SOutputBuffer {
    int m_0[11];
    int m_name[4];
    unsigned char *m_buffer;
    int m_64;
    short m_position;
};

int CSwdlOutputFile::put(unsigned char value)
{
    SOutputBuffer *file = (SOutputBuffer *)this;
    if (file->m_buffer) {
        if (!isNameEmpty(file->m_name)) {
            file->m_buffer[file->m_position] = value;
            file->m_position++;
            return flushBuffer(this);
        }
    }
    return 0;
}

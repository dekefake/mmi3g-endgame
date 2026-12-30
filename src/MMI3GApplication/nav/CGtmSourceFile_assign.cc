/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 strncpy=0x0804b1ac */
#include "CGtmFileReader.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);
extern "C" char *strncpy(char *to, const char *from, unsigned size);

struct CGtmTourTimes {
    int m_values[6];
};

class CGtmSourceFile {
public:
    CGtmSourceFile &operator=(const CGtmSourceFile &other) __asm__("FUN_0823109c");

private:
    int m_id;
    CGtmFileReader m_reader;
    int m_size;
    int m_type;
    int m_state;
    int m_1080;
    int m_1084;
    CGtmTourTimes m_times;
    char m_path[1024];
    char m_name[1024];
};

CGtmSourceFile &CGtmSourceFile::operator=(const CGtmSourceFile &other)
{
    if (this != &other) {
        m_id = other.m_id;
        m_reader = other.m_reader;
        m_times = other.m_times;
        m_size = other.m_size;
        m_type = other.m_type;
        m_state = other.m_state;
        m_1080 = other.m_1080;
        m_1084 = other.m_1084;
        strncpy(m_path, other.m_path, sizeof(m_path));
        strncpy(m_name, other.m_name, sizeof(m_name));
    }
    return *this;
}

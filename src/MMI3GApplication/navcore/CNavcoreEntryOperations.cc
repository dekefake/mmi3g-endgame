/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CJobBuffer;
class CJobSemaphore;

class CJobBuffer {
public:
    char *m_data;
    unsigned m_used;
    unsigned m_capacity;
};

class CJobSemaphore {
public:
    static void write(const char *data, unsigned size, CJobBuffer *buffer) __asm__("FUN_08e85774");
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");

void CJobSemaphore::write(const char *data, unsigned size, CJobBuffer *buffer)
{
    if (buffer->m_used + size <= buffer->m_capacity)
        copyMemory(buffer->m_data + buffer->m_used, data, size);
    else if (buffer->m_used < buffer->m_capacity)
        copyMemory(buffer->m_data + buffer->m_used, data, buffer->m_capacity - buffer->m_used);
    buffer->m_used += size;
}

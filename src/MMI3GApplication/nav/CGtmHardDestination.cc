/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: memcpy=0x08049910 */
#include "CNavTrace.h"
#include "CGtmFileReader.h"

extern "C" void *memcpy(void *to, const void *from, unsigned int size);

extern const CNavTraceChannel fileErrorTrace __asm__("d_09bde0c4");
extern const char s_readFailed[] __asm__("s_094251bc");
extern const char s_noBuffer[] __asm__("s_09425210");

unsigned int getChunkSize(CGtmFileReader *reader) __asm__("FUN_08231d38");

struct CViewpoint {
    int m_way;
    int m_segment;
};

class CGtmHardDestination {
public:
    CViewpoint *readNext() __asm__("FUN_08232200");
    int bufferViewpointChunk() __asm__("FUN_082320a8");

private:
    unsigned int getSize() const
    {
        unsigned int next = m_next;
        unsigned int end = m_end;
        unsigned int start = m_start;
        unsigned int last = end;
        if (next)
            if (end > next)
                last = next;
        return last - start;
    }

    int m_values[3];
    unsigned long long m_end;
    unsigned long long m_next;
    unsigned long long m_start;
    unsigned int m_type;
    CGtmFileReader *m_reader;
    int m_values2[4];
    int m_last;
    int m_first;
    int m_index;
    int m_count;
    CViewpoint *m_buffer;
    int m_bufferSize;
};

static inline int areBoth(bool first, bool second)
{
    return first & second;
}

CViewpoint *CGtmHardDestination::readNext()
{
    CViewpoint *point = 0;
    int isBuffered = 1;
    if (m_type <= 1 && m_buffer) {
        if (!(m_index <= m_last || (m_count != -1 && m_index >= m_count - 1)))
            isBuffered = bufferViewpointChunk();
        if (isBuffered) {
            if (m_index <= m_last) {
                point = &m_buffer[m_index - m_first];
                m_index++;
            }
        }
    }
    return point;
}

int CGtmHardDestination::bufferViewpointChunk()
{
    int isBuffered = 0;
    if (!m_reader || (!m_reader->isOpen() && !m_reader->open()))
        m_bufferSize = isBuffered;
    if (m_buffer && m_bufferSize > 0) {
        if (m_count == -1)
            m_count = getSize() / sizeof(CViewpoint);
        int unused = (int)this & 2;
        CGtmHardDestination *self = (CGtmHardDestination *)((char *)this + (unused >> 2));
        long count = self->m_bufferSize < self->m_count ? self->m_bufferSize : self->m_count;
        isBuffered = 1;
        if (areBoth(0 != m_reader, count != 0)) {
            char *to = (char *)self->m_buffer;
            unsigned int position = (unsigned int)m_start + self->m_index * sizeof(CViewpoint);
            unsigned int size = count * sizeof(CViewpoint);
            position += 4;
            unsigned int chunk = getChunkSize(m_reader) / sizeof(CViewpoint) * sizeof(CViewpoint);
            while (size) {
                if (size < chunk)
                    chunk = size;
                const void *data = m_reader->read(position, chunk);
                if (!data) {
                    isBuffered = 0;
                    navTrace(fileErrorTrace, s_readFailed);
                    size = 0;
                } else {
                    memcpy(to, data, chunk);
                    size -= chunk;
                    to = to + chunk;
                    position = chunk + position;
                }
            }
            if (isBuffered) {
                self->m_first = m_last + 1;
                m_last = self->m_index + count - 1;
            }
        }
    } else {
        navTrace(fileErrorTrace, s_noBuffer, m_bufferSize);
    }
    return isBuffered;
}

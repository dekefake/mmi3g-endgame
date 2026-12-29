/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-optimize-sibling-calls -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/hydra -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN6CMutexD1Ev=0x080b6618 _ZN16CISLitNameReaderC1EPKciPv=0x08cce034 _ZN16CISLitNameParserC1EPv=0x08ccea40 strcpy=0x08048cd0 memcpy=0x08049910 */
#include "CGdbCluster.h"
#include "CGdbConvRoute.h"
#include "CHeapSingleFileJobPool.h"
#include "CISGdbLitDirectory.h"
#include "CISLitDecodeTree.h"
#include "CMutex.h"

extern "C" char *strcpy(char *dst, const char *src);
extern "C" void *memcpy(void *dst, const void *src, unsigned size);

class CGdbTileSetIteratorAccess {
public:
    int firstCluster() __asm__("FUN_08caa088");
    int openCluster(int isRestart) __asm__("FUN_08caa79c");
    int next() __asm__("FUN_08caa7f4");
    int start() __asm__("FUN_08caa838");

    char m_0[44];
    int m_valid;
};

struct CGdbClusterBlockTable {
    struct Entry {
        unsigned m_offset;
        int m_size;
        int m_pad[3];
    };
    char m_0[1008];
    Entry m_entries[1];

    void setClusterBlock(const int &cluster, unsigned offset, int size) __asm__("FUN_08cae3f4");
};

class CGdbSyncedCache {
public:
    void destroy() __asm__("FUN_08cb77c4");

    CMutex m_mutex;
    char *m_first;
    int m_36;
    int m_40;
    char *m_second;
};

struct CISLitNameParser {
    CISLitNameParser(void *reader);
};

extern const char emptyLitName[] __asm__("d_09827aa4");

class CISLitNameReader {
public:
    CISLitNameReader(const char *name, int flags, void *reader);

    char m_name[120];
    int m_flags;
    CISLitNameParser m_parser;
};

void initSingleFileJob(CHeapSingleFileJob *job, CGdbLoader *loader) __asm__("FUN_08cc4298");

int CGdbTileSetIteratorAccess::start()
{
    int ok = firstCluster();
    m_valid = ok;
    if (ok) {
        ok = openCluster(0);
        if (!ok) {
            ok = next();
            m_valid = ok;
        }
    }
    return ok;
}

void CGdbClusterBlockTable::setClusterBlock(const int &cluster, unsigned offset, int size)
{
    m_entries[cluster].m_offset = offset;
    m_entries[cluster].m_size = size;
}

void CGdbSyncedCache::destroy()
{
    delete[] m_first;
    m_first = 0;
    delete[] m_second;
    m_second = 0;
    m_mutex.~CMutex();
}

const CGdbLineRef *CGdbConvRoute::getUnsorted(int position) const
{
    if (position >= 0 && position < m_numberOfLineRefs)
        return &m_references[position];
    return 0;
}

CHeapSingleFileJob *CHeapSingleFileJobPool::getJob(CGdbLoader *loader)
{
    CHeapSingleFileJob *job = static_cast<CHeapSingleFileJob *>(allocateJob());
    if (job)
        initSingleFileJob(job, loader);
    return job;
}

CISLitNameReader::CISLitNameReader(const char *name, int flags, void *reader)
    : m_parser(reader)
{
    m_flags = flags;
    strcpy(m_name, name ? name : emptyLitName);
}

const char *CISLitBuffer::getEntry(int index, char *text, CISLitLocation *location) const
{
    if (index < 0 || index >= m_position || !m_data) {
        location->reset();
        return 0;
    }
    formatLitNumber(&m_data[index], text);
    *location = m_data[index].m_location;
    return text;
}

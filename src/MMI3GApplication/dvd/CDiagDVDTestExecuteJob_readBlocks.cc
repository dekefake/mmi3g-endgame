/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -D__QNX__ -D__QNXNTO__ -D__SH__ -D__LITTLEENDIAN__ -D__unix__ -Iqnx/include -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dvd */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 __fpscr_values=0x09a61230 _ZN13CDVDTestBlockC1Efhi=0x085e18b4 _ZN16CDVDTestProgressC1Et=0x085e1900 _ZN28CDVDTestProgressNotificationC1ERK16CDVDTestProgress=0x085e1a6c _ZN28CDVDTestProgressNotificationD1Ev=0x085e1a7e _ZN12CDVDTestRateC1Ej=0x085e18f0 _ZN24CDVDTestRateNotificationC1ERK12CDVDTestRate=0x085e1a8c _ZN24CDVDTestRateNotificationD1Ev=0x085e1a9e __floatdisf=0x093cab40 */
#include <sys/neutrino.h>
#include "CDiagDVDTestExecuteJob.h"

extern const CHBTraceInfo traceReadBlocks __asm__("d_09ce1e1c");
extern const char sCancelled[] __asm__("s_09593ac8");
extern const char sReadError[] __asm__("s_09593ad8");
extern const char sKbytesRead[] __asm__("s_09593aec");
extern const char sBlockCounter[] __asm__("s_09593b08");

enum { BYTES_PER_READ = 0x80000, STATUS_CANCELLED = 2, STATUS_READ_ERROR = 17 };
enum { BLOCK_FIRST = 8, BLOCK_DEFECT = 4 };

struct CDVDTestProgress {
    CDVDTestProgress(unsigned short percent);
    unsigned short m_percent;
};

class CDVDTestProgressNotification {
public:
    CDVDTestProgressNotification(const CDVDTestProgress &progress);
    ~CDVDTestProgressNotification();
    void send() __asm__("FUN_085e247c");

private:
    CDVDTestProgress m_progress;
};

struct CDVDTestRate {
    CDVDTestRate(unsigned rate);
    unsigned m_rate;
};

class CDVDTestRateNotification {
public:
    CDVDTestRateNotification(const CDVDTestRate &rate);
    ~CDVDTestRateNotification();
    void send() __asm__("FUN_085e2558");

private:
    CDVDTestRate m_rate;
};

extern int fileHandle __asm__("d_09a38384");
extern "C" int *errnoLocation() __asm__("FUN_0804acc0");
extern "C" int readblock(int file, unsigned blockSize, unsigned block, int count, void *buffer) __asm__("FUN_0804b4bc");

int CDiagDVDTestExecuteJob::readBlocks(unsigned long long firstBlock)
{
    CHBTrace trace(&traceReadBlocks);
    int progress = (int)(100.0f * ((float)(m_position - m_range.m_start) / (float)(m_range.m_end - m_range.m_start)));
    if (m_160 != (unsigned short)progress) {
        {
            CDVDTestProgressNotification notification((CDVDTestProgress(progress)));
            notification.send();
        }
        m_160 = progress;
    }
    m_block = firstBlock;
    int bytes;
    unsigned long long start;
    unsigned i;
    for (i = 0; i < m_range.m_blocksPerStep && m_block < m_range.m_end;) {
        start = ClockCycles();
        int count = readblock(fileHandle, m_range.m_blockSize, m_block * m_range.m_blocksPerRead, m_range.m_blocksPerRead, m_buffer.data());
        unsigned long long end = ClockCycles();
        if (isCancelled()) {
            abortTest(CHBString(sCancelled), -1, STATUS_CANCELLED);
            return 1;
        }
        if (count == -1) {
            m_error = *errnoLocation();
            abortTest(CHBString(sReadError), m_error, STATUS_READ_ERROR);
            return 1;
        }
        bytes = count * m_range.m_blockSize;
        float seconds = (float)(end - start) / (float)m_cyclesPerSecond;
        trace.info(sKbytesRead, bytes / 1024, seconds);
        bytes != BYTES_PER_READ ? m_blocks.insert(m_countBlocks, CDVDTestBlock(bytes / seconds, BLOCK_DEFECT, m_block))
        : m_block == firstBlock ? m_blocks.insert(m_countBlocks, CDVDTestBlock(bytes / seconds, BLOCK_FIRST, m_block))
                                : m_blocks.insert(m_countBlocks, CDVDTestBlock(bytes / seconds, 0, m_block));
        trace.info(sBlockCounter, m_blocks.at(m_countBlocks).m_8, m_blocks.at(m_countBlocks).m_time * (1.0f / 1024.0f), m_blocks.at(m_countBlocks).m_flags, m_countBlocks);
        {
            CDVDTestRateNotification notification(CDVDTestRate((unsigned)(bytes / seconds * (1.0f / 1024.0f))));
            notification.send();
        }
        i++;
        m_block++;
        m_countBlocks++;
    }
    m_position += m_range.m_blocksPerStep + m_range.m_skippedBlocks;
    return 0;
}

CDVDTestRate::CDVDTestRate(unsigned rate) : m_rate(rate)
{
}

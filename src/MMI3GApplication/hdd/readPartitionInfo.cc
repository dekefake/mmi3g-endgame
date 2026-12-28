/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hdd */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CHddMgrResult.h"

extern const CHBTraceInfo tracePartitionInfo __asm__("d_09cdfa4c");
extern const char notMounted[] __asm__("s_09551f58");
extern const char noName[] __asm__("s_09551f80");

static inline long long join(int high, int low)
{
    return ((long long)high << 32) + low;
}

#define flag(device, bit) ((device).m_flags >> (bit) & 1)

void readPartitionInfo(const CHddDevicePartition &device, CHddPartitionInfo &info)
{
    info.m_name = device.m_path;
    if (flag(device, 0))
        info.m_mounted = 1;
    else if (flag(device, 1))
        info.m_mounted = 2;
    else
        info.m_mounted = 0;
    info.m_writable = flag(device, 2) ? 0 : 1;
    if (flag(device, 3)) {
        if (flag(device, 4))
            info.m_fileSystem = 3;
        else if (flag(device, 5))
            info.m_fileSystem = 2;
        else
            info.m_fileSystem = 1;
    } else {
        info.m_fileSystem = 0;
    }
    if (flag(device, 6)) {
        if (flag(device, 7))
            info.m_accessMode = 3;
        else if (flag(device, 8))
            info.m_accessMode = 2;
        else
            info.m_accessMode = 1;
    } else {
        info.m_accessMode = 0;
    }
    register int mounted __asm__("r8") = info.m_mounted;
    if (mounted) {
        info.m_space.m_valid = 1;
        info.m_space.m_name = device.m_name;
        register int offset __asm__("r6") = 252;
        __asm__("" : "+r"(offset));
        offset += (int)&device;
        const int *sizes = (const int *)offset;
        info.m_space.m_blockSize = sizes[6];
        info.m_space.m_free = join(sizes[9], sizes[10]);
        info.m_space.m_size = join(sizes[7], sizes[8]);
        info.m_space.m_used = join(sizes[11], sizes[12]);
    } else {
        CHBTrace trace(&tracePartitionInfo);
        trace.info(notMounted, device.m_path);
        info.m_space.m_valid = mounted;
        info.m_space.m_name = noName;
        info.m_space.m_blockSize = mounted;
        info.m_space.m_free = 0;
        info.m_space.m_size = 0;
        info.m_space.m_used = 0;
    }
}

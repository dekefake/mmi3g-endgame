/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncChannels;
class SSyncAllocationMapEntry;
class SSyncSourceMapEntry;

class CNetList {
public:
    int m_0;
};

class CSyncAllocationMap {
public:
    SSyncAllocationMapEntry &doValueAt(int index) __asm__("FUN_081c8ed8");
    CNetList &valueAt(int index) __asm__("FUN_081c8f10");
};

class CSyncChannelMap {
public:
    const CSyncChannels &doAt(int index) const __asm__("FUN_081c8f44");
    const CSyncChannels &at(int index) const __asm__("FUN_081c8f7c");
};

class CSyncSource {
public:
    int m_0;
};

class CSyncSourceMap {
public:
    SSyncSourceMapEntry &keyAt(int index) const __asm__("FUN_081c42ec");
    const CSyncSource &valueAt(int index) const __asm__("FUN_081c8e74");
};

class SSyncAllocationMapEntry {
public:
    int m_0;
    CNetList m_4;
};

class SSyncSourceMapEntry {
public:
    int m_0;
    CSyncSource m_4;
};

const CSyncSource &CSyncSourceMap::valueAt(int index) const
{
    return keyAt(index).m_4;
}

CNetList &CSyncAllocationMap::valueAt(int index)
{
    return doValueAt(index).m_4;
}

const CSyncChannels &CSyncChannelMap::at(int index) const
{
    return doAt(index);
}

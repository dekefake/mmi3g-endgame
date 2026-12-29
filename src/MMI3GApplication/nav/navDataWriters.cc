/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CNavDataBuffer {
public:
    void writeCount(int value) __asm__("FUN_08df0550");
    void writeShort(unsigned short value) __asm__("FUN_08df04ac");
    void write(int value) __asm__("FUN_08df0500");
};

class CNavTrackpoint {
public:
    virtual bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e31484");

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    unsigned short m_24;
    int m_28;
};

bool CNavTrackpoint::write(CNavDataBuffer &buffer) const
{
    buffer.writeCount(m_4);
    buffer.writeCount(m_8);
    buffer.writeShort(m_12);
    buffer.write(m_16);
    buffer.write(m_20);
    buffer.writeShort(m_24);
    buffer.writeShort(m_28);
    return true;
}

class CNavSignPostData {
public:
    virtual bool write(CNavDataBuffer &buffer) const __asm__("FUN_08e387fc");

private:
    int m_4;
    int m_8;
};

bool CNavSignPostData::write(CNavDataBuffer &buffer) const
{
    buffer.writeCount(m_4);
    buffer.writeCount(m_8);
    return true;
}

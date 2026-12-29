/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CByteList {
public:
    int operator[](int index) const __asm__("FUN_0832be04");

    int m_0;
};

class CSwdlArchive {
public:
    int id(int index) __asm__("FUN_086e4374");

    int m_0;
    CByteList m_4;
};

class CSwdlStream {
public:
    void startWriting() __asm__("FUN_086e4280");

    int m_0[4];
    int m_16;
};

void CSwdlStream::startWriting()
{
    m_16 = 0;
}

int CSwdlArchive::id(int index)
{
    return m_4.operator[](index);
}

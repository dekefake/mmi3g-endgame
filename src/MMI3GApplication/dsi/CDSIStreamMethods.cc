/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIVector {
public:
    void clear() __asm__("FUN_087005e4");

    int m_0[18];
};

class CDSIStream : public CDSIVector {
public:
    void reset() __asm__("FUN_08700d7c");

private:
    int m_72;
};

void CDSIStream::reset()
{
    clear();
    m_72 = 101;
}

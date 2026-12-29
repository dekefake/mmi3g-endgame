/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMediaKeyPressed;

class CPersistentData {
public:
    CPersistentData &operator=(const CMediaKeyPressed &other) __asm__("FUN_0836bf20");

    int m_0[6];
};

class CMediaKeyPressed : public CPersistentData {
public:
    CMediaKeyPressed &operator=(const CMediaKeyPressed &event) __asm__("FUN_08783664");

private:
    int m_24;
};

CMediaKeyPressed &CMediaKeyPressed::operator=(const CMediaKeyPressed &event)
{
    CPersistentData::operator=(event);
    m_24 = event.m_24;
    return *this;
}

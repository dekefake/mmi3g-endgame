/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x098a3e54 */
class CFileFinder;
class CFileFinderData;
class CSensorChannel;
class CSensorPhalanx;

class CSensorChannel {
public:
    void update() __asm__("FUN_08e83488");

    int m_0;
};

class CFileFinderData {
public:
    signed char m_0;
};

class CFileFinder {
public:
    void setValue(CFileFinderData *value) __asm__("FUN_08e8c4d0");

    int m_0[7];
    CFileFinderData *m_28;
};

class CSensorPhalanx {
public:
    const char *mark() __asm__("FUN_08ede45c");

    int m_0;
};

void CSensorChannel::update()
{
    if (this)
        m_0 |= 256;
}

void CFileFinder::setValue(CFileFinderData *value)
{
    if (!value || !value->m_0)
        m_28 = 0;
    else
        m_28 = value;
}

const char *CSensorPhalanx::mark()
{
    if (this)
        m_0 = 471456;
    return "COMMENT         ";
}

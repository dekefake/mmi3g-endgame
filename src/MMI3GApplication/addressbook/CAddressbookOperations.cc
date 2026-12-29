/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CADBView;
class CAddressbookTEFWriter;
class CAddressbookTEFWriterItem;
class CAddressbookTEFWriterItem2;
class CHBStringIterator;

class CHBStringIterator {
public:
    int setConsoleBuffered() __asm__("FUN_08305c98");
};

class CADBView {
public:
    void vf10(int value) __asm__("FUN_08886a10");
    void viewSizeChanged() __asm__("FUN_08886324");
    void windowViewChanged() __asm__("FUN_08886498");
    void viewLastIdxChanged() __asm__("FUN_088868fc");

    int m_0[28];
    int m_112;
    int m_116;
    int m_120;
};

class CAddressbookTEFWriter {
public:
    void vf2c() __asm__("FUN_088874f0");

    int m_0;
    CAddressbookTEFWriterItem *m_4;
    int m_8[3];
    CAddressbookTEFWriterItem2 *m_20;
    int m_24;
    int m_28;
};

class CAddressbookTEFWriterItem {
public:
    virtual void vf00(int, int);
};

class CAddressbookTEFWriterItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

int doSetConsoleBuffered() __asm__("FUN_08e87aa8");
void setConsoleBuffered(int) __asm__("FUN_08e89c88");
int setDebugLevel(unsigned) __asm__("FUN_08e8a0f4");
int checkConsoleActive() __asm__("FUN_08e8a210");

int CHBStringIterator::setConsoleBuffered()
{
    checkConsoleActive();
    setDebugLevel(2);
    ::setConsoleBuffered(1);
    return (unsigned short)doSetConsoleBuffered();
}

void CADBView::vf10(int value)
{
    if (value == m_112) {
        viewSizeChanged();
    } else if (value == m_116) {
        windowViewChanged();
    } else if (value == m_120) {
        viewLastIdxChanged();
    }
}

void CAddressbookTEFWriter::vf2c()
{
    if (m_4)
        m_4->vf00(m_24, 0);
    m_20->vf10();
    m_20 = 0;
    m_28 = 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CSwdlMessageKey=0x095c5788 _ZN15CSwdlMessageKeyC1Eiii=0x086b3764 */

#pragma interface

class CHBObject;

class CASWDownloadCtrlDataContainer {
public:
    CHBObject *tasks() __asm__("FUN_0867706c");
    static CASWDownloadCtrlDataContainer *instance() __asm__("FUN_08681224");
};

class CHBObject {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual int v5() = 0;
};

class CSwdlMessageKey {
public:
    CSwdlMessageKey(int value1, int value2, int value3);
    virtual ~CSwdlMessageKey();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CSwdlMessageKey::CSwdlMessageKey(int value1, int value2, int value3)
{
    m_4 = value1;
    m_8 = value2;
    m_12 = value3;
    m_16 = CASWDownloadCtrlDataContainer::instance()->tasks()->v5();
}

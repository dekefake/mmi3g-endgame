/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class NavObject2;
class CISPosMainObj;

class NavObject2 {
public:
    int value() const { return m_6232; }

    int m_pad0[1558];
    int m_6232;
    char m_pad6236[14];
    char m_6250[4];
};

class CISPosMainObj {
public:
    int getFixState() __asm__("FUN_08ede664");
    int getStorage() __asm__("FUN_08ee0e08");

    int m_pad0[1804];
    NavObject2 m_7216;
};

int navObjectCall(void *) __asm__("FUN_08ee0c94");

int CISPosMainObj::getFixState()
{
    return m_7216.value();
}

int CISPosMainObj::getStorage()
{
    NavObject2 *item;

    item = &m_7216;
    return navObjectCall(item->m_6250);
}

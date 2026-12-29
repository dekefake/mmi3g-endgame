/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserMouse;

class CBrowserMousePtrItem {
public:
    CBrowserMouse *doUpdate() __asm__("FUN_0839d724");

private:
    int m_pad0;
    CBrowserMouse *m_4;
};

CBrowserMouse *CBrowserMousePtrItem::doUpdate()
{
    return m_4;
}

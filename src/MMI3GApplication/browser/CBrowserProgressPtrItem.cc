/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBrowserProgress;

class CBrowserProgressPtrItem {
public:
    CBrowserProgress *doUpdate() __asm__("FUN_0839db6c");

private:
    int m_pad0;
    CBrowserProgress *m_4;
};

CBrowserProgress *CBrowserProgressPtrItem::doUpdate()
{
    return m_4;
}

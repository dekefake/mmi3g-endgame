/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZdaPv=0x0807e79c */

class CHydraBufferReset {
public:
    void resetUpdateBuffer() __asm__("FUN_08c866bc");
    void resetContainerBuffer() __asm__("FUN_08c87cec");
    void resetAreaContainerBuffer() __asm__("FUN_08c87d0c");
    void resetTaskBuffer() __asm__("FUN_08c89970");
private:
    char m_pad0[8];
    void *m_data;
};

void CHydraBufferReset::resetUpdateBuffer()
{
    void *p = m_data;
    if (p)
        operator delete[](p);
    m_data = 0;
}

void CHydraBufferReset::resetContainerBuffer()
{
    void *p = m_data;
    if (p)
        operator delete[](p);
    m_data = 0;
}

void CHydraBufferReset::resetAreaContainerBuffer()
{
    void *p = m_data;
    if (p)
        operator delete[](p);
    m_data = 0;
}

void CHydraBufferReset::resetTaskBuffer()
{
    void *p = m_data;
    if (p)
        operator delete[](p);
    m_data = 0;
}

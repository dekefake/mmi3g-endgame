/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CGMapNameCollisionsC1EPi=0x092a0b90 _ZTV19CGMapNameCollisions=0x09a01040 memset=0x0804b7cc */
#pragma interface

extern "C" void *memset(void *destination, int value, unsigned size);

class CGMapNameCollisions {
public:
    virtual void vf00();
    CGMapNameCollisions(int *counter);

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    bool m_20;
    int m_24;
    int m_28[169];
    int *m_counter;
};

CGMapNameCollisions::CGMapNameCollisions(int *counter) : m_4(0), m_8(0), m_12(0), m_16(0), m_20(false), m_24(1), m_counter(counter)
{
    memset(m_28, 0, sizeof(m_28));
}

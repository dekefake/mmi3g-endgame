/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN1SD1Ev=0x08077774 */

class CHBString {
public:
    void release() __asm__("FUN_0807770c");

    int m_0;
};

class S : public CHBString {
public:
    ~S();
    void release() __asm__("FUN_08077774");
};

void S::release()
{
    CHBString::release();
}

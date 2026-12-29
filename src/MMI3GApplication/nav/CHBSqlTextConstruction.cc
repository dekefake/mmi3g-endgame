/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBBinaryPtrD2Ev=0x083221e0 _ZN10CHBSqlTextD1Ev=0x0832ca78 */

class CHBBinaryPtr {
public:
    ~CHBBinaryPtr();

    int m_0;
};

class CHBSqlText : public CHBBinaryPtr {
public:
    ~CHBSqlText();
    void release() __asm__("FUN_0832c7ac");
};

CHBSqlText::~CHBSqlText()
{
    release();
}

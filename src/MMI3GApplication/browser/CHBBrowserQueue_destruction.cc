/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10AllWindowsD1Ev=0x083aa3d8 _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZN8CHBMutexD1Ev=0x08081b8c */

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    char m_data0[16];
};

class CHBMutex {
public:
    ~CHBMutex();

    char m_data[4];
};

class AllWindows : public CHBRecordColumn {
public:
    ~AllWindows();
    void deleteAll() __asm__("FUN_083aa37c");

    CHBMutex m_16;
};

AllWindows::~AllWindows()
{
    deleteAll();
}

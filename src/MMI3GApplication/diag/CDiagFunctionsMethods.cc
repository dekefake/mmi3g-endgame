/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDiagFunctionsEntry;

class CDiagDescriptor {
public:
    int m_0;
};

class CDiagFunctions {
public:
    SDiagFunctionsEntry &doAt(int index) __asm__("FUN_086f26fc");
    CDiagDescriptor *at(int index) __asm__("FUN_086f2734");
};

class SDiagFunctionsEntry {
public:
    int m_0;
    CDiagDescriptor m_4;
};

CDiagDescriptor *CDiagFunctions::at(int index)
{
    return &doAt(index).m_4;
}

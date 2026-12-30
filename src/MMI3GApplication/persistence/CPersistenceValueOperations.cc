/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0954b46c */
class CPOSIXInterface;
class CPOSIXMount;
class CPOSIXNode;

class CPOSIXInterface {
public:
    int unlock(CPOSIXMount *mount, CPOSIXNode *node) __asm__("FUN_0851874c");
};

class CPOSIXNode {
public:
    int m_0[33];
    int m_132;
};

class CPOSIXMount {
public:
    int m_0[2];
    CPOSIXNode m_8;
};

int *errorNumber() __asm__("FUN_0804acc0");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int unlockMutex(void *) __asm__("FUN_0804bd28");

int CPOSIXInterface::unlock(CPOSIXMount *mount, CPOSIXNode *node)
{
    if (!mount) {
        hbAssertFailed(182, "CPOSIXInterface.cpp");
        *errorNumber() = 22;
        return -1;
    }
    if (!node)
        node = &mount->m_8;
    unlockMutex(&node->m_132);
    return 0;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CPhonebookStorageProtocolsC1Ev=0x089a2904 */

class CPhonebookStorageProtocols {
public:
    CPhonebookStorageProtocols();
    void init(int value7) __asm__("FUN_089a28d4");
};

CPhonebookStorageProtocols::CPhonebookStorageProtocols()
{
    init(0);
}

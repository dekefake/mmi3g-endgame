/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGDTCPDSPCommunication {
public:
    int transferPersistentData(int a, int b, int c) __asm__("FUN_084412d4");
    int requestPersistentData(int a, int b, int c) __asm__("FUN_08441760");
};

int CGDTCPDSPCommunication::requestPersistentData(int a, int b, int c)
{
    return transferPersistentData(a, b, c);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBIODevice {
public:
    int isOpen() __asm__("FUN_08082e38");

    int m_0;
};

class CGMmeDSPCommunicationIPC : public CHBIODevice {
public:
    int isOpen() __asm__("FUN_08fe90c8");
};

int CGMmeDSPCommunicationIPC::isOpen()
{
    return CHBIODevice::isOpen();
}

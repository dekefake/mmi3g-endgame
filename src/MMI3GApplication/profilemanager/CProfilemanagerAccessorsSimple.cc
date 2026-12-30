/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CProfileManagerClient;

class CProfileManagerClient {
public:
    unsigned getStorageId(int kind) __asm__("FUN_0899e004");

    int m_0[8];
    int m_32[1];
};

unsigned CProfileManagerClient::getStorageId(int kind)
{
    return m_32[kind];
}

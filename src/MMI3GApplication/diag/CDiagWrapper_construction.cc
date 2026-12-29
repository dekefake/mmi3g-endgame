/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDiagEntry2C1ERKiS1_=0x08fd731c memcpy=0x08049910 */

class SDiagEntry2 {
public:
    SDiagEntry2(const int &value, const int &value2);

    char m_unused0[16];
    int m_16;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SDiagEntry2::SDiagEntry2(const int &value, const int &value2)
{
    memcpy(this, &value, 13);
    m_16 = value2;
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
class CGResource;

class CGLoader {
public:
    bool hasResource(CGResource *resource) __asm__("FUN_09246318");
    void removeResources() __asm__("FUN_092463de");

    int m_pad[8];
    CGResource *m_resource[1];
};

bool CGLoader::hasResource(CGResource *resource)
{
    for (unsigned char i = 0; i < 16; i++) {
        if (m_resource[i] == resource)
            return 1;
    }
    return 0;
}

void CGLoader::removeResources()
{
    for (unsigned char i = 0; i < 16; i++)
        m_resource[i] = 0;
}

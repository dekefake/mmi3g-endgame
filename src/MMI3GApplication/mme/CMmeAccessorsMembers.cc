/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CIPodAutoplayIDMapper;

class CIPodAutoplayIDMapper {
public:
    int entryOffset() __asm__("FUN_0878bd78");

    int m_0;
};

int CIPodAutoplayIDMapper::entryOffset()
{
    return m_0 & 16777215;
}

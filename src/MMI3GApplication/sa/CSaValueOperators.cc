/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBProcess {
public:
    int operator!=(const CHBProcess &other) const __asm__("FUN_0806fe60");
    bool operator==(const CHBProcess &other) const __asm__("FUN_08072604");
};

int CHBProcess::operator!=(const CHBProcess &other) const
{
    return (*this == other) ^ 1;
}

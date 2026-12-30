/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGCompareTmcRowKeys;

class CGCompareTmcRowKeys {
public:
    int operator()(const unsigned short &row, int key) const __asm__("FUN_093496ca");
};

int CGCompareTmcRowKeys::operator()(const unsigned short &row, int key) const
{
    return key - row;
}

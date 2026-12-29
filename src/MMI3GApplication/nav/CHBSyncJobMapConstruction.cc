/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBSyncJobMapC1Ei=0x08ddf438 */

class CHBSyncJobMap {
public:
    CHBSyncJobMap(int value);
    void init(int value7, int value) __asm__("FUN_08ddf404");
};

CHBSyncJobMap::CHBSyncJobMap(int value)
{
    init(0, value);
}

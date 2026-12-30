/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z17mostStoreVersionsv=0x09399488 */

void mostCheckVersions(int) __asm__("FUN_09398edc");
void mostSendVersions(int, int, int) __asm__("FUN_093991b4");

struct SMostGlobals {
    int m_0[2];
    int m_8;
};

extern SMostGlobals mostGlobals __asm__("d_09d2e5f4");

void mostStoreVersions()
{
    mostCheckVersions(mostGlobals.m_8);
    mostSendVersions(mostGlobals.m_8, 0, 0);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z20resetNdlHandleTablesv=0x08236bcc _ZN15CNdlHandleTable5resetEv=0x08236ef4 */
class CNdlHandleTable {
public:
    void reset();
};

extern CNdlHandleTable roadHandles __asm__("d_09bde6a4");
extern CNdlHandleTable nodeHandles __asm__("d_09bde22c");

void resetNdlHandleTables()
{
    roadHandles.reset();
    nodeHandles.reset();
}

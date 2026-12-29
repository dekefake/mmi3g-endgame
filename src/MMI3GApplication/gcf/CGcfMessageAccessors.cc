/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class GCFStruct;

class CGcfMessage {
public:
    GCFStruct *gcf() const __asm__("FUN_08f71726");

private:
    int m_0;
    GCFStruct *m_gcf;
};

GCFStruct *CGcfMessage::gcf() const
{
    return m_gcf;
}

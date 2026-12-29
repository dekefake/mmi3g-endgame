/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBJob {
public:
    void onCancel() __asm__("FUN_08c780e2");

    int m_0[10];
};

class CGTmcUpdateJob : public CHBJob {
public:
    void onCancel() __asm__("FUN_09332968");

private:
    int m_40;
};

void CGTmcUpdateJob::onCancel()
{
    CHBJob::onCancel();
    m_40 = 1;
}

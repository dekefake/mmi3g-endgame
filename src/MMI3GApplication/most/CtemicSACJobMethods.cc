/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBJob {
public:
    void onCancel() __asm__("FUN_08c780e2");

    int m_0[10];
};

class CtemicSACJob : public CHBJob {
public:
    void onCancel() __asm__("FUN_089ed098");

private:
    int m_40;
};

void CtemicSACJob::onCancel()
{
    m_40 = 1;
    CHBJob::onCancel();
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeGlobalEventWorkerData;

class CGMmeGlobalEventWorker {
public:
    void vf2c() __asm__("FUN_083e3584");

private:
    int m_0[34];
    CMmeGlobalEventWorkerData *m_136;
};

class CMmeGlobalEventWorkerData {
public:
    void vf2c() __asm__("FUN_083d2ee8");
};

void CGMmeGlobalEventWorker::vf2c()
{
    m_136->vf2c();
}

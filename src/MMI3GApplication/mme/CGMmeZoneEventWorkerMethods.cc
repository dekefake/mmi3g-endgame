/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMmeZoneEventWorkerData;

class CGMmeZoneEventWorker {
public:
    void vf2c() __asm__("FUN_083fffc0");

private:
    int m_0[34];
    CMmeZoneEventWorkerData *m_136;
};

class CMmeZoneEventWorkerData {
public:
    void vf2c() __asm__("FUN_083ef9c4");
};

void CGMmeZoneEventWorker::vf2c()
{
    m_136->vf2c();
}

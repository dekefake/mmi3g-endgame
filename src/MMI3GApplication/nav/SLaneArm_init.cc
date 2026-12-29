/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z11initLaneArmP8SLaneArm=0x08286f6c _Z8hbMemsetPvij=0x0804b7cc _ZN8SArmData4initEv=0x08286f2c */
void hbMemset(void *data, int value, unsigned size);

struct SArmData {
    void init();
};

struct SLaneArm {
    int m_direction;
    int m_4;
    SArmData m_data;
};

void initLaneArm(SLaneArm *arm)
{
    arm->m_direction = 0;
    arm->m_4 = 0;
    arm->m_data.init();
    hbMemset(arm, 0, 4);
}

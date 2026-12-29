/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_mainSensorQueueVersion=0x09383640 _Z32getNAVLIBSMAINSENSORQUEUEVersionv=0x09383660 mainSensorQueueVersion=0x09d8ea74 */
const char *getNAVLIBSMAINSENSORQUEUEVersion();

const char *mainSensorQueueVersion = getNAVLIBSMAINSENSORQUEUEVersion();

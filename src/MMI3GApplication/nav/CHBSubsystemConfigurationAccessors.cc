/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostFblock;

class CHBSubsystemConfiguration {
public:
    void vf10(int value1, int value2) __asm__("FUN_08de0524");
};

CMostFblock *createNetworkMasterFblock(int instance, int client, int options) __asm__("FUN_08de0428");

void CHBSubsystemConfiguration::vf10(int value1, int value2)
{
    createNetworkMasterFblock(value1, value2, 0);
}

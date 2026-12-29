/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostFblock;

class COnOffClientLogger {
public:
    void vf10(int value1, int value2) __asm__("FUN_09210770");
};

CMostFblock *createNetworkMaster(int fblock, int client, int options) __asm__("FUN_09210674");

void COnOffClientLogger::vf10(int value1, int value2)
{
    createNetworkMaster(value1, value2, 0);
}

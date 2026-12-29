/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavDevMachine {
public:
    void vf38() __asm__("FUN_08d84a70");
};

class CGNavDevRecording : public CGNavDevMachine {
public:
    void forward() __asm__("FUN_08d8eba8");
};

void CGNavDevRecording::forward()
{
    vf38();
}

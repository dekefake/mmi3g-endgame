/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioMixer {
public:
    void settingChanged(const int &conn, const int &feature) __asm__("FUN_0837a6a4");
};

class AMMix : public CAudioMixer {
public:
    void forward(const int &conn, const int &feature) __asm__("FUN_0837af08");
};

void AMMix::forward(const int &conn, const int &feature)
{
    settingChanged(conn, feature);
}

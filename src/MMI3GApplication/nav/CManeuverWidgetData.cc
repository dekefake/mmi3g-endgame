/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSpeechTarget;

class CManeuverWidgetData {
public:
    void setTarget(CSpeechTarget *target) __asm__("FUN_082bd6c8");

private:
    int m_pad0[2];
    CSpeechTarget *m_target;
};

void CManeuverWidgetData::setTarget(CSpeechTarget *target)
{
    m_target = target;
}

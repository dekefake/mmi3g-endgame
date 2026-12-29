/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLLogPostConditionWriter;
class CASWDLLogPreConditionWriter;

class CASWDLLogPreConditionWriter {
public:
    void setFailed() __asm__("FUN_0868d36c");
};

class CASWDLLogPostConditionWriter {
public:
    void setFailed() __asm__("FUN_08690e60");
};

extern int s_aSWDLLogPreConditionWriterValue __asm__("d_09a38478");
extern int s_aSWDLLogPostConditionWriterValue __asm__("d_09a3847c");

void CASWDLLogPreConditionWriter::setFailed()
{
    if (!s_aSWDLLogPreConditionWriterValue)
        s_aSWDLLogPreConditionWriterValue = 1;
}

void CASWDLLogPostConditionWriter::setFailed()
{
    if (!s_aSWDLLogPostConditionWriterValue)
        s_aSWDLLogPostConditionWriterValue = 1;
}

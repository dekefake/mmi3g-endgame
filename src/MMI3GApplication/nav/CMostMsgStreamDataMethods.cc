/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMostMsgStreamState;

class CMostMsgStreamData {
public:
    int writeLong(int value1, SMostMsgStreamState *state, const int &value) __asm__("FUN_082040f4");
};

int writeInt(CMostMsgStreamData *buffer, int size, SMostMsgStreamState *length, int value) __asm__("FUN_08e9d578");

int CMostMsgStreamData::writeLong(int value1, SMostMsgStreamState *state, const int &value)
{
    return writeInt(this, value1, state, value);
}

/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CSensorDataReader;

class CSensorDataReader {
public:
    int doReadShort() const __asm__("FUN_09375b80");
    int getInteger() const __asm__("FUN_09381364");
};

int CSensorDataReader::doReadShort() const
{
    return (short)getInteger();
}

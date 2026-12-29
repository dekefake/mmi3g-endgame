/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CISPosWriter {
public:
    int writeBytes(const void *, int) __asm__("FUN_08eee81c");
    int write(int value) __asm__("FUN_08edf48c");
    int writeLong(int value) __asm__("FUN_08edf4ac");
    int writeFlag(bool value) __asm__("FUN_08ee3980");
    int writeShort(short value) __asm__("FUN_08eec2a4");
    int isWritten() const __asm__("FUN_08ee0d2c");

private:
    int m_pad0[3];
    int m_written;
};

int CISPosWriter::write(int value)
{
    return writeBytes(&value, 4);
}

int CISPosWriter::writeLong(int value)
{
    return writeBytes(&value, 4);
}

int CISPosWriter::writeFlag(bool value)
{
    return writeBytes(&value, 1);
}

int CISPosWriter::writeShort(short value)
{
    return writeBytes(&value, 2);
}

int CISPosWriter::isWritten() const
{
    return m_written;
}

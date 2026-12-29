/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class MediaRecorderStubValueF;
class MediaRecorderStubValueFValue;

class MediaRecorderStubValueFValue {
public:
    int m_0[2];
};

class MediaRecorderStubValueF {
public:
    MediaRecorderStubValueF &operator=(const MediaRecorderStubValueF &other) __asm__("FUN_0918edb4");

    MediaRecorderStubValueFValue m_0;
    MediaRecorderStubValueFValue m_8;
};

MediaRecorderStubValueF &MediaRecorderStubValueF::operator=(const MediaRecorderStubValueF &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_8 = other.m_8;
    }
    return *this;
}

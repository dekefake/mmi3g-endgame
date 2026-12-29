/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CNavContainerC1Ev=0x08e3ecec _ZN13CNavContainerD1Ev=0x08e3ed6c _ZN13CNavSignpostsC1Ei=0x08e34118 _ZN13CNavSignpostsD1Ev=0x08e34290 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CGSegmentIdD1Ev=0x081b0388 */
#pragma interface

class CNavDataBuffer;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");
};

class CNavContainer {
public:
    CNavContainer();
    ~CNavContainer();
    int size() const __asm__("FUN_08e3edd4");
    CNavDataBuffer &buffer(int capacity) const __asm__("FUN_08e3ee64");

private:
    int m_data[2];
};

class CNavSignposts {
public:
    CNavSignposts(int capacity);
    ~CNavSignposts();
    int write(CNavDataBuffer &buffer) const __asm__("FUN_08e3418c");
    virtual void v0();
    virtual void v1();
    virtual int load(CNavDataBuffer &buffer);
    int read(CNavDataBuffer &buffer) __asm__("FUN_08e3453c");

private:
    int m_data[9];
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();
    int deserialize(CNavDataBuffer &buffer) __asm__("FUN_081b0544");
    int serialize(CNavDataBuffer &buffer) const __asm__("FUN_081b05d4");

private:
    int m_data[5];
};

class CNavSectionInfo {
public:
    int signposts(CNavSignposts &signposts) const __asm__("FUN_08e35628");
    int icon(CHBByteBuffer &icon) const __asm__("FUN_08e356b8");

private:
    int signpostContainer(CNavContainer &container) const __asm__("FUN_08e35610");
    int iconContainer(CNavContainer &container) const __asm__("FUN_08e356a0");
};

int CNavSectionInfo::signposts(CNavSignposts &signposts) const
{
    CNavContainer container;
    int result = signpostContainer(container);
    if (result) {
        if (container.size() > 0)
            signposts.load(container.buffer(4));
        else
            result = 0;
    }
    return result;
}

int CNavSectionInfo::icon(CHBByteBuffer &icon) const
{
    CNavContainer container;
    int result = iconContainer(container);
    if (result) {
        if (container.size() > 0)
            icon = (const CHBByteBuffer &)container.buffer(4);
        else
            result = 0;
    }
    return result;
}

class CNavRISegmentInfo {
public:
    int writeRoadSegment(CNavDataBuffer &buffer) const __asm__("FUN_08e36830");
    int writeLinkNumbers(CNavDataBuffer &buffer) const __asm__("FUN_08e36ce8");

private:
    int m_0[6];
    const CNavContainer *m_container;
};

int CNavRISegmentInfo::writeRoadSegment(CNavDataBuffer &buffer) const
{
    CGSegmentId segment;
    if (m_container)
        segment.deserialize(m_container->buffer(2048));
    return segment.serialize(buffer);
}

int CNavRISegmentInfo::writeLinkNumbers(CNavDataBuffer &buffer) const
{
    CNavSignposts numbers(16);
    if (m_container)
        numbers.read(m_container->buffer(2048));
    return numbers.write(buffer);
}

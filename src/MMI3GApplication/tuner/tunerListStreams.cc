/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZlsR15CHBOutputStreamRK17STunerStreamItem1=0x0907a800 _ZNK13CHBStreamListI17STunerStreamItem1E5writeER15CHBOutputStream=0x0871cb34 _ZlsR15CHBOutputStreamRK17STunerStreamItem2=0x0907b9fc _ZNK13CHBStreamListI17STunerStreamItem2E5writeER15CHBOutputStream=0x08734554 _ZlsR15CHBOutputStreamRK17STunerStreamItem3=0x0907bc70 _ZNK13CHBStreamListI17STunerStreamItem3E5writeER15CHBOutputStream=0x087345bc _ZlsR15CHBOutputStreamRK17STunerStreamItem4=0x0907bb7c _ZNK13CHBStreamListI17STunerStreamItem4E5writeER15CHBOutputStream=0x08734624 */
#include "../object/CHBListOps.h"

struct STunerStreamItem1 {
    char m_data[20];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerStreamItem1 &value);
template CHBOutputStream &CHBStreamList<STunerStreamItem1>::write(CHBOutputStream &stream) const;

struct STunerStreamItem2 {
    char m_data[32];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerStreamItem2 &value);
template CHBOutputStream &CHBStreamList<STunerStreamItem2>::write(CHBOutputStream &stream) const;

struct STunerStreamItem3 {
    char m_data[8];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerStreamItem3 &value);
template CHBOutputStream &CHBStreamList<STunerStreamItem3>::write(CHBOutputStream &stream) const;

struct STunerStreamItem4 {
    char m_data[12];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const STunerStreamItem4 &value);
template CHBOutputStream &CHBStreamList<STunerStreamItem4>::write(CHBOutputStream &stream) const;

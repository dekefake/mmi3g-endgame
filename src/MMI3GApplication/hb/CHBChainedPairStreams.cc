/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBStream;

CHBStream &streamField_0805e99c(CHBStream &s, void *p) __asm__("FUN_0805e99c");
CHBStream &streamField_0805e9ba(CHBStream &s, void *p) __asm__("FUN_0805e9ba");
CHBStream &streamField_0807809c(CHBStream &s, void *p) __asm__("FUN_0807809c");
CHBStream &streamField_08077954(CHBStream &s, void *p) __asm__("FUN_08077954");
CHBStream &streamField_0805e9d8(CHBStream &s, void *p) __asm__("FUN_0805e9d8");
CHBStream &streamField_08344f30(CHBStream &s, void *p) __asm__("FUN_08344f30");
CHBStream &streamField_0805e9f6(CHBStream &s, void *p) __asm__("FUN_0805e9f6");
CHBStream &streamField_08344f78(CHBStream &s, void *p) __asm__("FUN_08344f78");
CHBStream &streamField_0807daf4(CHBStream &s, void *p) __asm__("FUN_0807daf4");
CHBStream &streamField_0807d92c(CHBStream &s, void *p) __asm__("FUN_0807d92c");
CHBStream &streamField_08168ef4(CHBStream &s, void *p) __asm__("FUN_08168ef4");
CHBStream &streamField_08168f12(CHBStream &s, void *p) __asm__("FUN_08168f12");
CHBStream &streamField_08062310(CHBStream &s, void *p) __asm__("FUN_08062310");
CHBStream &streamField_0805ed94(CHBStream &s, void *p) __asm__("FUN_0805ed94");
CHBStream &streamField_0806232e(CHBStream &s, void *p) __asm__("FUN_0806232e");
CHBStream &streamField_0805edb2(CHBStream &s, void *p) __asm__("FUN_0805edb2");
CHBStream &streamField_08168f30(CHBStream &s, void *p) __asm__("FUN_08168f30");
CHBStream &streamField_08168f4e(CHBStream &s, void *p) __asm__("FUN_08168f4e");
CHBStream &streamField_0833f22c(CHBStream &s, void *p) __asm__("FUN_0833f22c");
CHBStream &streamField_0833f2cc(CHBStream &s, void *p) __asm__("FUN_0833f2cc");

struct SHBShortPair {
    short m_first;
    short m_second;
};
CHBStream &operator>>(CHBStream &s, SHBShortPair &v) __asm__("FUN_0808b4f8");
CHBStream &operator<<(CHBStream &s, const SHBShortPair &v) __asm__("FUN_0808b520");
CHBStream &operator>>(CHBStream &s, SHBShortPair &v) { return streamField_0805e99c(streamField_0805e99c(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SHBShortPair &v) { return streamField_0805e9ba(streamField_0805e9ba(s, const_cast<short *>(&v.m_first)), const_cast<short *>(&v.m_second)); }

struct CHBComponentInfo {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, CHBComponentInfo &v) __asm__("FUN_08092aa4");
CHBStream &operator<<(CHBStream &s, const CHBComponentInfo &v) __asm__("FUN_08092a7c");
CHBStream &operator>>(CHBStream &s, CHBComponentInfo &v) { return streamField_0807809c(streamField_0807809c(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const CHBComponentInfo &v) { return streamField_08077954(streamField_08077954(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavLocationEntry {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavLocationEntry &v) __asm__("FUN_0814eef8");
CHBStream &operator<<(CHBStream &s, const SNavLocationEntry &v) __asm__("FUN_0814efec");
CHBStream &operator>>(CHBStream &s, SNavLocationEntry &v) { return streamField_08344f30(streamField_0805e9d8(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavLocationEntry &v) { return streamField_08344f78(streamField_0805e9f6(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SHBByteBufferEntry {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SHBByteBufferEntry &v) __asm__("FUN_08158c58");
CHBStream &operator<<(CHBStream &s, const SHBByteBufferEntry &v) __asm__("FUN_08158c80");
CHBStream &operator>>(CHBStream &s, SHBByteBufferEntry &v) { return streamField_0807daf4(streamField_0805e9d8(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SHBByteBufferEntry &v) { return streamField_0807d92c(streamField_0805e9f6(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavNamedStringEntry {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavNamedStringEntry &v) __asm__("FUN_08169400");
CHBStream &operator<<(CHBStream &s, const SNavNamedStringEntry &v) __asm__("FUN_081696b8");
CHBStream &operator>>(CHBStream &s, SNavNamedStringEntry &v) { return streamField_0807809c(streamField_08168ef4(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavNamedStringEntry &v) { return streamField_08077954(streamField_08168f12(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavFlaggedHandle {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavFlaggedHandle &v) __asm__("FUN_081695f0");
CHBStream &operator<<(CHBStream &s, const SNavFlaggedHandle &v) __asm__("FUN_081697b0");
CHBStream &operator>>(CHBStream &s, SNavFlaggedHandle &v) { return streamField_0805ed94(streamField_08062310(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavFlaggedHandle &v) { return streamField_0805edb2(streamField_0806232e(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavHandlePair {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavHandlePair &v) __asm__("FUN_08169618");
CHBStream &operator<<(CHBStream &s, const SNavHandlePair &v) __asm__("FUN_08169840");
CHBStream &operator>>(CHBStream &s, SNavHandlePair &v) { return streamField_08062310(streamField_08062310(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavHandlePair &v) { return streamField_0806232e(streamField_0806232e(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavIndexedHandle {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavIndexedHandle &v) __asm__("FUN_0816ac98");
CHBStream &operator<<(CHBStream &s, const SNavIndexedHandle &v) __asm__("FUN_0816acc0");
CHBStream &operator>>(CHBStream &s, SNavIndexedHandle &v) { return streamField_08062310(streamField_08168f30(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavIndexedHandle &v) { return streamField_0806232e(streamField_08168f4e(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }

struct SNavRouteEntry {
    int m_first;
    int m_second;
};
CHBStream &operator>>(CHBStream &s, SNavRouteEntry &v) __asm__("FUN_08179734");
CHBStream &operator<<(CHBStream &s, const SNavRouteEntry &v) __asm__("FUN_08179894");
CHBStream &operator>>(CHBStream &s, SNavRouteEntry &v) { return streamField_0833f22c(streamField_0805e9d8(s, &v.m_first), &v.m_second); }
CHBStream &operator<<(CHBStream &s, const SNavRouteEntry &v) { return streamField_0833f2cc(streamField_0805e9f6(s, const_cast<int *>(&v.m_first)), const_cast<int *>(&v.m_second)); }


#ifndef ATLASFIELDREADERS_H
#define ATLASFIELDREADERS_H

typedef unsigned long AtlasBool;

template <typename Target> Target readZero(const char *, unsigned, const void *)
{
    return static_cast<Target>(0);
}

template <typename Target> Target readConstant(const char *, unsigned, const void *table)
{
    return static_cast<const Target *>(table)[-1];
}

template <typename Value, int Bits, typename Target> Target readBits(const char *data, unsigned position, const void *)
{
    const int shift = 32 - Bits - position % 8;
    const unsigned bits = reinterpret_cast<const unsigned char *>(data)[position / 8];
    return static_cast<Value>(bits << shift) >> (32 - Bits);
}

template <typename Value, int Bits, typename Target>
Target readBitsAt(const char *data, unsigned position, const void *)
{
    const unsigned index = position / 8;
    const int shift = 32 - Bits - position % 8;
    const unsigned bits = reinterpret_cast<const unsigned char *>(data)[index];
    return static_cast<Value>(bits << shift) >> (32 - Bits);
}

template <typename Value, typename Target> Target readValue(const char *data, unsigned position, const void *)
{
    return *reinterpret_cast<const Value *>(data + position);
}

template <typename Index, typename Value, typename Target>
Target readLookup(const char *data, unsigned position, const void *table)
{
    return static_cast<const Value *>(table)[*reinterpret_cast<const Index *>(data + position)];
}

template <typename Index, typename Target> AtlasBool readFlag(const char *data, unsigned position, const void *table)
{
    return static_cast<const AtlasBool *>(table)[*reinterpret_cast<const Index *>(data + position)];
}

template <typename Target, int Bits> Target readNarrowZero(const char *, unsigned, const void *)
{
    return 0;
}

template <typename Target, int Bits> Target readNarrowConstant(const char *, unsigned, const void *table)
{
    return static_cast<const Target *>(table)[-1];
}

template <typename Value, int Bits> AtlasBool testBits(const char *data, unsigned position, const void *)
{
    const int shift = 32 - Bits - position % 8;
    const unsigned bits = reinterpret_cast<const unsigned char *>(data)[position / 8];
    return static_cast<Value>(bits << shift) >> (32 - Bits) != 0;
}

template <typename Value> AtlasBool testValue(const char *data, unsigned position, const void *)
{
    return *reinterpret_cast<const Value *>(data + position) != 0;
}

template <typename Index, typename Value> AtlasBool testLookup(const char *data, unsigned position, const void *table)
{
    return static_cast<const Value *>(table)[*reinterpret_cast<const Index *>(data + position)] != 0;
}

template <typename Target> Target readZeroElement(const char *, unsigned, const void *)
{
    return 0;
}

template <typename Target> Target readConstantElement(const char *, unsigned, const void *table)
{
    return static_cast<const Target *>(table)[-1];
}

template <typename Value, int Bits, typename Target>
Target readBitsElement(const char *data, unsigned index, const void *)
{
    const unsigned position = index * Bits;
    const int shift = 32 - Bits - position % 8;
    const unsigned bits = reinterpret_cast<const unsigned char *>(data)[position / 8];
    return static_cast<Value>(bits << shift) >> (32 - Bits);
}

template <typename Value, typename Target> Target readElement(const char *data, unsigned index, const void *)
{
    return reinterpret_cast<const Value *>(data)[index];
}

template <typename Index, typename Value, typename Target>
Target readLookupElement(const char *data, unsigned index, const void *table)
{
    return static_cast<const Value *>(table)[reinterpret_cast<const Index *>(data)[index]];
}

#define ATLAS_READER_PARAMETERS const char *, unsigned, const void *

#endif

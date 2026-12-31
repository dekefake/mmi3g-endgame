/*
 * MP3 Huffman table selecting and bit counting
 *
 * Copyright (c) 1999-2005 Takehiro TOMINAGA
 * Copyright (c) 2002-2005 Gabriel Bouvigne
 *
 * Follows LAME (https://lame.sourceforge.io), changed for the DM642: 16-bit lines, tables as arguments.
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Library General Public
 * License as published by the Free Software Foundation; either
 * version 2 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Library General Public License for more details.
 *
 * The license is in the file LICENSE next to this one.
 */

#include "mp3enc_tables.h"

enum { LARGEST_VALUE = 8191, LARGE_BITS = 100000 };

int mp3enc_largest_value(const short *line, const short *end)
{
    int largest = line[0];
    int i;

    for (i = 0; i < end - line; i++)
        largest = _max2(largest, line[i]);
    return largest;
}

int mp3enc_count_bits_1(const short *line, const short *end, int *bits, const Mp3EncTables *tables, const Mp3EncHuffmanTable *table)
{
    int sum = 0;
    const signed char *lengths = table[1].lengths;

    do {
        int x = line[0] * 2 + line[1];

        line += 2;
        sum += lengths[x];
    } while (line < end);
    *bits += sum;
    return 1;
}

int mp3enc_count_bits_2(const short *line, const short *end, int choice, int *bits, const Mp3EncTables *tables, const Mp3EncHuffmanTable *table)
{
    unsigned int sum = 0, sum2;
    int step = table[choice].linbits;
    const unsigned int *lengths;

    if (choice == 2)
        lengths = tables->huffman->length2_3;
    else
        lengths = tables->huffman->length5_6;
    do {
        int x = line[0] * step + line[1];

        line += 2;
        sum += lengths[x];
    } while (line < end);
    sum2 = sum & 0xffff;
    sum >>= 16;
    if (sum > sum2) {
        sum = sum2;
        choice++;
    }
    *bits += sum;
    return choice;
}

int mp3enc_count_bits_3(const short *line, const short *end, int first, int *bits, const Mp3EncTables *tables, const Mp3EncHuffmanTable *table)
{
    int sum1 = 0, sum3 = 0, sum2 = 0;
    int step = table[first].linbits;
    const signed char *lengths1 = table[first].lengths;
    const signed char *lengths2 = table[first + 1].lengths;
    const signed char *lengths3 = table[first + 2].lengths;
    int choice;

#pragma UNROLL(2)
    for (; line < end; line += 2) {
        int x = line[0] * step + line[1];

        sum1 += lengths1[x];
        sum2 += lengths2[x];
        sum3 += lengths3[x];
    }
    choice = first;
    if (sum1 > sum2) {
        sum1 = sum2;
        choice = first + 1;
    }
    if (sum1 > sum3) {
        sum1 = sum3;
        choice = first + 2;
    }
    *bits += sum1;
    return choice;
}

int mp3enc_count_bits_escape(const short *line, const short *end, int choice, int choice2, int *bits, const Mp3EncTables *tables, const Mp3EncHuffmanTable *table)
{
    int linbits = (table[choice].linbits << 16) + table[choice2].linbits;
    const unsigned int *lengths = tables->huffman->length16_24;
    int sum = 0, sum2;

    do {
        int x = *line++;
        int y = *line++;
        short escape_x = x > 14;
        short escape_y = y > 14;
        unsigned int pair;

        if (escape_x)
            x = 15;
        if (escape_y)
            y = 15;
        pair = (x << 4) + y;
        sum += lengths[pair];
        sum += escape_y * linbits;
        sum += escape_x * linbits;
    } while (line < end);
    sum2 = sum & 0xffff;
    sum >>= 16;
    if (sum > sum2) {
        sum = sum2;
        choice = choice2;
    }
    *bits += sum;
    return choice;
}

int mp3enc_choose_table(const short *line, const short *end, int *bits, const Mp3EncTables *tables, const Mp3EncHuffmanTable *table)
{
    int largest = mp3enc_largest_value(line, end);
    int choice, choice2;

    switch (largest) {
    case 0:
        return largest;
    case 1:
        return mp3enc_count_bits_1(line, end, bits, tables, table);
    case 2:
    case 3:
        return mp3enc_count_bits_2(line, end, tables->huffman->table_for_max[largest - 1], bits, tables, table);
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return mp3enc_count_bits_3(line, end, tables->huffman->table_for_max[largest - 1], bits, tables, table);
    }
    if (largest > LARGEST_VALUE) {
        *bits = LARGE_BITS;
        return -1;
    }
    largest -= 15;
    for (choice2 = 24; choice2 < 32; choice2++)
        if (table[choice2].linmax >= largest)
            break;
    for (choice = choice2 - 8; choice < 24; choice++)
        if (table[choice].linmax >= largest)
            break;
    return mp3enc_count_bits_escape(line, end, choice, choice2, bits, tables, table);
}

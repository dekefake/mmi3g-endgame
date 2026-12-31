#!/usr/bin/env python3
"""A firmware's version of a shared Java class, stored as the members that differ (research/SOURCE.md).
usage: java_override.py make <shared.java> <own.java> <class path> [ids.txt] | apply <shared.java> <file.override> <class path> [ids.txt]"""
import difflib
import hashlib
import os
import re
import sys

TOKEN = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/|[{}();=]', re.S)
NUMBER = re.compile(r'"(?:\\.|[^"\\\n])*"|(?<![\w.])\d+(?![\w.])')
COMMENT = re.compile(r'("(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\')|/\*.*?\*/|//[^\n]*', re.S)


def uncomment(s):
    return COMMENT.sub(lambda m: m.group(1) or " ", s)


def lines(s):
    return [l for l in s.split("\n") if l.strip()]


def plain(line):
    return " ".join(uncomment(line).split())


class Member:
    def __init__(self, name, text, body=None, tail=""):
        self.name, self.text, self.body, self.tail = name, text, body, tail


def name_of(head, block):
    h = " ".join(uncomment(head).split()).rstrip("; ")
    m = re.search(r"(?:^| )(class|interface) (\w+)", h)
    if block and m and "(" not in h:
        return "%s %s" % m.groups()
    if re.match(r"(import|package) ", h):
        return h
    if block and h in ("", "static"):
        return (h + " {}").strip()
    if not block:
        h = h.split("=")[0].strip()
    if "(" not in h:
        return re.sub(r"[\[\] ]+$", "", h.split(",")[0]).split(" ")[-1]
    front, args = h.split("(", 1)
    types = [re.sub(r"^final ", "", a.strip()).rsplit(" ", 1)[0] for a in args.split(")")[0].split(",") if a.strip()]
    return "%s(%s)" % (front.split()[-1], ", ".join(types))


def parse(s):
    found, start, depth, paren, value, brace = [], 0, 0, 0, False, None
    for m in TOKEN.finditer(s):
        t = m.group()
        if t == "(":
            paren += 1
        elif t == ")":
            paren -= 1
        elif t == "=" and depth == paren == 0:
            value = True
        elif t == "{":
            if depth == 0 and not value:
                brace = m.start()
            depth += 1
        elif t == "}":
            depth -= 1
            if depth == 0 and not value:
                found.append((start, m.end(), brace))
                start, brace = m.end(), None
        elif t == ";" and depth == paren == 0:
            if s[start:m.end()].strip() != ";":
                found.append((start, m.end(), None))
                start = m.end()
            value = False
    out, seen = [], {}
    for a, b, brace in found:
        name = name_of(s[a:brace if brace is not None else b], brace is not None)
        seen[name] = seen.get(name, 0) + 1
        if seen[name] > 1:
            name += " #%d" % seen[name]
        if re.match(r"(class|interface) ", name):
            out.append(Member(name, s[a:brace + 1], parse(s[brace + 1:b - 1]), "\n}\n"))
        else:
            out.append(Member(name, s[a:b]))
    return out


def text(members):
    return "".join("\n".join(lines(m.text)) + "\n" + (text(m.body) + m.tail.strip() + "\n" if m.body is not None else "") for m in members)


def normal(s):
    return " ".join(uncomment(s).split())


def mark(m):
    return " =" + hashlib.sha256(normal(text([m])).encode()).hexdigest()[:8]


def read_ids(path, cls):
    out = []
    rewrites = os.path.join(os.path.dirname(path), "rewrites.txt")
    if os.path.exists(rewrites):
        for l in open(rewrites):
            prefix, old, new = l.rstrip("\n").split("\t")
            if cls.startswith(prefix):
                out.append((re.compile(old, re.M), new))
    for l in open(path):
        prefix, span, shift = l.split()
        if cls.startswith(prefix):
            first, _, last = span.partition("-")
            out.append((int(first), int(last or first), int(shift)))
    return out


def shift_ids(s, ids):
    def one(m):
        if m.group()[0] != '"':
            n = int(m.group())
            for first, last, shift in ranges:
                if first <= n <= last:
                    return str(n + shift)
        return m.group()
    ranges = [i for i in ids if len(i) == 3]
    for old, new in [i for i in ids if len(i) == 2]:
        s = old.sub(new, s)
    return NUMBER.sub(one, s) if ranges else s


def find(have, want):
    n = len(want)
    return [i for i in range(len(have) - n + 1) if have[i:i + n] == want]


def edits(old, new, ids):
    """Changed lines of a member, each hunk with as much context as makes it unique in the shared text."""
    a = [plain(l) for l in old]
    mapped = [plain(shift_ids(l, ids)) for l in old]
    hunks = []
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, mapped, [plain(l) for l in new], False).get_opcodes():
        if op == "equal":
            continue
        lo, hi, up = i1, i2, True
        while lo == hi or len(find(a, a[lo:hi])) != 1:
            if (up and lo > 0) or hi == len(a):
                lo -= 1
            else:
                hi += 1
            up = not up
        h = [lo, hi, [(i1, i2, new[j1:j2])]]
        if hunks and lo < hunks[-1][1]:
            hunks[-1][1] = max(hi, hunks[-1][1])
            hunks[-1][0] = min(lo, hunks[-1][0])
            hunks[-1][2] += h[2]
        else:
            hunks.append(h)
    out = []
    for lo, hi, changes in hunks:
        out.append("@@")
        at = lo
        for i1, i2, ins in changes:
            out += [" " + l for l in old[at:i1]] + ["-" + l for l in old[i1:i2]] + ["+" + l for l in ins]
            at = i2
        out += [" " + l for l in old[at:hi]]
    return out[1:]


def make(shared, own, ids, where=""):
    match = difflib.SequenceMatcher(None, [m.name for m in shared], [m.name for m in own], False)
    known = {m.name: m for i, _, n in match.get_matching_blocks() for m in shared[i:i + n]}
    out = ["drop " + where + m.name + mark(m) for m in shared if m.name not in known]
    last, adding = None, False
    for m in own:
        old = known.get(m.name)
        if old is None:
            if not adding:
                out.append("add after " + where + last if last else "add first " + where.rstrip("/"))
            out += ["+" + l for l in lines(text([m]))]
            adding = True
            continue
        last, adding = m.name, False
        a, b = lines(old.text), lines(m.text)
        if [plain(shift_ids(l, ids)) for l in a if plain(l)] != [plain(l) for l in b if plain(l)] \
                and normal(shift_ids(old.text, ids)) != normal(m.text):
            e = edits(a, b, ids)
            whole = ["+" + l for l in b]
            out += ["replace " + where + m.name + mark(old)] + whole if len(whole) <= len(e) else ["edit " + where + m.name] + e
        if m.body is not None:
            out += make(old.body, m.body, ids, where + m.name.split(" ", 1)[1] + "/")
    return out


def apply(source, override, ids, label):
    tree = parse(source)
    index = {}

    def walk(members, where):
        for m in members:
            index[where + m.name] = (members, m)
            if m.body is not None:
                index[where + m.name.split(" ", 1)[1] + "/"] = (m.body, None)
                walk(m.body, where + m.name.split(" ", 1)[1] + "/")
    walk(tree, "")
    marks = {name: mark(m) for name, (_, m) in index.items() if m is not None}
    fixed = set()

    def fail(what):
        sys.exit("%s: %s" % (label, what))

    def look(name):
        if name not in index:
            fail("no member %s in the shared class" % name)
        return index[name]

    steps = []
    for n, l in enumerate(override.split("\n"), 1):
        if l[:1] in ("+", "-", " ") or l == "@@":
            if not steps:
                fail("line %d outside a step" % n)
            steps[-1][1].append(l)
        elif l:
            steps.append((l, []))
    drops = []
    for head, body in steps:
        verb, name = head.split(" ", 1)
        if verb in ("drop", "replace"):
            name, found, known = name.rpartition(" =")
            if not found:
                fail("%s: no checksum of the shared member" % head)
            if " =" + known != marks.get(name, " =" + known):
                fail("%s changed in the shared class, and this firmware has its own version or none: bring the change over, "
                     "then set%s" % (name, marks[name]))
        added = "\n" + "\n".join(l[1:] for l in body) + "\n"
        if verb == "drop":
            drops.append(look(name))
        elif verb == "add":
            place, name = name.split(" ", 1)
            members, m = look(name + "/" if place == "first" else name)
            new = Member("", added)
            fixed.add(id(new))
            members.insert(0 if m is None else members.index(m) + 1, new)
        elif verb == "replace":
            m = look(name)[1]
            m.text = added
            fixed.add(id(m))
        elif verb == "edit":
            m = look(name)[1]
            old = lines(m.text)
            a, done, at = [plain(l) for l in old], [], 0
            for hunk in "\n".join(body).split("\n@@\n"):
                hunk = hunk.split("\n")
                hits = find(a, [plain(l[1:]) for l in hunk if l[0] != "+"])
                if len(hits) != 1 or hits[0] < at:
                    fail("%s: an edit does not match the shared class:\n%s" % (name, "\n".join(hunk)))
                done += [shift_ids(l, ids) for l in old[at:hits[0]]]
                at = hits[0]
                for l in hunk:
                    if l[0] == "+":
                        done.append(l[1:])
                    else:
                        if l[0] == " ":
                            done.append(shift_ids(old[at], ids))
                        at += 1
            m.text = "\n".join(done + [shift_ids(l, ids) for l in old[at:]])
            fixed.add(id(m))
        else:
            fail("unknown step %s" % verb)
    for members, m in drops:
        members.remove(m)

    def shift(members):
        for m in members:
            if id(m) not in fixed:
                m.text = shift_ids(m.text, ids)
            if m.body is not None:
                shift(m.body)
    shift(tree)
    return text(tree)


def main():
    if len(sys.argv) not in (5, 6) or sys.argv[1] not in ("make", "apply"):
        sys.exit(__doc__)
    mode, shared, other, cls = sys.argv[1:5]
    ids = read_ids(sys.argv[5], cls) if len(sys.argv) == 6 else []
    s, o = open(shared, encoding="utf-8").read(), open(other, encoding="utf-8").read()
    if mode == "apply":
        sys.stdout.write(apply(s, o, ids, other))
        return
    out = "".join(l + "\n" for l in make(parse(s), parse(o), ids))
    if normal(apply(s, out, ids, cls)) != normal(o):
        sys.exit("%s: the override does not give the class back" % cls)
    sys.stdout.write(out)


if __name__ == "__main__":
    main()

#!/usr/bin/env python3
"""Move functions in GCC's assembly for one source file (-ffunction-sections): each line '<file> <function> <next function>'
of the order file puts a function in front of another one, or last with '-'. The string constants follow their first user."""
import re
import sys


def main():
    order, name, path = sys.argv[1:]
    moves = [line.split()[1:] for line in open(order) if line.split()[:1] == [name]]
    if not moves:
        return
    head, funcs, literals, rodata = [], [], {}, []
    chunks = re.split(r"(?m)^(?=\t\.section\t|\t\.(?:text|data|bss)$)", open(path).read())
    for chunk in chunks:
        m = re.match(r"\t\.section\t\.(?:text|gnu\.linkonce\.t)\.([^,\s]+)", chunk)
        if m:
            funcs.append([m.group(1), "".join(rodata) + chunk])
            rodata = []
        elif chunk.startswith("\t.section\t.rodata\n"):
            section, body = chunk.split("\n", 1)
            for part in re.split(r"(?m)^(?=\t\.align )", body):
                label = re.search(r"(?m)^(\.LC\d+):", part)
                if label:
                    literals[label.group(1)] = section + "\n" + part
                elif part:
                    rodata.append(section + "\n" + part)
        elif rodata or not funcs:
            (rodata if rodata else head).append(chunk)
        else:
            funcs[-1][1] += chunk
    for function, successor in moves:
        names = [f[0] for f in funcs]
        entry = funcs.pop(names.index(function))
        names.remove(function)
        funcs.insert(len(funcs) if successor == "-" else names.index(successor), entry)
    out = head
    for _, text in funcs:
        used = set(re.findall(r"\.LC\d+", text))
        out += [literals.pop(label) for label in list(literals) if label in used]
        out.append(text)
    open(path, "w").write("".join(out + rodata + list(literals.values())))


if __name__ == "__main__":
    main()

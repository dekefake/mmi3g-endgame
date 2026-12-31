#!/usr/bin/env bash
set -euo pipefail

root=$(cd "$(dirname "$0")/.." && pwd)
cd "$root"
ver=${1:?usage: bump_version.sh <released version>}
next=$((ver + 1))
branch=chore/version-$next

if ! grep -qx "ifs-root=$ver" version-hnav-eu.txt; then
    echo "main is no longer at $ver"
    exit 0
fi
git switch -q -c "$branch"
sed -i -E "s/^(ifs-root|efs-system)=$ver\$/\1=$next/" version-hnav-eu.txt version-hnav-us.txt version-hnav-cn.txt version-bnav-eu.txt
grep -qx "## $next" CHANGELOG.md || sed -i "0,/^## /s/^## /## $next\n\n&/" CHANGELOG.md
git commit -qm "chore: bump the version to $next" version-hnav-eu.txt version-hnav-us.txt version-hnav-cn.txt version-bnav-eu.txt CHANGELOG.md
git push -q origin "$branch"
gh pr create --base main --head "$branch" --title "chore: bump the version to $next" \
    --body "$ver is released. Nightlies carry $next once this is merged, and its changes go under \`## $next\` in \`CHANGELOG.md\`."

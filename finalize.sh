#!/bin/sh

[ "$#" -ne 1 ] && {
	echo "Exactly one argument required: the directory on which to operate." >&2
	exit 1
}

[ -d "$1/source" ] || {
	echo "$1/source/ does not exist; aborting" >&2
	exit 1
}

SCRIPT_DIR="$(CDPATH='' cd -P -- "$(dirname -- "$0")" && pwd -P)"

rm -rf "$1/backup"
[ -d "$1/final" ] && cp -a "$1/final" "$1/backup"
rm -rf "$1/final"

make --directory="$1/source" clean

rm -f "$1/source/config.h"
rm -f "$1/source/patches.h"
ln -s ../patches.h "$1/source/patches.h"
"$SCRIPT_DIR/flexipatch-finalizer" --debug -r -d "$1/source" -o "$1/final"
rm -f "$1/source/patches.h"

ln -s "../config.h" "$1/final/config.h"

# Keep it so we know what changes between commits
cp "$1/source/patches.def.h" "$1/final/patches.def.h"

DIFF=
[ -d "$1/backup" ] && DIFF="$(git diff --no-index "$1/backup/config.def.h" "$1/final/config.def.h" 2>/dev/null)"
[ -n "$DIFF" ] && printf 'Config diff:\n%s\n' "$DIFF" || :
DIFF=
[ -d "$1/backup" ] && DIFF="$(git diff --no-index "$1/backup/patches.def.h" "$1/final/patches.def.h" 2>/dev/null)"
[ -n "$DIFF" ] && printf 'Patches diff:\n%s\n' "$DIFF" || :

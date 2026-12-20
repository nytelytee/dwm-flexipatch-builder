#!/bin/sh

rm -rf "$PWD/backup"
[ -d "$PWD/final" ] && cp -a "$PWD/final" "$PWD/backup"
rm -rf "$PWD/final"

make --directory="$PWD/source" clean

rm -f "$PWD/source/config.h"
rm -f "$PWD/source/patches.h"
ln -s ../patches.h "$PWD/source/patches.h"
$PWD/flexipatch-finalizer --debug -r -d "$PWD/source" -o "$PWD/final"
rm -f "$PWD/source/patches.h"

ln -s "../config.h" "$PWD/final/config.h"

# Keep it so we know what changes between commits
cp "$PWD/source/patches.def.h" "$PWD/final/patches.def.h"

[ -d "$PWD/backup" ] && DIFF="$(git diff "$PWD/backup/config.def.h" "$PWD/final/config.def.h")"
[ -n "$DIFF" ] && echo "Config diff:\n$DIFF" || :

[ -d "$PWD/backup" ] && DIFF="$(git diff "$PWD/backup/patches.def.h" "$PWD/final/patches.def.h")"
[ -n "$DIFF" ] && echo "Patches diff:\n$DIFF" || :

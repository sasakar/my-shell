#!/bin/sh
set -e
dir=$(dirname "$0")
cmake -S "$dir" -B "$dir/build"
cmake --build "$dir/build"
exec "$dir/build/shell" "$@"
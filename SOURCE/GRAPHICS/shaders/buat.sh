#!/bin/bash
# buat.sh : kompilasi shader ke shaders.h di folder ini (butuh glslang)
cd "$(dirname "$0")"; G=${GLSLANG:-glslang}
{ echo "// Dibuat oleh shaders/buat.sh; jangan disunting."; echo "#pragma once"; echo "#include <cstdint>"
for f in gs.vert gs.frag tempel.frag; do $G -V --target-env vulkan1.1 -x -o /tmp/s.txt $f >/dev/null || exit 1; echo "static const uint32_t spv_${f/./_}[] = {"; cat /tmp/s.txt; echo "};"; done; } > shaders.h

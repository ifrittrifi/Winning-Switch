#include "../../src/lib/utas.h"
#include <thread>
void utasBuat(const char *, int, std::function<void()> f) { std::thread(std::move(f)).detach(); }

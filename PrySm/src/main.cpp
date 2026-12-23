#include "app.h"

#include <windows.h>

int main() {
    PrySm::RunApplication(GetModuleHandleW(nullptr), SW_SHOW);
    return 0;
}
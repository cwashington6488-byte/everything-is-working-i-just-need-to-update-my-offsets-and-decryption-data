#pragma once
#include "../driver/driver.hpp"
#include "../offsets.h"
#include <cstdint>

namespace Decrypt {
    // UPDATED — Il2CppGetHandle (unchanged structure, uses updated Il2cppHandle RVA)
    inline uintptr_t Il2cppGetHandle(int32_t ObjectHandleID) {
        uint64_t rdi_1 = (uint64_t)(ObjectHandleID >> 3);
        uint64_t rcx_1 = (uint64_t)((ObjectHandleID & 7) - 1);
        static uintptr_t gameAssembly = 0;
        if (!gameAssembly) gameAssembly = driver::vulnerable()->exported_functions().get_module_dll(L"GameAssembly.dll");
        uintptr_t tableBase = (rcx_1 * 0x28) + gameAssembly + offsets::Il2cppHandle;
        uintptr_t objectArrayBase = driver::vulnerable()->get().read_physical_memory<uintptr_t>(tableBase + 0x8);
        uintptr_t objectArray = objectArrayBase + (rdi_1 << 3);

        if (driver::vulnerable()->get().read_physical_memory<uint8_t>(tableBase + 0x14) > 1)
            return driver::vulnerable()->get().read_physical_memory<uintptr_t>(objectArray);

        uint32_t eax = driver::vulnerable()->get().read_physical_memory<uint32_t>(objectArray);
        return (uintptr_t)(uint64_t)(uint32_t)(~eax);
    }

    // UPDATED — BaseNetworkableKey (ENTITY REALM DECRYPTION)
    // Formula: ADD 0x2FAF9B7B, ROL 9, SUB 0x307C0EA5, XOR 0x50BB0B84
    inline uint64_t BaseNetworkableKey(uint64_t address) {
        uint64_t rax = driver::vulnerable()->get().read_physical_memory<uint64_t>(address + 0x18);
        if (!rax) return 0;
        uint32_t* p = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t v = p[i];
            v += 0x2FAF9B7Bu;
            v = (v << 9) | (v >> 23);   // ROL 9
            v -= 0x307C0EA5u;
            v ^= 0x50BB0B84u;
            p[i] = v;
        }
        return Il2cppGetHandle(static_cast<int32_t>((uint32_t)rax));
    }

    // UPDATED — DecryptList (CLIENT ENTITIES DECRYPTION)
    // Formula: XOR 0x7FB09BA3, ROL 25, XOR 0x92589FA8, ROL 19
    inline uint64_t DecryptList(uint64_t address) {
        uint64_t rax = driver::vulnerable()->get().read_physical_memory<uint64_t>(address + 0x18);
        if (!rax) return 0;
        uint32_t* p = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t v = p[i];
            v ^= 0x7FB09BA3u;
            v = (v << 25) | (v >> 7);   // ROL 25
            v ^= 0x92589FA8u;
            v = (v << 19) | (v >> 13);  // ROL 19
            p[i] = v;
        }
        return Il2cppGetHandle(static_cast<int32_t>((uint32_t)rax));
    }

    // UPDATED — DecryptEntityList (entity_list)
    // Formula: ROL 29, XOR 0xD6D4FD17, ADD 0x6B7AF506, ROL 18
    inline uint64_t DecryptEntityList(uint64_t address) {
        uint64_t rax = driver::vulnerable()->get().read_physical_memory<uint64_t>(address + 0x18);
        if (!rax) return 0;
        uint32_t* p = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t v = p[i];
            v = (v << 29) | (v >> 3);   // ROL 29
            v ^= 0xD6D4FD17u;
            v += 0x6B7AF506u;
            v = (v << 18) | (v >> 14);  // ROL 18
            p[i] = v;
        }
        return Il2cppGetHandle(static_cast<int32_t>((uint32_t)rax));
    }

    // DecryptPlayerInventory — NOT UPDATED (no new formula provided, keeping existing)
    // Formula: XOR 0x18C1400D, ROL 30, ADD 0x6111C20D
    inline uint64_t DecryptPlayerInventory(uint64_t address) {
        if (!address || address <= 0x10000) return 0;
        uint64_t rax = driver::vulnerable()->get().read_physical_memory<uint64_t>(address + 0x18);
        if (!rax) return 0;
        uint32_t* p = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t v = p[i];
            v ^= 0x18C1400Du;
            v = (v << 30) | (v >> 2);
            v += 0x6111C20Du;
            p[i] = v;
        }
        return Il2cppGetHandle((int32_t)(uint32_t)rax);
    }

    // DecryptPlayerEyes — NOT UPDATED (no new formula provided, keeping existing)
    // Formula: ROL 4, ADD 0x6851055B, XOR 0x442249A6
    inline uint64_t DecryptPlayerEyes(uint64_t address) {
        uint64_t rax = driver::vulnerable()->get().read_physical_memory<uint64_t>(address + 0x18);
        uint32_t* rdx = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t ecx = rdx[i];
            uint32_t eax = rdx[i];
            ecx >>= 0x1C;
            eax <<= 0x04;
            ecx |= eax;
            ecx += 0x6851055Bu;
            ecx ^= 0x442249A6u;
            rdx[i] = ecx;
        }
        return Il2cppGetHandle((int32_t)rax);
    }

    // UPDATED — DecryptClActiveItem (CLATIVE_ITEM_ID DECRYPTION)
    // Formula: ADD 0x7120AE09, ROL 15, ADD 0x13B58FAE
    inline uintptr_t DecryptClActiveItem(uintptr_t encryptedValue) {
        uint64_t rax = encryptedValue;
        uint32_t* v2 = (uint32_t*)&rax;
        for (int i = 0; i < 2; i++) {
            uint32_t v = v2[i];
            v += 0x7120AE09u;
            v = (v << 15) | (v >> 17);  // ROL 15
            v += 0x13B58FAEu;
            v2[i] = v;
        }
        return rax;
    }
}
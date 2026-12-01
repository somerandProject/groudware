// rea decompile_all
// name: FUN_004659a0
// address: 0x4659a0
// body: available
// range: 0x4659a0-0x4660eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004659a0(ulong param_1)

{
  uint *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_1 < 0xd4) {
    uVar6 = 0x30;
    puVar5 = &DAT_00148ea0;
    do {
      uVar7 = uVar6 >> 1;
      puVar1 = puVar5 + uVar7 + 1;
      uVar6 = uVar6 + ~uVar7;
      if (param_1 <= puVar5[uVar7]) {
        puVar1 = puVar5;
        uVar6 = uVar7;
      }
      puVar5 = puVar1;
    } while (uVar6 != 0);
    return (ulong)*puVar1;
  }
  if (0xffffffffffffffc5 < param_1) {
    uVar3 = FUN_004660ec("__next_prime overflow");
    uVar4 = FUN_00488af0(0x10);
    FUN_00466140(uVar4,uVar3);
    uVar3 = FUN_00488b68(uVar4,&PTR_PTR_0049ac28,FUN_0048b9b8);
    FUN_00488b44(uVar4);
                    /* WARNING: Subroutine does not return */
    FUN_0048d844(uVar3);
  }
  uVar6 = param_1 / 0xd2;
  uVar7 = 0x30;
  puVar5 = &DAT_00148f60;
  do {
    uVar9 = uVar7 >> 1;
    puVar1 = puVar5 + uVar9 + 1;
    uVar7 = uVar7 + ~uVar9;
    if (param_1 % 0xd2 <= (ulong)puVar5[uVar9]) {
      puVar1 = puVar5;
      uVar7 = uVar9;
    }
    puVar5 = puVar1;
  } while (uVar7 != 0);
  lVar8 = (long)(puVar1 + -0x523d8) >> 2;
  do {
    uVar7 = uVar6 * 0xd2 + (ulong)(uint)(&DAT_00148f60)[lVar8];
    lVar10 = 0x14;
    do {
      uVar12 = (ulong)*(uint *)((long)&DAT_00148ea0 + lVar10);
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      uVar2 = uVar7;
      if ((uVar11 < uVar12) || (uVar2 = uVar9, uVar7 == uVar11 * uVar12)) {
        if ((uVar11 < uVar12) || (uVar7 != uVar11 * uVar12)) {
          if (uVar12 <= uVar11) {
            uVar7 = uVar9;
          }
          return uVar7;
        }
        goto LAB_004660bc;
      }
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0xbc);
    uVar9 = 0x1a3;
    do {
      uVar12 = uVar9 - 0xd0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar12) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xc6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xc6) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xc4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xc4) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xc0;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xc0) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xbe;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xbe) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xba;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xba) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xb4;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xb4) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xb2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xb2) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xac;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xac) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xa8;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xa8) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xa6;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xa6) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xa2;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xa2) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x9c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x9c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x96;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x96) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x94;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x94) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x8e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x8e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x8a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x8a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x88;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x88) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x82;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x82) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x7e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x7e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x78;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x78) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x70;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x70) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x6c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x6c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x6a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x6a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x66;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x66) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 100;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 100) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x60;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x60) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x58;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x58) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x52;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x52) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x4e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x4e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x48;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x48) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x46;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x46) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x42;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x42) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x3c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x3c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x3a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x3a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x34;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x34) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x2e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x2e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x2a;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x2a) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x28;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x28) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x24;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x24) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x1e;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x1e) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x1c;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x1c) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x16;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x16) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x12;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x12) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0x10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0x10) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 0xc;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 0xc) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar12 = uVar9 - 10;
      uVar11 = 0;
      if (uVar12 != 0) {
        uVar11 = uVar7 / uVar12;
      }
      if (uVar11 < uVar9 - 10) {
        return uVar7;
      }
      if (uVar7 == uVar11 * uVar12) break;
      uVar11 = 0;
      if (uVar9 != 0) {
        uVar11 = uVar7 / uVar9;
      }
      if (uVar11 < uVar9) {
        return uVar7;
      }
      uVar11 = uVar11 * uVar9;
      uVar9 = uVar9 + 0xd2;
    } while (uVar7 != uVar11);
LAB_004660bc:
    uVar9 = uVar2;
    if (lVar8 == 0x2f) {
      uVar6 = uVar6 + 1;
    }
    lVar10 = 0;
    if (lVar8 != 0x2f) {
      lVar10 = lVar8 + 1;
    }
    lVar8 = lVar10;
  } while( true );
}


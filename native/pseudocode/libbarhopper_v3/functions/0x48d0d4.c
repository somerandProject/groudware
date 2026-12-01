// rea decompile_all
// name: FUN_0048d0d4
// address: 0x48d0d4
// body: available
// range: 0x48d0d4-0x48d343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0048d1a8) */
/* WARNING: Removing unreachable block (ram,0x0048d108) */
/* WARNING: Removing unreachable block (ram,0x0048d330) */

undefined1  [16] FUN_0048d0d4(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  bVar2 = param_3 <= param_1;
  if (param_4 != param_2) {
    bVar2 = param_4 <= param_2;
  }
  if (bVar2) {
    if (param_4 == 0) {
      if (param_2 < param_3) {
        uVar3 = LZCOUNT(param_3);
        param_3 = param_3 << (uVar3 & 0x3f);
        uVar6 = param_3 >> 0x20;
        uVar5 = param_2 << (uVar3 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar3 & 0x3f);
        param_1 = param_1 << (uVar3 & 0x3f);
        uVar11 = 0;
        if (uVar6 != 0) {
          uVar11 = uVar5 / uVar6;
        }
        uVar7 = param_1 >> 0x20;
        uVar3 = uVar5 - uVar11 * uVar6;
        do {
          if ((uVar11 >> 0x20 == 0) && (uVar11 * (param_3 & 0xffffffff) <= (uVar7 | uVar3 << 0x20)))
          break;
          uVar3 = uVar3 + uVar6;
          uVar11 = uVar11 - 1;
        } while (uVar3 >> 0x20 == 0);
        uVar3 = (uVar7 | uVar5 << 0x20) - uVar11 * param_3;
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar3 / uVar6;
        }
        uVar3 = uVar3 - uVar8 * uVar6;
        do {
          if ((uVar8 >> 0x20 == 0) &&
             (uVar8 * (param_3 & 0xffffffff) <= (param_1 & 0xffffffff | uVar3 << 0x20))) break;
          uVar3 = uVar3 + uVar6;
          uVar8 = uVar8 - 1;
        } while (uVar3 >> 0x20 == 0);
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = param_2 / param_3;
        }
        uVar11 = LZCOUNT(param_3);
        uVar6 = param_3 << (uVar11 & 0x3f);
        uVar5 = uVar6 >> 0x20;
        uVar7 = param_2 - uVar3 * param_3 << (uVar11 & 0x3f) |
                (param_1 >> 1) >> ((ulong)~(uint)uVar11 & 0x3f);
        param_1 = param_1 << (uVar11 & 0x3f);
        uVar11 = 0;
        if (uVar5 != 0) {
          uVar11 = uVar7 / uVar5;
        }
        uVar9 = param_1 >> 0x20;
        uVar8 = uVar7 - uVar11 * uVar5;
        do {
          if ((uVar11 >> 0x20 == 0) && (uVar11 * (uVar6 & 0xffffffff) <= (uVar9 | uVar8 << 0x20)))
          break;
          uVar8 = uVar8 + uVar5;
          uVar11 = uVar11 - 1;
        } while (uVar8 >> 0x20 == 0);
        uVar7 = (uVar9 | uVar7 << 0x20) - uVar11 * uVar6;
        uVar8 = 0;
        if (uVar5 != 0) {
          uVar8 = uVar7 / uVar5;
        }
        uVar7 = uVar7 - uVar8 * uVar5;
        do {
          if ((uVar8 >> 0x20 == 0) &&
             (uVar8 * (uVar6 & 0xffffffff) <= (param_1 & 0xffffffff | uVar7 << 0x20))) break;
          uVar7 = uVar7 + uVar5;
          uVar8 = uVar8 - 1;
        } while (uVar7 >> 0x20 == 0);
      }
      lVar4 = uVar8 + (uVar11 << 0x20);
      goto LAB_0048d1b0;
    }
    uVar1 = (int)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    uVar11 = (ulong)uVar1;
    uVar3 = 0;
    if (uVar11 != 0) {
      uVar3 = param_3 >> (-uVar11 & 0x3f);
    }
    uVar6 = param_3 << (uVar11 & 0x3f);
    uVar5 = 0;
    if ((long)(uVar11 - 0x40) < 0) {
      uVar6 = uVar3 | param_4 << (uVar11 & 0x3f);
      uVar5 = param_3 << (uVar11 & 0x3f);
    }
    lVar4 = 0;
    if (-1 < (int)uVar1) {
      iVar10 = uVar1 + 1;
      do {
        uVar3 = (long)(uVar6 + ~param_2 + (ulong)CARRY8(uVar5,~param_1)) >> 0x3f;
        lVar4 = lVar4 * 2 - uVar3;
        bVar2 = param_1 < (uVar3 & uVar5);
        param_1 = param_1 - (uVar3 & uVar5);
        param_2 = param_2 - ((uVar3 & uVar6) + (ulong)bVar2);
        iVar10 = iVar10 + -1;
        uVar5 = uVar5 >> 1 | uVar6 << 0x3f;
        uVar6 = uVar6 >> 1;
      } while (0 < iVar10);
    }
  }
  else {
    lVar4 = 0;
  }
  uVar3 = 0;
LAB_0048d1b0:
  auVar12._8_8_ = uVar3;
  auVar12._0_8_ = lVar4;
  return auVar12;
}


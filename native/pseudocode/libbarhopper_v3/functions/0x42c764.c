// rea decompile_all
// name: FUN_0042c764
// address: 0x42c764
// body: available
// range: 0x42c764-0x42ca1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0042c764(uint param_1,uint param_2,uint param_3,long param_4,undefined1 *param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 >> 3 & 1) != 0) {
    param_5[8] = 1;
  }
  if ((param_1 >> 4 & 1) != 0) {
    param_5[0xb] = 1;
  }
  if ((param_1 >> 5 & 1) != 0) {
    param_5[9] = 1;
  }
  if ((param_1 >> 6 & 1) != 0) {
    param_5[10] = 1;
  }
  if ((param_1 >> 7 & 1) != 0) {
    param_5[0xc] = 1;
  }
  if ((param_1 >> 8 & 1) != 0) {
    *param_5 = 1;
  }
  if ((*(int *)(param_4 + 4) != 6) || (*(int *)(param_4 + 8) != 0x2652)) {
    uVar2 = param_3 & 0xff00fff0;
    if ((int)uVar2 < 0x4800d400) {
      if (((0x30 < uVar2 + 0xbeff2f50) ||
          ((1L << ((ulong)(uVar2 + 0xbeff2f50) & 0x3f) & 0x1000100010001U) == 0)) &&
         (uVar2 != 0x4100d050)) {
        uVar3 = 0x4100d060;
        goto LAB_0042c89c;
      }
    }
    else if ((int)uVar2 < 0x53000030) {
      if ((0x30 < uVar2 + 0xaeff7fe0) ||
         ((1L << ((ulong)(uVar2 + 0xaeff7fe0) & 0x3f) & 0x1000100010001U) == 0)) {
        uVar3 = 0x4800d400;
LAB_0042c89c:
        if (uVar2 != uVar3) {
          if ((~param_1 & 0x600) == 0) {
            param_5[4] = 1;
          }
          if ((param_1 >> 0xc & 1) != 0) {
            param_5[3] = 1;
          }
          goto LAB_0042c8ac;
        }
      }
    }
    else if (uVar2 != 0x53000040) {
      uVar3 = 0x53000030;
      goto LAB_0042c89c;
    }
    *(undefined2 *)(param_5 + 3) = 0x101;
  }
LAB_0042c8ac:
  uVar2 = param_3 & 0xff00fff0;
  if ((int)uVar2 < 0x4100d4a0) {
    if (0x4100d0af < (int)uVar2) {
      if ((uVar2 + 0xbeff2f50 < 0x31) &&
         ((1L << ((ulong)(uVar2 + 0xbeff2f50) & 0x3f) & 0x1000100010001U) != 0)) goto LAB_0042c9b0;
LAB_0042c998:
      if ((param_1 >> 0x14 & 1) == 0) goto joined_r0x0042c9b8;
      goto LAB_0042c9b0;
    }
    if (uVar2 == 0x4100d050) {
      param_3 = param_3 & 0xf00000;
    }
    else {
      if (uVar2 == 0x4100d060) goto LAB_0042c9b0;
      if (uVar2 != 0x4100d0a0) goto LAB_0042c998;
      param_3 = param_3 & 0xe00000;
    }
    bVar1 = param_3 != 0;
  }
  else {
    if ((int)uVar2 < 0x51008050) {
      if ((uVar2 != 0x4100d4a0) && (uVar2 != 0x4800d400)) {
        uVar3 = 0x51008040;
LAB_0042c990:
        if (uVar2 != uVar3) goto LAB_0042c998;
      }
    }
    else if ((uVar2 != 0x51008050) && (uVar2 != 0x53000040)) {
      uVar3 = 0x53000030;
      goto LAB_0042c990;
    }
LAB_0042c9b0:
    bVar1 = true;
  }
  param_5[5] = bVar1;
joined_r0x0042c9b8:
  if ((param_1 >> 0xd & 1) != 0) {
    param_5[6] = 1;
  }
  if ((param_1 >> 0xe & 1) != 0) {
    param_5[7] = 1;
  }
  if ((param_1 >> 0x16 & 1) != 0) {
    param_5[1] = 1;
  }
  if ((param_2 >> 1 & 1) == 0) {
    return;
  }
  param_5[2] = 1;
  return;
}


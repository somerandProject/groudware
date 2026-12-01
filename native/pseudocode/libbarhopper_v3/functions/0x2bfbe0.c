// rea decompile_all
// name: FUN_002bfbe0
// address: 0x2bfbe0
// body: available
// range: 0x2bfbe0-0x2bfe23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bfbe0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  float fVar12;
  
  uVar9 = param_1[4];
  uVar4 = *param_1;
  uVar5 = param_1[1];
  uVar11 = param_1[2];
  lVar7 = uVar5 * uVar4 * uVar11;
  if ((long)uVar9 < 2) {
    uVar9 = 1;
  }
  if (lVar7 == 0) {
    param_1[9] = 1;
    param_1[8] = 1;
    param_1[0xb] = 0;
    param_1[10] = 1;
    return;
  }
  if (lVar7 <= (long)uVar9) {
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xb] = 1;
    param_1[0xc] = 0;
    param_1[0x10] = 1;
    param_1[0xf] = 1;
    param_1[9] = param_1[1];
    param_1[8] = *param_1;
    param_1[10] = param_1[2];
    param_1[0x11] = 1;
    return;
  }
  if ((int)param_1[3] == 0) {
    fVar12 = powf((float)(long)uVar9,0.33333334);
    uVar8 = (ulong)fVar12;
    uVar2 = uVar4;
    if ((long)uVar8 <= (long)uVar4) {
      uVar2 = uVar8;
    }
    uVar3 = uVar5;
    if ((long)uVar8 <= (long)uVar5) {
      uVar3 = uVar8;
    }
    lVar7 = uVar9 - 1;
    uVar9 = uVar11;
    if ((long)uVar8 <= (long)uVar11) {
      uVar9 = uVar8;
    }
    lVar10 = uVar3 * uVar2;
    param_1[8] = uVar2;
    param_1[9] = uVar3;
    param_1[10] = uVar9;
    if ((long)uVar8 < (long)uVar11) {
      lVar6 = 0;
      if (lVar10 != 0) {
        lVar6 = lVar7 / lVar10;
      }
      uVar1 = lVar6 + 1;
      if (uVar1 == uVar9) goto LAB_002bfd9c;
      uVar9 = uVar1;
      if ((long)uVar11 <= (long)uVar1) {
        uVar9 = uVar11;
      }
      param_1[10] = uVar9;
    }
    lVar10 = lVar10 * uVar9;
    if ((long)uVar8 < (long)uVar5) {
      lVar6 = 0;
      if (uVar3 != 0) {
        lVar6 = lVar10 / (long)uVar3;
      }
      lVar10 = 0;
      if (lVar6 != 0) {
        lVar10 = lVar7 / lVar6;
      }
      uVar9 = lVar10 + 1;
      if (uVar9 == uVar3) goto LAB_002bfd9c;
      if ((long)uVar5 <= (long)uVar9) {
        uVar9 = uVar5;
      }
      lVar10 = uVar9 * lVar6;
      param_1[9] = uVar9;
    }
    if ((long)uVar4 <= (long)uVar8) goto LAB_002bfd9c;
    lVar6 = 0;
    if (uVar2 != 0) {
      lVar6 = lVar10 / (long)uVar2;
    }
    lVar10 = 0;
    if (lVar6 != 0) {
      lVar10 = lVar7 / lVar6;
    }
    uVar9 = lVar10 + 1;
    if (uVar9 == uVar2) goto LAB_002bfd9c;
    if ((long)uVar4 <= (long)uVar9) {
      uVar9 = uVar4;
    }
  }
  else {
    if ((int)param_1[3] != 1) goto LAB_002bfd9c;
    uVar2 = uVar11;
    if ((long)uVar9 <= (long)uVar11) {
      uVar2 = uVar9;
    }
    uVar8 = uVar2;
    if ((long)uVar2 < 2) {
      uVar8 = 1;
    }
    lVar7 = 0;
    if (uVar8 != 0) {
      lVar7 = (long)(uVar9 - 1) / (long)uVar8;
    }
    uVar9 = lVar7 + 1;
    if ((long)uVar5 <= lVar7) {
      uVar9 = uVar5;
    }
    param_1[9] = uVar9;
    param_1[10] = uVar2;
    if (lVar7 == -1) {
      uVar9 = uVar4 & (long)uVar4 >> 0x3f;
    }
    else {
      if ((long)uVar9 < 2) {
        uVar9 = 1;
      }
      lVar10 = 0;
      if (uVar9 != 0) {
        lVar10 = lVar7 / (long)uVar9;
      }
      uVar9 = uVar4;
      if (lVar10 < (long)uVar4) {
        uVar9 = lVar10 + 1;
      }
    }
  }
  param_1[8] = uVar9;
LAB_002bfd9c:
  if (uVar4 == 0) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    if (param_1[8] != 0) {
      lVar7 = (long)(uVar4 - 1) / (long)param_1[8];
    }
    lVar7 = lVar7 + 1;
  }
  if (uVar5 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = 0;
    if (param_1[9] != 0) {
      lVar10 = (long)(uVar5 - 1) / (long)param_1[9];
    }
    lVar10 = lVar10 + 1;
  }
  if (uVar11 == 0) {
    uVar9 = 0;
  }
  else {
    lVar6 = 0;
    if (param_1[10] != 0) {
      lVar6 = (long)(uVar11 - 1) / (long)param_1[10];
    }
    uVar9 = lVar6 + 1;
  }
  param_1[0xd] = uVar11;
  param_1[0xe] = 1;
  param_1[0xf] = lVar10 * uVar9;
  param_1[0x10] = uVar9;
  param_1[0xb] = lVar10 * lVar7 * uVar9;
  param_1[0xc] = uVar5 * uVar11;
  param_1[0x11] = 1;
  return;
}


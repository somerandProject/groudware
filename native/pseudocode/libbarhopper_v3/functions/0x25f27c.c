// rea decompile_all
// name: FUN_0025f27c
// address: 0x25f27c
// body: available
// range: 0x25f27c-0x25f587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0025f27c(int param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  
  lVar3 = 1;
  if (param_1 == -0x80000000) {
    lVar3 = -1;
  }
  lVar11 = lVar3 + param_1 + 0x7fffffff;
  lVar3 = lVar3 + param_1 + 0x80000000;
  if (-1 < lVar11) {
    lVar3 = lVar11;
  }
  lVar3 = lVar3 >> 1;
  lVar7 = 0x40000000;
  if (1 < lVar11) {
    lVar7 = -0x3fffffff;
  }
  lVar7 = lVar7 + lVar3 * -0x3c3c3c3c;
  lVar11 = lVar7 + 0x7fffffff;
  if (-1 < lVar7) {
    lVar11 = lVar7;
  }
  lVar11 = (lVar11 >> 0x1f) + 0x5a5a5a5a;
  iVar6 = (int)lVar11;
  lVar10 = (long)iVar6;
  lVar5 = lVar3 * lVar3;
  iVar2 = (int)lVar3;
  lVar7 = lVar5;
  if (iVar2 != iVar6) {
    lVar7 = lVar10 * lVar3;
  }
  lVar1 = 0x40000000;
  if (lVar7 < 0) {
    lVar1 = -0x3fffffff;
  }
  uVar8 = lVar1 + lVar7;
  uVar13 = uVar8 + 0x7fffffff;
  if (-1 < (long)uVar8) {
    uVar13 = uVar8;
  }
  iVar12 = 0x20000000 - (int)(uVar13 >> 0x1f);
  if (iVar6 == iVar12) {
    lVar7 = lVar10;
    if (iVar6 != -0x80000000) goto LAB_0025f338;
    uVar8 = 0x7fffffff;
  }
  else {
    lVar7 = (long)iVar12;
LAB_0025f338:
    lVar1 = 0x40000000;
    if (lVar7 * lVar10 < 0) {
      lVar1 = -0x3fffffff;
    }
    uVar8 = lVar1 + lVar7 * lVar10;
    uVar13 = uVar8 + 0x7fffffff;
    if (-1 < (long)uVar8) {
      uVar13 = uVar8;
    }
    uVar8 = uVar13 >> 0x1f & 0xffffffff;
  }
  uVar13 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  if (0x7ffffffe < (long)uVar13) {
    uVar13 = 0x7fffffff;
  }
  if ((long)uVar13 < -0x7fffffff) {
    uVar13 = 0xffffffff80000000;
  }
  uVar13 = uVar13 & 0xffffffff;
  if (0x1fffffff < (int)uVar8) {
    uVar13 = 0x7fffffff;
  }
  if ((int)uVar8 < -0x1fffffff) {
    uVar13 = 0x80000000;
  }
  uVar13 = uVar13 + lVar11;
  iVar6 = (int)uVar13;
  lVar7 = (long)iVar6;
  lVar11 = lVar5;
  if (iVar2 != iVar6) {
    lVar11 = lVar7 * lVar3;
  }
  lVar10 = 0x40000000;
  if (lVar11 < 0) {
    lVar10 = -0x3fffffff;
  }
  uVar8 = lVar10 + lVar11;
  uVar9 = uVar8 + 0x7fffffff;
  if (-1 < (long)uVar8) {
    uVar9 = uVar8;
  }
  iVar12 = 0x20000000 - (int)(uVar9 >> 0x1f);
  if (iVar6 == iVar12) {
    lVar11 = lVar7;
    if (iVar6 != -0x80000000) goto LAB_0025f400;
    uVar8 = 0x7fffffff;
  }
  else {
    lVar11 = (long)iVar12;
LAB_0025f400:
    lVar10 = 0x40000000;
    if (lVar11 * lVar7 < 0) {
      lVar10 = -0x3fffffff;
    }
    uVar8 = lVar10 + lVar11 * lVar7;
    uVar9 = uVar8 + 0x7fffffff;
    if (-1 < (long)uVar8) {
      uVar9 = uVar8;
    }
    uVar8 = uVar9 >> 0x1f & 0xffffffff;
  }
  uVar9 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  if (0x7ffffffe < (long)uVar9) {
    uVar9 = 0x7fffffff;
  }
  if ((long)uVar9 < -0x7fffffff) {
    uVar9 = 0xffffffff80000000;
  }
  uVar9 = uVar9 & 0xffffffff;
  if (0x1fffffff < (int)uVar8) {
    uVar9 = 0x7fffffff;
  }
  if ((int)uVar8 < -0x1fffffff) {
    uVar9 = 0x80000000;
  }
  uVar9 = uVar9 + (uVar13 & 0xffffffff);
  iVar6 = (int)uVar9;
  lVar11 = (long)iVar6;
  if (iVar2 != iVar6) {
    lVar5 = lVar11 * lVar3;
  }
  lVar3 = 0x40000000;
  if (lVar5 < 0) {
    lVar3 = -0x3fffffff;
  }
  uVar8 = lVar3 + lVar5;
  uVar13 = uVar8 + 0x7fffffff;
  if (-1 < (long)uVar8) {
    uVar13 = uVar8;
  }
  iVar2 = 0x20000000 - (int)(uVar13 >> 0x1f);
  if (iVar6 == iVar2) {
    lVar3 = lVar11;
    if (iVar6 == -0x80000000) {
      uVar8 = 0x7fffffff;
      goto LAB_0025f4f4;
    }
  }
  else {
    lVar3 = (long)iVar2;
  }
  lVar7 = 0x40000000;
  if (lVar3 * lVar11 < 0) {
    lVar7 = -0x3fffffff;
  }
  uVar8 = lVar7 + lVar3 * lVar11;
  uVar13 = uVar8 + 0x7fffffff;
  if (-1 < (long)uVar8) {
    uVar13 = uVar8;
  }
  uVar8 = uVar13 >> 0x1f & 0xffffffff;
LAB_0025f4f4:
  uVar13 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
  uVar4 = 0x7fffffff;
  if (0x7ffffffe < (long)uVar13) {
    uVar13 = 0x7fffffff;
  }
  if ((long)uVar13 < -0x7fffffff) {
    uVar13 = 0xffffffff80000000;
  }
  uVar13 = uVar13 & 0xffffffff;
  if (0x1fffffff < (int)uVar8) {
    uVar13 = 0x7fffffff;
  }
  if ((int)uVar8 < -0x1fffffff) {
    uVar13 = 0x80000000;
  }
  lVar3 = uVar13 + (uVar9 & 0xffffffff);
  lVar11 = lVar3 << 0x20;
  if (lVar11 < 0x3fffffff80000000) {
    if (lVar11 < -0x3fffffffffffffff) {
      uVar4 = 0xffffffff80000000;
    }
    else {
      uVar4 = lVar11 >> 0x1f;
    }
  }
  uVar4 = uVar4 & 0xffffffff;
  iVar2 = (int)lVar3;
  if (0x3fffffff < iVar2) {
    uVar4 = 0x7fffffff;
  }
  if (iVar2 < -0x3fffffff) {
    uVar4 = 0x80000000;
  }
  return uVar4;
}


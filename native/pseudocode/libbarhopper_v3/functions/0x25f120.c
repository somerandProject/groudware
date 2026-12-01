// rea decompile_all
// name: FUN_0025f120
// address: 0x25f120
// body: available
// range: 0x25f120-0x25f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0025f120(int param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  param_1 = param_1 + 0x10000000;
  iVar7 = 0x7fffffff;
  iVar4 = 0x7fffffff;
  if (param_1 != -0x80000000) {
    iVar4 = (int)((long)param_1 * (long)param_1 + 0x40000000U >> 0x1f);
  }
  lVar9 = (long)param_1;
  lVar8 = (long)iVar4;
  if ((iVar4 != param_1) || (uVar10 = 0x7fffffff, lVar9 = lVar8, param_1 != -0x80000000)) {
    lVar5 = 0x40000000;
    if (lVar8 * lVar9 < 0) {
      lVar5 = -0x3fffffff;
    }
    uVar10 = 0x7fffffff;
    uVar2 = lVar5 + lVar8 * lVar9;
    uVar6 = uVar2 + 0x7fffffff;
    if (-1 < (long)uVar2) {
      uVar6 = uVar2;
    }
    iVar7 = (int)(uVar6 >> 0x1f);
    if (iVar4 != -0x80000000) {
      uVar10 = lVar8 * lVar8 + 0x40000000U >> 0x1f;
    }
  }
  iVar3 = (int)(uint)uVar10 >> 2;
  if (((uint)(uVar10 >> 0x1f) & 1) + 1 < ((uint)uVar10 & 3)) {
    iVar3 = iVar3 + 1;
  }
  iVar7 = iVar7 + iVar3;
  lVar9 = (long)iVar7;
  if (iVar7 != 0x2aaaaaab) {
    lVar9 = 0x2aaaaaab;
  }
  lVar9 = iVar7 * lVar9;
  lVar8 = 0x40000000;
  if (lVar9 < 0) {
    lVar8 = -0x3fffffff;
  }
  uVar10 = lVar8 + lVar9;
  uVar2 = uVar10 + 0x7fffffff;
  if (-1 < (long)uVar10) {
    uVar2 = uVar10;
  }
  uVar1 = (int)(uVar2 >> 0x1f) + iVar4;
  iVar4 = (int)uVar1 >> 1;
  if ((uint)-((int)uVar1 >> 0x1f) < (uVar1 & 1)) {
    iVar4 = iVar4 + 1;
  }
  uVar1 = param_1 + iVar4;
  if (uVar1 == 0x70f5a894) {
    lVar9 = 0x31d7df3d9a4a9590;
  }
  else {
    lVar9 = (long)(int)uVar1 * 0x70f5a894;
    if ((long)((ulong)uVar1 << 0x20) < -0xffffffff) {
      lVar8 = -0x3fffffff;
      goto LAB_0025f260;
    }
  }
  lVar8 = 0x40000000;
LAB_0025f260:
  lVar8 = lVar8 + lVar9;
  lVar9 = lVar8 + 0x7fffffff;
  if (-1 < lVar8) {
    lVar9 = lVar8;
  }
  return (lVar9 >> 0x1f) + 0x70f5a894;
}


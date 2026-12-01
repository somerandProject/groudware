// rea decompile_all
// name: FUN_002f2754
// address: 0x2f2754
// body: available
// range: 0x2f2754-0x2f2847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f2754(long param_1,short *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  
  piVar8 = (int *)**(undefined8 **)(param_1 + 8);
  iVar5 = (int)*param_2 - piVar8[2];
  iVar7 = -iVar5;
  if (-1 < iVar5) {
    iVar7 = iVar5;
  }
  if ((char)piVar8[4] == '\0') {
    iVar5 = **(int **)(param_1 + 0x10);
    iVar6 = **(int **)(param_1 + 0x18);
    iVar7 = piVar8[3] + iVar7;
    goto LAB_002f2834;
  }
  iVar6 = *piVar8;
  uVar10 = piVar8[1];
  iVar5 = 1 << (ulong)(uVar10 & 0x1f);
  if ((int)uVar10 < 1) {
    iVar5 = 1;
  }
  uVar4 = 0;
  if ((int)uVar10 < 1) {
    uVar4 = -uVar10;
  }
  if (iVar5 * iVar7 == iVar6) {
    lVar11 = (long)iVar6;
    if (iVar6 != -0x80000000) goto LAB_002f27d8;
    uVar10 = 0x7fffffff;
  }
  else {
    lVar11 = (long)(iVar5 * iVar7);
LAB_002f27d8:
    lVar11 = lVar11 * iVar6;
    lVar2 = 0x40000000;
    if (lVar11 < 0) {
      lVar2 = -0x3fffffff;
    }
    uVar1 = lVar2 + lVar11;
    uVar3 = uVar1 + 0x7fffffff;
    if (-1 < (long)uVar1) {
      uVar3 = uVar1;
    }
    uVar10 = (uint)(uVar3 >> 0x1f);
  }
  iVar5 = **(int **)(param_1 + 0x10);
  uVar9 = (uint)(-1L << ((ulong)uVar4 & 0x3f));
  iVar6 = **(int **)(param_1 + 0x18);
  iVar7 = piVar8[3] + ((int)uVar10 >> (uVar4 & 0x1f));
  if (((int)~uVar9 >> 1) - ((int)uVar10 >> 0x1f) < (int)(uVar10 & (uVar9 ^ 0xffffffff))) {
    iVar7 = iVar7 + 1;
  }
LAB_002f2834:
  if (iVar5 <= iVar7) {
    iVar5 = iVar7;
  }
  if (iVar5 <= iVar6) {
    iVar6 = iVar5;
  }
  return iVar6;
}


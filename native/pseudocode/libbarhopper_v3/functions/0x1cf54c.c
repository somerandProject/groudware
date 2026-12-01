// rea decompile_all
// name: FUN_001cf54c
// address: 0x1cf54c
// body: available
// range: 0x1cf54c-0x1cf6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001cf54c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  long lVar14;
  
  piVar13 = (int *)(*(long *)(param_1 + 8) + (long)param_2 * 4);
  iVar2 = *piVar13;
  iVar6 = piVar13[1];
  iVar3 = piVar13[2];
  iVar7 = piVar13[3];
  iVar4 = piVar13[4];
  iVar8 = piVar13[5];
  iVar5 = piVar13[6];
  iVar9 = piVar13[7];
  iVar10 = piVar13[8];
  iVar1 = iVar6;
  if (iVar6 <= iVar2) {
    iVar1 = iVar2;
    iVar2 = iVar6;
  }
  iVar6 = iVar7;
  if (iVar4 <= iVar7) {
    iVar6 = iVar4;
    iVar4 = iVar7;
  }
  iVar7 = iVar5;
  if (iVar9 <= iVar5) {
    iVar7 = iVar9;
    iVar9 = iVar5;
  }
  iVar5 = iVar3;
  if (iVar3 <= iVar2) {
    iVar5 = iVar2;
    iVar2 = iVar3;
  }
  iVar3 = iVar6;
  if (iVar8 <= iVar6) {
    iVar3 = iVar8;
    iVar8 = iVar6;
  }
  iVar6 = iVar7;
  if (iVar10 <= iVar7) {
    iVar6 = iVar10;
    iVar10 = iVar7;
  }
  iVar7 = iVar5;
  if (iVar5 <= iVar1) {
    iVar7 = iVar1;
    iVar1 = iVar5;
  }
  iVar5 = iVar4;
  if (iVar8 <= iVar4) {
    iVar5 = iVar8;
    iVar8 = iVar4;
  }
  iVar4 = iVar9;
  if (iVar10 <= iVar9) {
    iVar4 = iVar10;
    iVar10 = iVar9;
  }
  iVar9 = iVar8;
  if (iVar8 <= iVar7) {
    iVar9 = iVar7;
    iVar7 = iVar8;
  }
  iVar8 = iVar7;
  if (iVar10 <= iVar7) {
    iVar8 = iVar10;
    iVar10 = iVar7;
  }
  iVar7 = iVar10;
  if (iVar10 <= iVar9) {
    iVar7 = iVar9;
    iVar9 = iVar10;
  }
  iVar10 = iVar5;
  if (iVar5 <= iVar1) {
    iVar10 = iVar1;
    iVar1 = iVar5;
  }
  if (iVar4 <= iVar1) {
    iVar4 = iVar1;
  }
  iVar1 = iVar4;
  if (iVar4 <= iVar10) {
    iVar1 = iVar10;
    iVar10 = iVar4;
  }
  iVar4 = iVar2;
  if (iVar3 <= iVar2) {
    iVar4 = iVar3;
    iVar3 = iVar2;
  }
  if (iVar6 <= iVar4) {
    iVar6 = iVar4;
  }
  if (iVar6 <= iVar3) {
    iVar6 = iVar3;
  }
  iVar2 = iVar9;
  if (iVar9 <= iVar1) {
    iVar2 = iVar1;
    iVar1 = iVar9;
  }
  iVar3 = iVar6;
  if (iVar8 <= iVar6) {
    iVar3 = iVar8;
    iVar8 = iVar6;
  }
  if (iVar3 <= iVar10) {
    iVar3 = iVar10;
  }
  if (iVar3 <= iVar8) {
    iVar3 = iVar8;
  }
  iVar4 = iVar3;
  if (iVar1 <= iVar3) {
    iVar4 = iVar1;
    iVar1 = iVar3;
  }
  iVar3 = (iVar2 + iVar7 + iVar1) / 2 + -1;
  if (iVar3 <= iVar4) {
    iVar3 = iVar4;
  }
  if ((iVar3 < iVar1 || iVar3 < iVar7) || iVar3 < iVar2) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    lVar14 = 9;
    do {
      lVar14 = lVar14 + -1;
      uVar11 = 1 << (ulong)((uint)lVar14 & 0x1f);
      if (*piVar13 <= iVar4) {
        uVar11 = 0;
      }
      uVar12 = uVar11 | uVar12;
      piVar13 = piVar13 + 1;
    } while (lVar14 != 0);
  }
  return uVar12;
}


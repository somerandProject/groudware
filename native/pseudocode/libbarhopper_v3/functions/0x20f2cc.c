// rea decompile_all
// name: FUN_0020f2cc
// address: 0x20f2cc
// body: available
// range: 0x20f2cc-0x20f38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0020f2cc(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  long *plVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  
  plVar4 = (long *)*param_2;
  plVar9 = (long *)param_2[1];
  if (plVar4 == plVar9) {
    return param_1;
  }
  bVar8 = 0;
  iVar10 = 0;
  uVar11 = (long)plVar9 - (long)plVar4 >> 2;
  for (uVar12 = 1; uVar12 < uVar11; uVar12 = uVar12 + 1) {
    iVar5 = *(int *)(*param_1 + (long)*(int *)((long)plVar4 + uVar12 * 4) * 4);
    iVar6 = *(int *)(*param_1 + (long)*(int *)((long)plVar4 + (long)iVar10 * 4) * 4);
    if (iVar5 - iVar6 < 0) {
      bVar8 = 1;
    }
    else {
      bVar7 = bVar8 ^ 1;
      bVar8 = bVar8 & iVar5 == iVar6;
      iVar2 = (int)uVar12;
      if (!(bool)(iVar5 != iVar6 | bVar7)) {
        iVar2 = iVar10;
      }
      iVar10 = iVar2;
    }
  }
  lVar3 = 0;
  if (uVar11 != (long)(iVar10 + 1)) {
    lVar3 = (long)(iVar10 + 1);
  }
  plVar1 = (long *)((long)plVar4 + lVar3 * 4);
  if (plVar4 != plVar1) {
    if (plVar1 == plVar9) {
      plVar9 = plVar4;
    }
    else {
      plVar9 = (long *)FUN_00211890();
    }
  }
  return plVar9;
}


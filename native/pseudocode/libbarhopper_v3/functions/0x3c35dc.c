// rea decompile_all
// name: FUN_003c35dc
// address: 0x3c35dc
// body: available
// range: 0x3c35dc-0x3c370f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003c35dc(long param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = *param_2;
  uVar7 = (ulong)uVar3;
  if (uVar3 == 2) {
    *param_3 = param_2[2];
    puVar2 = (uint *)(*(long *)(param_2 + 2) + 4);
    if ((int)*param_2 < 6) {
      puVar2 = param_2 + 3;
    }
    *param_4 = *puVar2;
    return true;
  }
  iVar4 = *(int *)(param_1 + 4);
  if ((int)uVar3 < 2) {
    bVar6 = false;
  }
  else {
    iVar5 = *(int *)(param_1 + 8) - iVar4;
    if ((uVar3 & iVar5 >> 0x1f) + iVar5 != 1) {
      return false;
    }
    lVar10 = 0;
    while (lVar8 = lVar10, uVar7 - 2 != lVar8) {
      iVar5 = *(int *)(param_1 + 0xc + lVar8 * 4) - iVar4;
      lVar10 = lVar8 + 1;
      if (lVar8 + 2U != (ulong)((uVar3 & iVar5 >> 0x1f) + iVar5)) {
        return uVar7 <= lVar8 + 2U;
      }
    }
    bVar6 = lVar8 + 2U < uVar7;
  }
  *param_3 = 1;
  *param_4 = 1;
  if (0 < (int)uVar3) {
    uVar9 = 0;
    lVar10 = 8;
    do {
      piVar1 = (int *)(*(long *)(param_2 + 2) + lVar10 + -8);
      if ((int)*param_2 < 6) {
        piVar1 = (int *)((long)param_2 + lVar10);
      }
      puVar2 = param_3;
      if ((long)iVar4 <= (long)uVar9) {
        puVar2 = param_4;
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 4;
      *puVar2 = *puVar2 * *piVar1;
    } while (uVar7 != uVar9);
  }
  return (bool)(bVar6 ^ 1);
}


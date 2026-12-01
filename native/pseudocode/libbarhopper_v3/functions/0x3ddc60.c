// rea decompile_all
// name: FUN_003ddc60
// address: 0x3ddc60
// body: available
// range: 0x3ddc60-0x3ddd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ddc60(long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  lVar5 = *(long *)(param_1 + 0x10);
  uVar3 = *(int *)(lVar5 + (ulong)param_2 * 0x88 + 8) - 1;
  uVar7 = (ulong)param_2;
  if (uVar3 < 7) {
    lVar4 = *(long *)(&DAT_00146e48 + (long)(int)uVar3 * 8);
  }
  else {
    lVar4 = 0;
  }
  uVar8 = *(ulong *)(lVar5 + uVar7 * 0x88 + 0x28);
  if (uVar8 != 0) {
    if (uVar8 == 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar8 & 0xfffffffffffffffe;
      plVar6 = (long *)(lVar5 + uVar7 * 0x88 + 0x38);
      lVar9 = 1;
      uVar11 = uVar10;
      do {
        plVar1 = plVar6 + -1;
        lVar2 = *plVar6;
        uVar11 = uVar11 - 2;
        plVar6 = plVar6 + 2;
        lVar4 = *plVar1 * lVar4;
        lVar9 = lVar2 * lVar9;
      } while (uVar11 != 0);
      lVar4 = lVar9 * lVar4;
      if (uVar8 == uVar10) {
        return lVar4;
      }
    }
    lVar9 = uVar8 - uVar10;
    plVar6 = (long *)(lVar5 + uVar7 * 0x88 + uVar10 * 8 + 0x30);
    do {
      lVar9 = lVar9 + -1;
      lVar4 = *plVar6 * lVar4;
      plVar6 = plVar6 + 1;
    } while (lVar9 != 0);
  }
  return lVar4;
}


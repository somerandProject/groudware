// rea decompile_all
// name: FUN_00201144
// address: 0x201144
// body: available
// range: 0x201144-0x20123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00201144(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  undefined1 auStack_78 [72];
  
  plVar6 = *(long **)(param_2 + 0x40);
  iVar8 = 0;
  if (plVar6 != (long *)0x0) {
    lVar1 = *plVar6;
    for (lVar7 = plVar6[1] - lVar1; lVar7 != 0; lVar7 = lVar7 + -0x20) {
      plVar6 = (long *)(lVar1 + 8);
      plVar2 = (long *)(lVar1 + 0x10);
      lVar1 = lVar1 + 0x20;
      iVar8 = iVar8 + (int)((*plVar2 - *plVar6) / 0x30);
    }
  }
  iVar9 = 0;
  for (uVar10 = (ulong)*(int *)(param_2 + 0x3c);
      uVar10 < (ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 3); uVar10 = uVar10 + 1
      ) {
    puVar5 = *(undefined8 **)(*(long *)(param_2 + 8) + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      iVar3 = FUN_0020502c(*puVar5);
      iVar9 = iVar3 + iVar9;
    }
  }
  FUN_00201ea4(auStack_78,iVar8,iVar9,*(undefined4 *)(param_2 + 0x3c));
  for (uVar10 = (ulong)*(int *)(param_2 + 0x3c);
      uVar10 < (ulong)(*(long *)(param_2 + 0x10) - *(long *)(param_2 + 8) >> 3); uVar10 = uVar10 + 1
      ) {
    puVar5 = *(undefined8 **)(*(long *)(param_2 + 8) + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      uVar4 = FUN_0020502c(*puVar5);
      FUN_00201d18(auStack_78,uVar10 & 0xffffffff,uVar4);
    }
  }
  FUN_00201e24(param_1,auStack_78);
  FUN_00201e88(auStack_78);
  return;
}


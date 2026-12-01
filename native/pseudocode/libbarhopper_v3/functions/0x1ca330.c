// rea decompile_all
// name: FUN_001ca330
// address: 0x1ca330
// body: available
// range: 0x1ca330-0x1ca403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ca330(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar6 = *(long *)(param_2 + 0x10) - *(long *)(param_2 + 8);
  iVar1 = (int)(uVar6 >> 2) + -1;
  if (iVar1 == 1) {
    local_34 = *(undefined4 *)(uVar6 + *(long *)(param_2 + 8) + -8);
    FUN_001ca644(param_3,&local_34);
    bVar2 = true;
  }
  else {
    local_38 = 0;
    FUN_001ca664(param_3,(long)iVar1,&local_38);
    iVar8 = 0;
    iVar7 = 1;
    while( true ) {
      bVar2 = false;
      bVar3 = false;
      if (iVar8 < iVar1) {
        iVar4 = (int)((ulong)(*(long *)(*param_1 + 0x28) - *(long *)(*param_1 + 0x20)) >> 2);
        bVar3 = SBORROW4(iVar7,iVar4);
        bVar2 = iVar7 - iVar4 < 0;
      }
      if (bVar2 == bVar3) break;
      iVar4 = FUN_001c9a0c(param_2,iVar7);
      if (iVar4 == 0) {
        uVar5 = FUN_001ca7cc();
        *(undefined4 *)(*param_3 + (long)iVar8 * 4) = uVar5;
        iVar8 = iVar8 + 1;
      }
      iVar7 = iVar7 + 1;
    }
    bVar2 = iVar8 == iVar1;
  }
  return bVar2;
}


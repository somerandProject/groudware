// rea decompile_all
// name: FUN_0038b2b8
// address: 0x38b2b8
// body: available
// range: 0x38b2b8-0x38b467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0038b2b8(int *param_1,undefined8 param_2,int param_3,long param_4,undefined8 param_5,int param_6
            ,int param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8 [12];
  
  iVar6 = param_1[(long)param_7 + 1];
  lVar5 = (long)param_7;
  if (*param_1 + -1 == param_7) {
    lVar4 = *(long *)(param_4 + lVar5 * 8);
    if ((0 < iVar6) && (0 < lVar4)) {
      lVar2 = 0;
      do {
        iVar3 = 0;
        do {
          auVar8 = FUN_004431a8(param_2,param_3 + iVar3);
          FUN_00442e88(param_5,auVar8._0_8_,(long)auVar8._8_4_);
          iVar3 = iVar3 + 1;
        } while (iVar6 != iVar3);
        lVar2 = lVar2 + 1;
      } while (lVar2 != lVar4);
      lVar4 = *(long *)(param_4 + lVar5 * 8);
    }
    iVar7 = (int)lVar4;
    iVar3 = iVar6;
  }
  else {
    if (iVar6 < 1) {
      iVar3 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      iVar3 = 0;
      do {
        uVar1 = FUN_0038b2b8(param_1,param_2,iVar3 + param_3,param_4,param_5,iVar7 + param_6,
                             param_7 + 1,param_8);
        iVar3 = iVar3 + (int)uVar1;
        iVar6 = iVar6 + -1;
        iVar7 = iVar7 + (int)((ulong)uVar1 >> 0x20);
      } while (iVar6 != 0);
    }
    iVar6 = iVar7;
    FUN_00443130(param_5,param_8,0);
    lVar4 = *(long *)(param_4 + lVar5 * 8);
    if ((0 < iVar6) && (1 < lVar4)) {
      lVar2 = 0;
      do {
        iVar7 = 0;
        do {
          auVar8 = FUN_004431a8(param_8,param_6 + iVar7);
          FUN_00442e88(param_5,auVar8._0_8_,(long)auVar8._8_4_);
          iVar7 = iVar7 + 1;
        } while (iVar6 != iVar7);
        lVar2 = lVar2 + 1;
      } while (lVar2 != lVar4 + -1);
      lVar4 = *(long *)(param_4 + lVar5 * 8);
    }
    iVar7 = (int)lVar4;
  }
  return CONCAT44(iVar6 * iVar7,iVar3);
}


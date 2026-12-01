// rea decompile_all
// name: FUN_00237cd0
// address: 0x237cd0
// body: available
// range: 0x237cd0-0x237e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x237e08 to 0x1c9d54 FUN_001c9d54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237cd0(long param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 local_50;
  undefined8 local_48 [5];
  
  lVar5 = param_1 + 0xd0;
  *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
  uVar4 = FUN_00237e0c(param_1,lVar5);
  if ((int)uVar4 < 0) {
    uVar2 = (*(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208)) / 0x28;
    if (uVar2 < (ulong)(long)*(int *)(param_1 + 0x204)) {
      local_48[0] = 0;
      FUN_00237e9c(param_1 + 0x208,lVar5,local_48);
      lVar5 = *(long *)(param_1 + 0x208) +
              ((*(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208)) / 0x28) * 0x28 + -0x10;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x200) + 1;
      piVar7 = (int *)(*(long *)(param_1 + 0x208) + 0x20);
      iVar9 = -1;
      for (uVar6 = 0; uVar2 != uVar6; uVar6 = uVar6 + 1) {
        iVar1 = (int)uVar6;
        iVar3 = *piVar7;
        if (iVar8 <= *piVar7) {
          iVar1 = iVar9;
          iVar3 = iVar8;
        }
        iVar8 = iVar3;
        piVar7 = piVar7 + 10;
        iVar9 = iVar1;
      }
      local_50 = 0;
      FUN_00238588(local_48,lVar5,&local_50);
      FUN_00238888(*(long *)(param_1 + 0x208) + (long)iVar9 * 0x28,local_48);
      FUN_001d1cc8();
      lVar5 = *(long *)(param_1 + 0x208) + (long)iVar9 * 0x28 + 0x18;
    }
    FUN_00237e78(lVar5,param_1 + 0x1f8);
  }
  else {
    FUN_00237e78(*(long *)(param_1 + 0x208) + (ulong)uVar4 * 0x28 + 0x18,param_1 + 0x1f8);
    *(undefined4 *)(*(long *)(param_1 + 0x208) + (ulong)uVar4 * 0x28 + 0x20) =
         *(undefined4 *)(param_1 + 0x200);
  }
  FUN_001c9d54();
  return;
}


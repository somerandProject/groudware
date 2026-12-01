// rea decompile_all
// name: FUN_001c9b6c
// address: 0x1c9b6c
// body: available
// range: 0x1c9b6c-0x1c9c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c9c68 to 0x1c973c FUN_001c973c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c9b6c(undefined8 param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 local_6c;
  long local_68 [3];
  
  if ((*(int *)param_2[1] == 0) || (**(int **)(param_3 + 8) == 0)) {
    FUN_001c9d5c(param_1,*param_2);
    FUN_001c973c();
    return;
  }
  uVar6 = param_2[2] - (long)param_2[1] >> 2;
  uVar8 = *(long *)(param_3 + 0x10) - (long)*(int **)(param_3 + 8) >> 2;
  iVar5 = (int)uVar6;
  iVar7 = (int)uVar8;
  local_6c = 0;
  FUN_001bc35c(local_68,(long)(iVar7 + iVar5 + -1),&local_6c);
  uVar6 = uVar6 & 0xffffffff;
  uVar8 = uVar8 & 0xffffffff;
  if (iVar5 < 1) {
    uVar6 = 0;
  }
  lVar3 = 0;
  uVar4 = 0;
  if (iVar7 < 1) {
    uVar8 = 0;
  }
  for (; uVar4 != uVar6; uVar4 = uVar4 + 1) {
    for (uVar9 = 0; uVar8 != uVar9; uVar9 = uVar9 + 1) {
      uVar1 = *(uint *)(local_68[0] + lVar3 + uVar9 * 4);
      uVar2 = FUN_001c9838(*param_2,*(undefined4 *)(param_2[1] + uVar4 * 4),
                           *(undefined4 *)(*(long *)(param_3 + 8) + uVar9 * 4));
      *(uint *)(local_68[0] + lVar3 + uVar9 * 4) = uVar2 ^ uVar1;
    }
    lVar3 = lVar3 + 4;
  }
  FUN_001c9d44();
  FUN_001ab3e8(local_68);
  FUN_001c9d5c();
  return;
}


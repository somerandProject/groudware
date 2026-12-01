// rea decompile_all
// name: FUN_0020ec38
// address: 0x20ec38
// body: available
// range: 0x20ec38-0x20ed37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20ed34 to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020ec38(undefined8 *param_1,int param_2,long *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_70;
  undefined4 *puStack_68;
  undefined4 *local_58;
  undefined4 *puStack_50;
  
  param_3[1] = *param_3;
  uVar1 = FUN_0020ed38(&local_58,*param_1);
  puVar3 = puStack_50;
  for (puVar2 = local_58; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    uVar1 = FUN_00214134(uVar1,*puVar2);
    for (puVar4 = local_70; puStack_68 != puVar4; puVar4 = puVar4 + 1) {
      uVar1 = FUN_00213f68(*puVar4);
    }
  }
  if (*(char *)(param_1 + 1) == '\x01') {
    uVar1 = FUN_0020ed38(&local_58,*param_1,*(undefined4 *)(param_1[2] + (long)param_2 * 4));
    for (puVar2 = local_58; puVar2 != puStack_50; puVar2 = puVar2 + 1) {
      uVar1 = FUN_00214134(uVar1,*puVar2);
      for (puVar3 = local_70; puStack_68 != puVar3; puVar3 = puVar3 + 1) {
        uVar1 = FUN_00213f68(*puVar3);
      }
    }
  }
  if (1 < (ulong)(param_3[1] - *param_3 >> 2)) {
    thunk_FUN_0020db50();
    uVar1 = thunk_FUN_0020db68(*param_3,param_3[1]);
    FUN_002006e4(param_3,uVar1,param_3[1]);
  }
  FUN_001fdc00();
  return;
}


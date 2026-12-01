// rea decompile_all
// name: FUN_001d7a78
// address: 0x1d7a78
// body: available
// range: 0x1d7a78-0x1d7bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d7bb0 to 0x485d68 FUN_00485d68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d7a78(undefined8 *param_1,byte *param_2,byte *param_3,byte *param_4,uint param_5)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x8;
  long lVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar2 = (ulong)(*param_3 >> 1);
  if ((*param_3 & 1) != 0) {
    uVar2 = *(ulong *)(param_3 + 8);
  }
  if (uVar2 == 0) {
    FUN_001c9d5c(param_1,param_2);
    FUN_00485d68();
    return;
  }
  FUN_001aa10c(&local_68);
  lVar4 = 0;
  do {
    lVar3 = FUN_001d7bb4(param_2,param_3,lVar4);
    if (lVar3 == -1) break;
    pbVar1 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar1 = *(byte **)(param_2 + 0x10);
    }
    FUN_00486318(&local_68,pbVar1 + lVar4,lVar3 - lVar4);
    uVar2 = (ulong)(*param_4 >> 1);
    pbVar1 = param_4 + 1;
    if ((*param_4 & 1) != 0) {
      uVar2 = *(ulong *)(param_4 + 8);
      pbVar1 = *(byte **)(param_4 + 0x10);
    }
    FUN_00486318(&local_68,pbVar1,uVar2);
    FUN_001d81f8(*param_3);
    lVar4 = extraout_x8 + lVar3;
  } while ((param_5 & 1) != 0);
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar1 = (byte *)(*(long *)(param_2 + 0x10) + lVar4);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + lVar4 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  FUN_00486318(&local_68,pbVar1,uVar2 - lVar4);
  param_1[1] = uStack_60;
  *param_1 = local_68;
  param_1[2] = local_58;
  FUN_001aa10c(&local_68);
  FUN_00485e08(&local_68);
  FUN_001c9d5c();
  return;
}


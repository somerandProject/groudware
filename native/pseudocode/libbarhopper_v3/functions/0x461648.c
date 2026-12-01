// rea decompile_all
// name: FUN_00461648
// address: 0x461648
// body: available
// range: 0x461648-0x46176f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x46176c to 0x1fdc00 FUN_001fdc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461648(undefined8 param_1,undefined8 param_2,int param_3,char *param_4)

{
  long lVar1;
  undefined1 auVar2 [12];
  char *local_78;
  int *piStack_70;
  char **local_68;
  code *pcStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  int local_48;
  int local_34;
  
  if (*(int *)(param_4 + 4) == 0) {
    if ((*(byte *)(*(long *)(param_4 + 8) + 1) >> 3 & 1) == 0) {
      lVar1 = 1;
    }
    else {
      lVar1 = 2;
    }
  }
  else {
    lVar1 = (long)*(int *)(param_4 + 4) + 2;
  }
  if (*param_4 != '\0') {
    lVar1 = lVar1 + 1;
  }
  auVar2 = FUN_00461c2c(lVar1,param_4);
  FUN_00462bbc(*(undefined8 *)(param_4 + 0x10),(long)auVar2._0_4_);
  if (*param_4 != '\0') {
    FUN_00462bf0(*(undefined8 *)(param_4 + 0x10));
  }
  FUN_00462b74(*(undefined8 *)(param_4 + 0x10),auVar2._0_8_ + 0x100000000 >> 0x20);
  if ((*(int *)(param_4 + 4) == 0) && ((*(byte *)(*(long *)(param_4 + 8) + 1) >> 3 & 1) == 0)) {
    local_34 = 0;
  }
  else {
    FUN_00462c50(*(undefined8 *)(param_4 + 0x10));
    local_34 = *(int *)(param_4 + 4);
  }
  piStack_70 = &local_34;
  local_68 = &local_78;
  pcStack_60 = FUN_00461da4;
  local_78 = param_4;
  local_58 = param_1;
  uStack_50 = param_2;
  local_48 = param_3;
  FUN_00461770((long)((param_3 + 0x90) / 0x20),&local_68,FUN_00461c90);
  FUN_00462b74(*(undefined8 *)(param_4 + 0x10),(long)local_34);
  FUN_00462bbc(*(undefined8 *)(param_4 + 0x10),(long)auVar2._8_4_);
  FUN_00462c10();
  FUN_001fdc00();
  return;
}


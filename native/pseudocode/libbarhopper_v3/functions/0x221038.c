// rea decompile_all
// name: FUN_00221038
// address: 0x221038
// body: available
// range: 0x221038-0x22116f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2210d8 to 0x221b98 FUN_00221b98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00221038(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar2 = thunk_FUN_00204de0(param_2,param_3,param_4,param_5);
  lVar4 = *param_1;
  if ((ulong)(param_1[2] - lVar4 >> 4) < uVar2) {
    FUN_001b1660(param_1);
    uVar3 = FUN_001dc01c(param_1,uVar2);
    FUN_00221bd4(param_1,uVar3);
    FUN_00221b98(param_1,param_2,param_3,param_4,param_5,uVar2);
    return;
  }
  uVar1 = param_1[1] - lVar4 >> 4;
  local_50 = param_4;
  local_48 = param_5;
  if (uVar1 < uVar2) {
    local_48 = CONCAT44((int)((ulong)param_5 >> 0x20),(int)param_3);
    local_50 = param_2;
    thunk_FUN_00204688(&local_50,uVar1);
    lVar4 = *param_1;
  }
  lVar4 = FUN_00221c14(param_2,param_3,local_50,local_48,lVar4);
  if (uVar1 < uVar2) {
    FUN_00221b98(param_1,local_50,local_48,param_4,param_5,uVar2 - (param_1[1] - *param_1 >> 4));
  }
  else {
    param_1[1] = lVar4;
  }
  return;
}


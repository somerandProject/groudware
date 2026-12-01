// rea decompile_all
// name: FUN_001fd458
// address: 0x1fd458
// body: available
// range: 0x1fd458-0x1fd587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001fd458(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  undefined1 (*unaff_x19) [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 local_b0;
  undefined1 local_90 [16];
  undefined8 uStack_80;
  undefined8 local_70;
  undefined1 local_60 [16];
  undefined8 uStack_50;
  undefined8 local_40;
  
  uVar3 = FUN_001fdc78();
  FUN_001fc058();
  local_60 = FUN_001fdc1c();
  uStack_50 = param_2;
  local_40 = param_3;
  local_90 = FUN_001fc058();
  uStack_80 = param_2;
  local_70 = param_3;
  local_b0 = FUN_001fc184(local_60);
  uVar4 = FUN_001fc184(local_90);
  iVar1 = FUN_0048c0f8(local_b0);
  if ((-1 < iVar1) &&
     ((iVar1 = FUN_0048c0f8(local_b0,uVar4), iVar1 != 0 ||
      (uVar2 = FUN_001fd33c(local_60,local_90), (uVar2 & 1) == 0)))) {
    local_b0 = uVar4;
  }
  sqrtl(local_b0);
  uVar4 = FUN_001fdab0();
  auVar5 = FUN_001fd598();
  uVar3 = FUN_0048c9b8(uVar3,0x5000000000000000);
  uVar3 = FUN_0048bc1c(uVar3,0xa000000000000000);
  uVar3 = FUN_0048c9b8(uVar3,uVar4);
  uVar4 = FUN_0048c9b8(auVar5._0_8_,0);
  uVar3 = FUN_0048bc1c(uVar3,uVar4);
  auVar6 = FUN_0048c9b8(uVar3,0);
  *unaff_x19 = auVar6;
  return auVar5;
}


// rea decompile_all
// name: FUN_001fc18c
// address: 0x1fc18c
// body: available
// range: 0x1fc18c-0x1fc237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001fc18c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 local_d0 [16];
  undefined8 uStack_c0;
  undefined8 local_b0;
  undefined1 local_a0 [16];
  undefined8 uStack_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  ulong local_38 [3];
  
  local_38[2] = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  uVar1 = FUN_001fbf80(param_4,param_5,local_38);
  if ((uVar1 & 1) == 0) {
    FUN_001fdbac();
    uVar1 = FUN_001f3c90();
    if ((uVar1 & 1) == 0) {
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_68 = 0;
      local_70 = 0;
      local_a0 = thunk_FUN_001fcefc(param_4);
      uStack_90 = param_2;
      local_80 = param_3;
      local_d0 = thunk_FUN_001fcefc(param_5);
      uStack_c0 = param_2;
      local_b0 = param_3;
      uVar1 = FUN_001fbfe8(local_a0,local_d0,&local_70);
      if ((uVar1 & 1) == 0) {
        FUN_001fdbac();
        auVar2 = FUN_001fc244();
      }
      else {
        auVar2 = FUN_001fc23c(&local_70);
      }
    }
    else {
      auVar2 = FUN_002325e0(param_4);
    }
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_38[0];
  }
  return auVar2;
}


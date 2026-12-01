// rea decompile_all
// name: FUN_001d0300
// address: 0x1d0300
// body: available
// range: 0x1d0300-0x1d0413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0300(undefined8 param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined4 local_80 [24];
  
  FUN_001c1624(local_80);
  if ((*param_2 == 0) || ((*param_2 & 0x660) != 0)) {
    FUN_001d1670(param_1,local_80);
    FUN_001d0414();
    if ((extraout_x8 != 0) && (uVar1 = FUN_001bc788(param_2,local_80[0]), (uVar1 & 1) != 0)) {
      FUN_001d042c();
    }
  }
  uVar2 = *param_2;
  if ((uVar2 == 0) || ((uVar2 >> 3 & 1) != 0)) {
    FUN_001d0438();
    FUN_001d0448();
    FUN_001d0414();
    if (extraout_x8_00 != 0) {
      FUN_001d042c();
    }
    uVar2 = *param_2;
    if (uVar2 != 0) goto LAB_001d0384;
LAB_001d0388:
    FUN_001d0438();
    FUN_001d0a18();
    FUN_001d0414();
    if (extraout_x8_01 != 0) {
      FUN_001d042c();
    }
  }
  else {
LAB_001d0384:
    if ((uVar2 & 1) != 0) goto LAB_001d0388;
  }
  uVar2 = *param_2;
  if ((uVar2 == 0) || ((uVar2 >> 1 & 1) != 0)) {
    FUN_001d0438();
    FUN_001cf1f8();
    FUN_001d0414();
    if (extraout_x8_02 != 0) {
      FUN_001d042c();
    }
    uVar2 = *param_2;
    if (uVar2 != 0) goto LAB_001d03c4;
  }
  else {
LAB_001d03c4:
    if ((uVar2 >> 2 & 1) == 0) goto LAB_001d03dc;
  }
  FUN_001d0438();
  FUN_001cf934();
  FUN_001d0414();
  if (extraout_x8_03 != 0) {
    FUN_001d042c();
  }
LAB_001d03dc:
  if ((*param_2 == 0) || ((*param_2 >> 7 & 1) != 0)) {
    FUN_001d0438();
    FUN_001d0f14();
    FUN_001d0414();
    if (extraout_x8_04 != 0) {
      FUN_001d042c();
    }
  }
  FUN_001c167c(local_80);
  return;
}


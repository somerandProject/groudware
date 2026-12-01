// rea decompile_all
// name: FUN_00205468
// address: 0x205468
// body: available
// range: 0x205468-0x20559b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00205468(double param_1,double param_2,double param_3,undefined8 param_4,double *param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,double *param_9)

{
  undefined4 uVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  undefined8 local_70;
  double dStack_68;
  double local_60;
  double local_58;
  double dStack_50;
  undefined8 local_48;
  
  dVar3 = param_5[2];
  if (dVar3 <= 0.0) {
LAB_002054d8:
    uVar1 = FUN_002051b8(param_6);
    local_58 = (double)FUN_00205230(param_6,uVar1);
    local_58 = local_58 * param_1;
    param_2 = param_2 * param_1;
    *param_9 = local_58;
    param_9[1] = param_2;
    local_48 = 0x3ff0000000000000;
    dStack_50 = param_2;
    local_70 = FUN_001fb58c(&local_58,param_4);
    dStack_68 = param_2;
    local_60 = param_3;
    dVar3 = (double)FUN_001f988c(&local_70,param_7);
    if (0.0 <= dVar3) {
      FUN_001fb58c(&local_58,param_5);
      FUN_002058d0();
      dVar3 = (double)FUN_001f988c();
      if (0.0 <= dVar3) goto LAB_00205574;
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    dVar3 = param_5[2];
    if (dVar3 <= 0.0) {
      uVar2 = 3;
    }
    else {
      dVar4 = *param_5;
      param_9[1] = param_5[1] / dVar3;
      *param_9 = dVar4 / dVar3;
    }
  }
  else {
    dVar4 = param_5[1];
    param_2 = *param_5 / dVar3;
    param_3 = ABS(dVar4 / dVar3);
    if (param_3 <= ABS(param_2)) {
      param_3 = ABS(param_2);
    }
    *param_9 = param_2;
    param_9[1] = dVar4 / dVar3;
    if (0.9999999999999986 < param_3) goto LAB_002054d8;
LAB_00205574:
    uVar2 = 0;
  }
  return uVar2;
}


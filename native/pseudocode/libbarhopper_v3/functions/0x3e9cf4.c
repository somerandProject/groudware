// rea decompile_all
// name: FUN_003e9cf4
// address: 0x3e9cf4
// body: available
// range: 0x3e9cf4-0x3e9f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e9cf4(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17,
            undefined8 param_18,undefined8 param_19,undefined4 param_20,undefined8 param_21)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  
  fVar4 = (float)param_1;
  fVar5 = (float)param_2;
  if (fVar4 < fVar5) {
    if (DAT_004aeba0 != (code *)0x0) {
      (*DAT_004aeba0)(param_1,param_2,auStack_80);
    }
    puVar3 = &DAT_004aece0;
    uVar1 = param_8 * param_7;
    if ((((uVar1 == DAT_004aecf8._1_1_) || (puVar3 = &DAT_004aed00, uVar1 == DAT_004aed18._1_1_)) ||
        (puVar3 = &DAT_004aed20, uVar1 == DAT_004aed39)) ||
       (puVar3 = &DAT_004aed40, uVar1 == DAT_004aed58._1_1_)) {
      (*(code *)puVar3[2])(param_1,param_2,auStack_88);
    }
    else {
      puVar3 = (undefined8 *)0x0;
    }
    if (DAT_004af130 != (code *)0x0) {
      (*DAT_004af130)(param_1,param_2,auStack_90);
    }
    uVar2 = FUN_003e8d0c(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                         param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
                         param_20,2,2,4,FUN_003f8d34,&LAB_003f85f4,&LAB_003f82a0,FUN_003f5cfc,
                         &LAB_003f739c,&LAB_003f6b3c,0,0,0,0,0,0,auStack_80,8,auStack_88,8,
                         auStack_90,8,&DAT_004aea80,puVar3,&DAT_004af128,
                         fVar5 == INFINITY && -fVar5 == fVar4,fVar4 == 0.0 && fVar5 == INFINITY,2,
                         0x1a,param_21);
    return uVar2;
  }
  return 2;
}


// rea decompile_all
// name: FUN_003eaa60
// address: 0x3eaa60
// body: available
// range: 0x3eaa60-0x3eac9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003eaa60(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17,
            undefined8 param_18,char param_19,undefined8 param_20,undefined8 param_21,
            undefined1 param_22,char param_23,char param_24,undefined8 param_25,undefined8 param_26)

{
  undefined8 uVar1;
  char local_80 [8];
  undefined1 auStack_78 [24];
  
  if (param_1 <= 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 2;
    if ((((0.0 < param_2) && (1.1754944e-38 <= ABS(param_1))) && (!NAN(param_1))) &&
       (ABS(param_1) < INFINITY)) {
      uVar1 = 2;
      if (((((1.1754944e-38 <= ABS(param_2)) && (!NAN(param_2))) &&
           ((ABS(param_2) < INFINITY && ((0.0 < param_3 && (uVar1 = 2, param_23 < param_24)))))) &&
          (1.1754944e-38 <= ABS(param_3))) && ((!NAN(param_3) && (ABS(param_3) < INFINITY)))) {
        if (256.0 <= (param_1 * param_2) / param_3) {
          uVar1 = 4;
        }
        else {
          if (DAT_004ae300 != (code *)0x0) {
            (*DAT_004ae300)(auStack_78,param_22);
          }
          local_80[0] = param_19;
          uVar1 = FUN_003eaca0(param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                               param_12,param_13,param_14,param_15,param_16,param_17,param_18,
                               param_20,param_21,0,&LAB_003f7094,&LAB_003f7e30,local_80,
                               (int)param_19,0,auStack_78,0x14,&DAT_004ae1e0,&DAT_004ae1e0,0x20,
                               param_26);
        }
      }
    }
  }
  return uVar1;
}


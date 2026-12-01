// rea decompile_all
// name: FUN_003e9614
// address: 0x3e9614
// body: available
// range: 0x3e9614-0x3e9947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e9614(float param_1,float param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined8 param_15,undefined8 param_16,undefined8 param_17,undefined8 param_18,
            byte param_19,undefined8 param_20,undefined8 param_21,undefined1 param_22,char param_23,
            char param_24,undefined4 param_25,undefined8 param_26)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [32];
  byte local_68 [4];
  uint local_64;
  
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
        param_3 = (param_1 * param_2) / param_3;
        if (256.0 <= param_3) {
          uVar1 = 4;
        }
        else {
          local_64 = (uint)param_19;
          local_68[0] = param_19;
          if (DAT_004ae300 != (code *)0x0) {
            (*DAT_004ae300)(param_3,auStack_90,param_22,param_23,param_24);
          }
          puVar2 = &DAT_004ae310;
          if ((param_9 * param_8 == (uint)DAT_004ae328._1_1_) ||
             (puVar2 = &DAT_004ae330, param_9 * param_8 == (uint)DAT_004ae348._1_1_)) {
            (*(code *)puVar2[2])(param_3,auStack_a8,param_22,param_23,param_24);
          }
          else {
            puVar2 = (undefined8 *)0x0;
          }
          uVar1 = FUN_003e8d0c(param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                               param_12,param_13,param_14,param_15,param_16,param_17,param_18,
                               param_20,param_21,param_25,0,0,4,0,&LAB_003f88d8,&LAB_003f84ac,
                               FUN_003f61b8,&LAB_003f7538,&LAB_003f7094,local_68,(int)(char)local_64
                               ,0,0,0,0,auStack_90,0x14,auStack_a8,0x14,0,0,&DAT_004ae1e0,puVar2,0,0
                               ,0,0x40,0x1c,param_26);
        }
      }
    }
  }
  return uVar1;
}


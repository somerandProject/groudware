// rea decompile_all
// name: FUN_003eb298
// address: 0x3eb298
// body: available
// range: 0x3eb298-0x3eb423 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003eb298(float param_1,float param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined8 param_14,ulong param_15,undefined8 param_16,undefined8 param_17,
            undefined8 param_18,undefined8 param_19,undefined8 param_20,undefined8 param_21)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auStack_68 [8];
  
  if (param_2 <= param_1) {
    return 2;
  }
  bVar1 = DAT_004aeba8._1_1_ <= param_15;
  bVar5 = DAT_004aebc8 == 0;
  plVar2 = &DAT_004aebb0;
  if (bVar1 || bVar5) {
    plVar2 = &DAT_004aea80;
  }
  plVar7 = plVar2;
  if ((param_2 == INFINITY) && (-param_2 == param_1)) {
    plVar3 = &DAT_004aec70;
    if (bVar1 || bVar5) {
      plVar3 = &DAT_004aeb40;
    }
    if (*plVar3 != 0) {
      plVar7 = plVar3;
    }
  }
  if (DAT_004aeba0 != (code *)0x0) {
    pcVar4 = DAT_004aecd0;
    if (bVar1 || bVar5) {
      pcVar4 = DAT_004aeba0;
    }
    (*pcVar4)(auStack_68);
  }
  uVar6 = FUN_003eaca0(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                       param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,2,
                       &LAB_003f6b3c,&LAB_003f7688,0,0,0,auStack_68,8,plVar2,plVar7,0x1f,param_21);
  return uVar6;
}


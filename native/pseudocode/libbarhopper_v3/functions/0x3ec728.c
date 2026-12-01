// rea decompile_all
// name: FUN_003ec728
// address: 0x3ec728
// body: available
// range: 0x3ec728-0x3ec83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003ec728(float param_1,float param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
            undefined8 param_10)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 auStack_58 [8];
  
  if (param_1 < param_2) {
    bVar2 = false;
    if ((DAT_004aeb40 != 0) && (bVar2 = false, !NAN(-param_2) && !NAN(param_1))) {
      bVar2 = -param_2 == param_1;
    }
    bVar3 = false;
    if ((bVar2) && (bVar3 = false, !NAN(param_2))) {
      bVar3 = param_2 == INFINITY;
    }
    puVar1 = &DAT_004aeb40;
    if (!bVar3) {
      puVar1 = &DAT_004aea80;
    }
    if (DAT_004aeba0 != (code *)0x0) {
      (*DAT_004aeba0)(auStack_58);
    }
    uVar4 = FUN_003ec298(param_3,param_4,param_5,param_6,param_7,param_8,param_9,2,4,FUN_003f6468,
                         FUN_003f5cfc,0,0,auStack_58,8,&DAT_004aea80,puVar1,2,0x28,param_10);
    return uVar4;
  }
  return 2;
}


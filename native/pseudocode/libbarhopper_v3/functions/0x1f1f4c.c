// rea decompile_all
// name: FUN_001f1f4c
// address: 0x1f1f4c
// body: available
// range: 0x1f1f4c-0x1f2127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001f1f4c(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  
  if (param_4 < param_6) {
    pcVar1 = malloc(0x400);
    if (pcVar1 == (char *)0x0) {
      uVar2 = FUN_001f1434(0,0,param_2);
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = pcVar1 + 0x3ff;
      pcVar1[0x3ff] = '\0';
      uVar2 = FUN_001f1434(pcVar1,pcVar4,param_2);
    }
    uVar2 = FUN_001f1434(uVar2,pcVar4," is accessed at ");
    uVar2 = FUN_001f1508(uVar2,pcVar4,(long)param_4,1);
    uVar2 = FUN_001f1434(uVar2,pcVar4,", which is before the min (");
    uVar2 = FUN_001f1508(uVar2,pcVar4,(long)param_6,1);
    uVar2 = FUN_001f1434(uVar2,pcVar4,") in dimension ");
    lVar3 = FUN_001f1508(uVar2,pcVar4,(long)param_3,1);
  }
  else {
    if (param_5 <= param_7) {
      return 0xfffffffc;
    }
    pcVar1 = malloc(0x400);
    if (pcVar1 == (char *)0x0) {
      uVar2 = FUN_001f1434(0,0,param_2);
      pcVar4 = (char *)0x0;
    }
    else {
      pcVar4 = pcVar1 + 0x3ff;
      pcVar1[0x3ff] = '\0';
      uVar2 = FUN_001f1434(pcVar1,pcVar4,param_2);
    }
    uVar2 = FUN_001f1434(uVar2,pcVar4," is accessed at ");
    uVar2 = FUN_001f1508(uVar2,pcVar4,(long)param_5,1);
    uVar2 = FUN_001f1434(uVar2,pcVar4,", which is beyond the max (");
    uVar2 = FUN_001f1508(uVar2,pcVar4,(long)param_7,1);
    uVar2 = FUN_001f1434(uVar2,pcVar4,") in dimension ");
    lVar3 = FUN_001f1508(uVar2,pcVar4,(long)param_3,1);
  }
  if (pcVar1 == (char *)0x0) {
    pcVar4 = (char *)0x0;
    pcVar1 = "Printer buffer allocation failed.\n";
  }
  else {
    FUN_001f3540(param_1,pcVar1,(lVar3 - (long)pcVar1) + 1);
    pcVar4 = pcVar1;
  }
  FUN_001ee7e8(param_1,pcVar1);
  free(pcVar4);
  return 0xfffffffc;
}


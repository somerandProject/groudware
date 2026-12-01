// rea decompile_all
// name: FUN_001f1d40
// address: 0x1f1d40
// body: available
// range: 0x1f1d40-0x1f1e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f1d40(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__ptr;
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_48 [2];
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  
  local_40[0] = 0;
  local_48[0] = 0;
  local_38 = param_4;
  uStack_34 = param_3;
  memcpy(local_40,&local_38,4);
  memcpy(local_48,&uStack_34,4);
  __ptr = malloc(0x400);
  if (__ptr == (char *)0x0) {
    uVar1 = FUN_001f1434(0,0,param_2);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = __ptr + 0x3ff;
    __ptr[0x3ff] = '\0';
    uVar1 = FUN_001f1434(__ptr,pcVar3,param_2);
  }
  uVar1 = FUN_001f1434(uVar1,pcVar3," has type ");
  uVar1 = FUN_001f1ae4(uVar1,pcVar3,local_40);
  uVar1 = FUN_001f1434(uVar1,pcVar3," but type of the buffer passed in is ");
  lVar2 = FUN_001f1ae4(uVar1,pcVar3,local_48);
  if (__ptr == (char *)0x0) {
    pcVar3 = "Printer buffer allocation failed.\n";
  }
  else {
    FUN_001f3540(param_1,__ptr,(lVar2 - (long)__ptr) + 1);
    pcVar3 = __ptr;
  }
  FUN_001ee7e8(param_1,pcVar3);
  free(__ptr);
  return 0xfffffffd;
}


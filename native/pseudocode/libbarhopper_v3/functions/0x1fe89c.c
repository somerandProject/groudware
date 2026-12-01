// rea decompile_all
// name: FUN_001fe89c
// address: 0x1fe89c
// body: available
// range: 0x1fe89c-0x1fe933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fe89c(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 long param_5)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [24];
  
  cVar1 = *(char *)(param_5 + 8);
  local_48 = FUN_001fe934(param_5 + 0x18);
  uStack_40 = param_3;
  FUN_001f5204((int)cVar1,&local_48);
  FUN_001fdb0c(auStack_38);
  uVar3 = FUN_001f4f64();
  param_1[1] = uVar3;
  param_1[2] = param_3;
  param_1[3] = param_4;
  *param_1 = &PTR_FUN_004941b8;
  param_1[4] = 0;
  for (iVar2 = 0; iVar2 != 4; iVar2 = iVar2 + 1) {
    FUN_001f40b0(param_5,iVar2);
    FUN_001fdb0c(param_1,auStack_38);
    FUN_001faf5c();
  }
  return;
}


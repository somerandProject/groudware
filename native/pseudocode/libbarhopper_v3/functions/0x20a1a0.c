// rea decompile_all
// name: FUN_0020a1a0
// address: 0x20a1a0
// body: available
// range: 0x20a1a0-0x20a27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020a1a0(undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4,long param_5
                 ,undefined8 param_6)

{
  long lVar1;
  uint uVar2;
  undefined8 local_c8;
  long local_c0;
  undefined1 auStack_b8 [88];
  long local_60 [4];
  long local_38;
  
  FUN_00216d48(local_60);
  FUN_00216de8(local_60,param_3);
  local_c8 = param_1;
  FUN_0020a27c(&local_c0,&local_c8);
  local_38 = local_c0;
  local_c0 = 0;
  FUN_00216e64(auStack_b8,param_2,&local_38,local_60);
  lVar1 = local_38;
  local_38 = 0;
  if (lVar1 != 0) {
    FUN_001ade78();
  }
  lVar1 = local_c0;
  local_c0 = 0;
  if (lVar1 != 0) {
    FUN_001ade78();
  }
  uVar2 = FUN_00216e94(auStack_b8,param_4 + 0x80,param_5 + 0x80,param_6);
  FUN_0020a2c0(auStack_b8);
  lVar1 = local_60[0];
  local_60[0] = 0;
  if (lVar1 != 0) {
    FUN_001ade78();
  }
  return uVar2 & 1;
}


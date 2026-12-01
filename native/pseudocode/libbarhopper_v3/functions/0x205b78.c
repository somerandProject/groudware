// rea decompile_all
// name: FUN_00205b78
// address: 0x205b78
// body: available
// range: 0x205b78-0x205c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00205b78(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,ulong *param_8,
                 undefined8 param_9)

{
  uint uVar1;
  ulong uVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  *(undefined8 *)(param_5 + 0x30) = param_9;
  uVar2 = FUN_0020528c(0x3cd974b2334f2347,param_6,param_7,*param_8 >> 0x3d,param_5 + 8,
                       param_5 + 0x18);
  if ((uVar2 & 1) != 0) {
    local_50 = FUN_002025b0(param_5 + 8,param_5 + 0x18);
    uStack_48 = param_2;
    local_40 = param_3;
    uStack_38 = param_4;
    uVar2 = FUN_00231204(param_8 + 2,&local_50);
    if ((uVar2 & 1) != 0) {
      uVar1 = FUN_0020592c(param_5,param_8,&local_50);
      goto LAB_00205c08;
    }
  }
  uVar1 = 1;
LAB_00205c08:
  return uVar1 & 1;
}


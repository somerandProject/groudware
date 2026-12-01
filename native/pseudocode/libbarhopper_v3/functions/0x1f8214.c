// rea decompile_all
// name: FUN_001f8214
// address: 0x1f8214
// body: available
// range: 0x1f8214-0x1f82cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f8214(long param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  char local_48 [24];
  undefined8 local_28;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    local_70 = CONCAT44(param_3,(int)param_2[1]);
    FUN_001f82cc(auStack_60,param_1 + 200,&local_70);
    if (local_48[0] == '\0') {
      return;
    }
  }
  (**(code **)(*param_2 + 0x18))(auStack_60,param_2,param_3);
  local_28 = *(undefined8 *)(param_1 + 0x78);
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x20))
                    (*(long **)(param_1 + 0x10),auStack_60,local_48,&local_28);
  if ((uVar1 & 1) != 0) {
    local_68 = (undefined4)param_2[1];
    local_70 = local_28;
    uStack_64 = param_3;
    FUN_001f589c(param_1,&local_70);
  }
  return;
}


// rea decompile_all
// name: FUN_003e09e4
// address: 0x3e09e4
// body: available
// range: 0x3e09e4-0x3e0b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e09e4(float param_1,float param_2,long param_3,uint param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (((param_1 < param_2) && (uVar1 = *(uint *)(param_3 + 8), param_4 < uVar1)) &&
     (lVar3 = *(long *)(param_3 + 0x10), *(int *)(lVar3 + (ulong)param_4 * 0x88 + 4) == 1)) {
    if (uVar1 <= param_5) {
      return 2;
    }
    if (*(int *)(lVar3 + (ulong)param_4 * 0x88 + 8) != 1) {
      return 2;
    }
    if (*(int *)(lVar3 + (ulong)param_5 * 0x88 + 4) == 1) {
      if (uVar1 <= param_6) {
        return 2;
      }
      if (*(int *)(lVar3 + (ulong)param_5 * 0x88 + 8) != 1) {
        return 2;
      }
      if ((*(int *)(lVar3 + (ulong)param_6 * 0x88 + 4) == 1) &&
         (*(int *)(lVar3 + (ulong)param_6 * 0x88 + 8) == 1)) {
        puVar2 = (undefined4 *)FUN_003dca78(param_3);
        if (puVar2 == (undefined4 *)0x0) {
          return 6;
        }
        *puVar2 = 0xd;
        puVar2[0x1e] = param_1;
        puVar2[0x1f] = param_2;
        puVar2[0x20] = param_4;
        puVar2[0x21] = param_5;
        puVar2[2] = 1;
        puVar2[0x23] = 2;
        puVar2[0x24] = param_6;
        puVar2[0x26] = 1;
        puVar2[0x27] = param_7;
        *(code **)(puVar2 + 0x2e) = FUN_003e0b48;
        *(code **)(puVar2 + 0x30) = FUN_003e0ca8;
        return 0;
      }
    }
  }
  return 2;
}


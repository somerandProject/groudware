// rea decompile_all
// name: FUN_003e3b54
// address: 0x3e3b54
// body: available
// range: 0x3e3b54-0x3e3c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003e3b54(long param_1,ulong param_2,void *param_3,uint param_4,uint param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  long lVar2;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if ((param_4 < *(uint *)(param_1 + 8)) &&
     (lVar2 = *(long *)(param_1 + 0x10), *(int *)(lVar2 + (ulong)param_4 * 0x88 + 4) == 1)) {
    if (*(uint *)(param_1 + 8) <= param_5) {
      return 2;
    }
    if (*(int *)(lVar2 + (ulong)param_4 * 0x88 + 8) != 1) {
      return 2;
    }
    if ((*(int *)(lVar2 + (ulong)param_5 * 0x88 + 4) == 1) &&
       (*(int *)(lVar2 + (ulong)param_5 * 0x88 + 8) == 1)) {
      if (6 < param_2) {
        return 4;
      }
      puVar1 = (undefined4 *)FUN_003dca78(param_1);
      if (puVar1 == (undefined4 *)0x0) {
        return 6;
      }
      *(ulong *)(puVar1 + 4) = param_2;
      memcpy(puVar1 + 6,param_3,param_2 << 3);
      puVar1[0x20] = param_4;
      *puVar1 = 0x1d;
      puVar1[2] = 1;
      puVar1[0x23] = 1;
      puVar1[0x24] = param_5;
      puVar1[0x26] = 1;
      puVar1[0x27] = param_6;
      *(code **)(puVar1 + 0x2e) = FUN_003e3c90;
      *(undefined1 **)(puVar1 + 0x30) = &LAB_003e3cfc;
      return 0;
    }
  }
  return 2;
}


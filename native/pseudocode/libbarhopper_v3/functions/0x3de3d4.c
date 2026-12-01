// rea decompile_all
// name: FUN_003de3d4
// address: 0x3de3d4
// body: available
// range: 0x3de3d4-0x3de547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003de3d4(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,uint param_8,uint param_9,uint param_10,
            undefined4 param_11)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  if ((DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if (((1 < (uint)(param_7 * param_6)) && (uVar1 = *(uint *)(param_1 + 8), param_8 < uVar1)) &&
     (lVar3 = *(long *)(param_1 + 0x10), *(int *)(lVar3 + (ulong)param_8 * 0x88 + 4) == 1)) {
    if (uVar1 <= param_9) {
      return 2;
    }
    if (*(int *)(lVar3 + (ulong)param_8 * 0x88 + 8) != 1) {
      return 2;
    }
    if (*(int *)(lVar3 + (ulong)param_9 * 0x88 + 4) == 1) {
      if (uVar1 <= param_10) {
        return 2;
      }
      if (*(int *)(lVar3 + (ulong)param_9 * 0x88 + 8) != 1) {
        return 2;
      }
      if (*(int *)(lVar3 + (ulong)param_10 * 0x88 + 4) == 1) {
        puVar2 = (undefined4 *)FUN_003dca78(param_1);
        if (puVar2 == (undefined4 *)0x0) {
          return 6;
        }
        puVar2[4] = param_2;
        puVar2[5] = param_3;
        puVar2[6] = param_4;
        puVar2[7] = param_5;
        puVar2[8] = param_6;
        puVar2[9] = param_7;
        puVar2[0x20] = param_8;
        *puVar2 = 3;
        puVar2[2] = 1;
        puVar2[0x23] = 1;
        puVar2[0x24] = param_9;
        puVar2[0x25] = param_10;
        puVar2[0x26] = 2;
        puVar2[0x27] = param_11;
        *(undefined1 **)(puVar2 + 0x2e) = &LAB_003de548;
        *(undefined1 **)(puVar2 + 0x30) = &LAB_003de5e4;
        return 0;
      }
    }
  }
  return 2;
}


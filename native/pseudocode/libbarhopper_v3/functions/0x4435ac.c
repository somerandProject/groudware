// rea decompile_all
// name: FUN_004435ac
// address: 0x4435ac
// body: available
// range: 0x4435ac-0x44368f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004435ac(undefined4 *param_1,undefined4 *param_2)

{
  size_t __size;
  int iVar1;
  int *piVar2;
  size_t __n;
  int *piVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (*(long *)(param_1 + 10) != *(long *)(param_2 + 10)) {
    return 1;
  }
  if (param_1 == param_2) {
    return 0;
  }
  *param_2 = *param_1;
  if (*(void **)(param_2 + 4) != (void *)0x0) {
    free(*(void **)(param_2 + 4));
  }
  piVar3 = *(int **)(param_1 + 4);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    __n = (long)iVar1 * 4;
    __size = __n + 4;
    if (__size != 0) {
      piVar2 = malloc(__size);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
        memcpy(piVar2 + 1,piVar3 + 1,__n);
      }
      goto LAB_0044364c;
    }
  }
  piVar2 = (int *)0x0;
LAB_0044364c:
  *(int **)(param_2 + 4) = piVar2;
  memcpy(*(void **)(param_2 + 2),*(void **)(param_1 + 2),*(size_t *)(param_1 + 10));
  param_2[0x12] = param_1[0x12];
  *(undefined1 *)(param_2 + 0x13) = *(undefined1 *)(param_1 + 0x13);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  return 0;
}


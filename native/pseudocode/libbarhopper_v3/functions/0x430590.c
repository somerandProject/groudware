// rea decompile_all
// name: FUN_00430590
// address: 0x430590
// body: available
// range: 0x430590-0x430667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00430590(long param_1,long *param_2)

{
  uint uVar1;
  void *__ptr;
  ulong uVar2;
  uint *puVar3;
  ulong uVar4;
  uint *puVar5;
  
  puVar3 = (uint *)*param_2;
  if (0 < (int)((ulong)(param_2[1] - (long)puVar3) >> 2)) {
    uVar4 = (ulong)(param_2[1] - (long)puVar3) >> 2 & 0xffffffff;
    puVar5 = puVar3;
    do {
      uVar1 = *puVar5;
      if (uVar1 != 0xffffffff) {
        if ((int)uVar1 < 0) {
          uVar2 = *(ulong *)(param_1 + 0x28);
LAB_0043063c:
          FUN_00430740(param_1,"Invalid tensor index %d in %s. The subgraph has %d tensors\n",
                       (ulong)uVar1,"variables",uVar2);
          *(undefined1 *)(param_1 + 0x100) = 0;
          return 1;
        }
        uVar2 = *(ulong *)(param_1 + 0x28);
        if (uVar2 <= uVar1) goto LAB_0043063c;
      }
      uVar4 = uVar4 - 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 != 0);
  }
  __ptr = *(void **)(param_1 + 0x138);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x140) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    puVar3 = (uint *)*param_2;
  }
  *(uint **)(param_1 + 0x138) = puVar3;
  *(long *)(param_1 + 0x140) = param_2[1];
  *(long *)(param_1 + 0x148) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return 0;
}


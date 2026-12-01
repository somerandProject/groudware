// rea decompile_all
// name: FUN_003dc6a4
// address: 0x3dc6a4
// body: available
// range: 0x3dc6a4-0x3dc77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dc6a4(long param_1,long param_2,uint *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (param_2 != 0) {
    puVar3 = param_3;
    lVar5 = param_2;
    do {
      if ((*(ulong *)(param_1 + 0x20) <= (ulong)*puVar3) ||
         (*(char *)(*(long *)(param_1 + 0x18) + (ulong)*puVar3 * 0x18 + 0x10) == '\0')) {
        return 2;
      }
      lVar5 = lVar5 + -1;
      puVar3 = puVar3 + 4;
    } while (lVar5 != 0);
    if (param_2 != 0) {
      puVar3 = param_3 + 2;
      do {
        param_2 = param_2 + -1;
        *(undefined8 *)(*(long *)(param_1 + 0x18) + (ulong)puVar3[-2] * 0x18 + 8) =
             *(undefined8 *)puVar3;
        puVar3 = puVar3 + 4;
      } while (param_2 != 0);
    }
  }
  uVar4 = *(ulong *)(param_1 + 0x10);
  if (uVar4 != 0) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      plVar1 = (long *)(*(long *)(param_1 + 8) + lVar5);
      if (*plVar1 != 0) {
        uVar2 = (*(code *)plVar1[1])
                          (plVar1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                           *(undefined8 *)(param_1 + 0x30));
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar4 = *(ulong *)(param_1 + 0x10);
      }
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x120;
    } while (uVar6 < uVar4);
  }
  return 0;
}


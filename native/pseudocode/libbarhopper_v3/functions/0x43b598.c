// rea decompile_all
// name: FUN_0043b598
// address: 0x43b598
// body: available
// range: 0x43b598-0x43b653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b598(long param_1,int param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = 0;
  for (lVar6 = 0; lVar6 < (int)((ulong)(*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18)) >> 5)
      ; lVar6 = lVar6 + 1) {
    lVar4 = *(long *)(param_1 + 0x18) + lVar7;
    iVar2 = *(int *)(lVar4 + 0x14);
    uVar3 = iVar2 == param_2;
    if ((param_2 < iVar2) && (*(long *)(lVar4 + 8) != 0)) {
      FUN_001b379c(*(undefined8 *)(param_1 + 0x10),lVar6);
      lVar4 = FUN_0043c988();
      if ((bool)uVar3) {
        uVar5 = FUN_0043cd90(param_1 + 0x60,*(undefined8 *)(param_1 + 8),
                             *(long *)(param_1 + 0x18) + lVar7);
        if ((int)uVar5 != 0) goto LAB_0043b648;
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + lVar7);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0xffffffffffffffff;
        *(undefined4 *)(puVar1 + 3) = 0xffffffff;
        *(undefined8 *)(lVar4 + 8) = 0;
      }
    }
    lVar7 = lVar7 + 0x20;
  }
  uVar5 = 0;
LAB_0043b648:
  FUN_001c86f0(uVar5);
  return;
}


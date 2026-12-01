// rea decompile_all
// name: FUN_001c3e00
// address: 0x1c3e00
// body: available
// range: 0x1c3e00-0x1c3ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c3e34 to 0x1c3d70 FUN_001c3d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001c3e00(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long in_x5;
  long lVar8;
  
  uVar7 = FUN_001c5238();
  if ((uVar7 & 1) != 0) {
    piVar4 = *(int **)(in_x5 + 0x18);
    if ((int)((ulong)(*(long *)(in_x5 + 0x20) - (long)piVar4) >> 2) == 9) {
      uVar7 = FUN_001c3d70();
      return uVar7;
    }
    uVar2 = (int)*(undefined8 *)(piVar4 + 1) + (int)*(undefined8 *)(piVar4 + 5) +
            (int)((ulong)*(undefined8 *)(piVar4 + 1) >> 0x20) +
            (int)((ulong)*(undefined8 *)(piVar4 + 5) >> 0x20) +
            (int)*(undefined8 *)(piVar4 + 3) + (int)*(undefined8 *)(piVar4 + 7) +
            (int)((ulong)*(undefined8 *)(piVar4 + 3) >> 0x20) +
            (int)((ulong)*(undefined8 *)(piVar4 + 7) >> 0x20) + piVar4[9] + piVar4[10] + piVar4[0xb]
    ;
    if (0x15 < (int)uVar2) {
      uVar6 = uVar2 / 0xb;
      uVar2 = uVar2 / 0x16 + 1;
      lVar8 = 4;
      do {
        if (lVar8 == 0x30) {
          if ((int)uVar2 < (int)(uVar6 - *piVar4)) {
            return 0;
          }
          return (ulong)((int)(uVar6 - piVar4[0xc]) <= (int)uVar2);
        }
        piVar1 = (int *)((long)piVar4 + lVar8);
        lVar8 = lVar8 + 4;
        uVar5 = *piVar1 - uVar6;
        uVar3 = -uVar5;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
      } while (uVar3 <= uVar2);
    }
  }
  return 0;
}


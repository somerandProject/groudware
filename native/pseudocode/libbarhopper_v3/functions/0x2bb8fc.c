// rea decompile_all
// name: FUN_002bb8fc
// address: 0x2bb8fc
// body: available
// range: 0x2bb8fc-0x2bbb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb8fc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *in_x5;
  int *in_x7;
  int *piVar10;
  int iVar11;
  
  piVar2 = *(int **)(in_x5 + 2);
  if (*in_x5 < 6) {
    piVar2 = in_x5 + 2;
  }
  piVar10 = *(int **)(in_x7 + 2);
  piVar3 = piVar10;
  if (*in_x7 < 6) {
    piVar3 = in_x7 + 2;
  }
  iVar1 = *piVar3;
  if (*piVar2 <= *piVar3) {
    iVar1 = *piVar2;
  }
  if (*in_x7 < 6) {
    piVar2 = in_x7 + 3;
    piVar3 = in_x7 + 4;
    in_x7 = in_x7 + 5;
  }
  else {
    piVar2 = piVar10 + 1;
    piVar3 = piVar10 + 2;
    in_x7 = piVar10 + 3;
  }
  if (0 < iVar1) {
    iVar4 = *piVar2;
    iVar5 = *piVar3;
    iVar6 = *in_x7;
    iVar7 = 0;
    do {
      if (0 < iVar4 && 0 < iVar5) {
        iVar8 = 0;
        do {
          if (0 < iVar6) {
            iVar9 = 0;
            do {
              iVar11 = 0;
              do {
                FUN_002bbb78();
                iVar11 = iVar11 + 1;
              } while (iVar6 != iVar11);
              iVar9 = iVar9 + 1;
            } while (iVar9 != iVar5);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != iVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar1);
  }
  return;
}


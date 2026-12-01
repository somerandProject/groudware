// rea decompile_all
// name: FUN_0022f250
// address: 0x22f250
// body: available
// range: 0x22f250-0x22f353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f250(int *param_1,long param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  int iVar11;
  
  if (param_4 < 2) {
    return;
  }
  iVar11 = *param_1;
  lVar5 = param_4 + -1;
  *param_1 = *(int *)(param_2 + -0x10);
  *(int *)(param_2 + -0x10) = iVar11;
  uVar7 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -8);
  *(undefined8 *)(param_2 + -8) = uVar7;
  if ((1 < lVar5) && (lVar4 = (param_4 + -3) / 2, -1 < lVar4)) {
    uVar10 = 1;
    piVar6 = param_1 + 4;
    piVar9 = piVar6;
    if (2 < lVar5) {
      iVar11 = param_1[8];
      piVar9 = param_1 + 8;
      if (iVar11 <= *piVar6) {
        piVar9 = piVar6;
      }
      uVar10 = 2;
      if (iVar11 <= *piVar6) {
        uVar10 = 1;
      }
    }
    iVar11 = *piVar9;
    iVar3 = *param_1;
    if (iVar3 <= iVar11) {
      uVar7 = *(undefined8 *)(param_1 + 2);
      piVar6 = param_1;
      do {
        piVar8 = piVar9;
        *piVar6 = iVar11;
        *(undefined8 *)(piVar6 + 2) = *(undefined8 *)(piVar8 + 2);
        if (lVar4 < (long)uVar10) break;
        uVar2 = uVar10 << 1 | 1;
        uVar1 = uVar10 * 2 + 2;
        piVar9 = param_1 + uVar2 * 4;
        uVar10 = uVar2;
        if ((long)uVar1 < lVar5) {
          uVar10 = uVar1;
          piVar6 = piVar9 + 4;
          if (piVar9[4] <= *piVar9) {
            uVar10 = uVar2;
            piVar6 = piVar9;
          }
          piVar9 = piVar6;
        }
        iVar11 = *piVar9;
        piVar6 = piVar8;
      } while (iVar3 <= iVar11);
      *piVar8 = iVar3;
      *(undefined8 *)(piVar8 + 2) = uVar7;
    }
  }
  return;
}


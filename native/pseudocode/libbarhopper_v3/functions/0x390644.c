// rea decompile_all
// name: FUN_00390644
// address: 0x390644
// body: available
// range: 0x390644-0x39079b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390644(long param_1,long *param_2,long param_3,int *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  
  if (1 < param_3) {
    lVar2 = param_3 + -1;
    if (-1 < param_3 + -2) {
      lVar2 = param_3 + -2;
    }
    if ((long)param_4 - param_1 >> 2 <= lVar2 >> 1) {
      uVar7 = (long)param_4 - param_1 >> 1 | 1;
      piVar9 = (int *)(param_1 + uVar7 * 4);
      if ((long)(uVar7 + 1) < param_3) {
        iVar5 = piVar9[1];
        lVar10 = *(long *)(*param_2 + 0x20);
        iVar3 = *(int *)(lVar10 + (long)iVar5 * 4);
        iVar4 = *(int *)(lVar10 + (long)*piVar9 * 4);
        if ((iVar3 < iVar4) || ((*piVar9 < iVar5 && (iVar3 <= iVar4)))) {
          uVar7 = uVar7 + 1;
          piVar9 = piVar9 + 1;
        }
      }
      else {
        lVar10 = *(long *)(*param_2 + 0x20);
      }
      iVar3 = *param_4;
      lVar11 = (long)*piVar9;
      iVar4 = *(int *)(lVar10 + (long)iVar3 * 4);
      iVar5 = *(int *)(lVar10 + lVar11 * 4);
      if ((iVar5 <= iVar4) && ((iVar3 <= *piVar9 || (iVar5 < iVar4)))) {
        while (piVar8 = piVar9, *param_4 = (int)lVar11, (long)uVar7 <= lVar2 >> 1) {
          lVar10 = uVar7 * 2;
          uVar7 = uVar7 << 1 | 1;
          uVar1 = lVar10 + 2;
          piVar9 = (int *)(param_1 + uVar7 * 4);
          if ((long)uVar1 < param_3) {
            iVar6 = piVar9[1];
            lVar10 = *(long *)(*param_2 + 0x20);
            iVar4 = *(int *)(lVar10 + (long)iVar6 * 4);
            iVar5 = *(int *)(lVar10 + (long)*piVar9 * 4);
            if ((iVar4 < iVar5) || ((*piVar9 < iVar6 && (iVar4 <= iVar5)))) {
              uVar7 = uVar1;
              piVar9 = piVar9 + 1;
            }
          }
          else {
            lVar10 = *(long *)(*param_2 + 0x20);
          }
          lVar11 = (long)*piVar9;
          iVar4 = *(int *)(lVar10 + (long)iVar3 * 4);
          iVar5 = *(int *)(lVar10 + lVar11 * 4);
          if ((iVar4 < iVar5) || ((param_4 = piVar8, *piVar9 < iVar3 && (iVar4 <= iVar5)))) break;
        }
        *piVar8 = iVar3;
        return;
      }
    }
  }
  return;
}


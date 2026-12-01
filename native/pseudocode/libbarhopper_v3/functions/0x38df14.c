// rea decompile_all
// name: FUN_0038df14
// address: 0x38df14
// body: available
// range: 0x38df14-0x38e06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038df14(long param_1,long *param_2,long param_3,int *param_4)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  
  if (1 < param_3) {
    lVar2 = param_3 + -1;
    if (-1 < param_3 + -2) {
      lVar2 = param_3 + -2;
    }
    if ((long)param_4 - param_1 >> 2 <= lVar2 >> 1) {
      uVar5 = (long)param_4 - param_1 >> 1 | 1;
      piVar7 = (int *)(param_1 + uVar5 * 4);
      if ((long)(uVar5 + 1) < param_3) {
        iVar3 = piVar7[1];
        lVar8 = *(long *)(*param_2 + 0x20);
        fVar10 = *(float *)(lVar8 + (long)iVar3 * 4);
        fVar11 = *(float *)(lVar8 + (long)*piVar7 * 4);
        if ((fVar10 < fVar11) || ((*piVar7 < iVar3 && (fVar10 <= fVar11)))) {
          uVar5 = uVar5 + 1;
          piVar7 = piVar7 + 1;
        }
      }
      else {
        lVar8 = *(long *)(*param_2 + 0x20);
      }
      iVar3 = *param_4;
      lVar9 = (long)*piVar7;
      fVar10 = *(float *)(lVar8 + (long)iVar3 * 4);
      fVar11 = *(float *)(lVar8 + lVar9 * 4);
      if ((fVar11 <= fVar10) && ((iVar3 <= *piVar7 || (fVar11 < fVar10)))) {
        while (piVar6 = piVar7, *param_4 = (int)lVar9, (long)uVar5 <= lVar2 >> 1) {
          lVar8 = uVar5 * 2;
          uVar5 = uVar5 << 1 | 1;
          uVar1 = lVar8 + 2;
          piVar7 = (int *)(param_1 + uVar5 * 4);
          if ((long)uVar1 < param_3) {
            iVar4 = piVar7[1];
            lVar8 = *(long *)(*param_2 + 0x20);
            fVar10 = *(float *)(lVar8 + (long)iVar4 * 4);
            fVar11 = *(float *)(lVar8 + (long)*piVar7 * 4);
            if ((fVar10 < fVar11) || ((*piVar7 < iVar4 && (fVar10 <= fVar11)))) {
              uVar5 = uVar1;
              piVar7 = piVar7 + 1;
            }
          }
          else {
            lVar8 = *(long *)(*param_2 + 0x20);
          }
          lVar9 = (long)*piVar7;
          fVar10 = *(float *)(lVar8 + (long)iVar3 * 4);
          fVar11 = *(float *)(lVar8 + lVar9 * 4);
          if ((fVar10 < fVar11) || ((param_4 = piVar6, *piVar7 < iVar3 && (fVar10 <= fVar11))))
          break;
        }
        *piVar6 = iVar3;
        return;
      }
    }
  }
  return;
}


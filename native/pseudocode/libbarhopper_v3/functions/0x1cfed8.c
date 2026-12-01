// rea decompile_all
// name: FUN_001cfed8
// address: 0x1cfed8
// body: available
// range: 0x1cfed8-0x1cffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cfed8(long *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar5 = *param_3;
  iVar9 = param_3[1];
  iVar6 = param_3[2];
  iVar10 = param_3[3];
  piVar1 = (int *)(*param_1 + (long)param_2 * 4);
  iVar7 = *piVar1;
  iVar11 = piVar1[1];
  iVar8 = piVar1[2];
  iVar12 = piVar1[3];
  iVar2 = iVar11 + iVar7 + iVar8 + iVar12;
  iVar3 = iVar9 + iVar5 + iVar6 + iVar10;
  if (iVar3 <= iVar2) {
    iVar13 = 0;
    if (iVar3 != 0) {
      iVar13 = (iVar2 * 0x100) / iVar3;
    }
    iVar3 = iVar13 * 3 >> 2;
    if (iVar5 == iVar6) {
      iVar14 = iVar7 - iVar8;
      iVar4 = -iVar14;
      if (-1 < iVar14) {
        iVar4 = iVar14;
      }
      if (iVar3 <= iVar4 * 0x100) {
        return 0x7fffffff;
      }
    }
    if (iVar9 == iVar10) {
      iVar14 = iVar11 - iVar12;
      iVar4 = -iVar14;
      if (-1 < iVar14) {
        iVar4 = iVar14;
      }
      if (iVar3 <= iVar4 * 0x100) {
        return 0x7fffffff;
      }
    }
    iVar7 = iVar7 * 0x100 - iVar13 * iVar5;
    iVar3 = iVar13 * param_4 >> 8;
    iVar5 = -iVar7;
    if (-1 < iVar7) {
      iVar5 = iVar7;
    }
    if (iVar5 <= iVar3) {
      iVar9 = iVar11 * 0x100 - iVar13 * iVar9;
      iVar7 = -iVar9;
      if (-1 < iVar9) {
        iVar7 = iVar9;
      }
      if (iVar7 <= iVar3) {
        iVar8 = iVar8 * 0x100 - iVar13 * iVar6;
        iVar6 = -iVar8;
        if (-1 < iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 <= iVar3) {
          iVar9 = iVar12 * 0x100 - iVar13 * iVar10;
          iVar8 = -iVar9;
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          if (iVar8 <= iVar3) {
            iVar3 = 0;
            if (iVar2 != 0) {
              iVar3 = (iVar5 + iVar7 + iVar6 + iVar8) / iVar2;
            }
            return iVar3;
          }
        }
      }
    }
  }
  return 0x7fffffff;
}


// rea decompile_all
// name: FUN_001cfbe0
// address: 0x1cfbe0
// body: available
// range: 0x1cfbe0-0x1cfd2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001cfbe0(long *param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  
  lVar2 = *param_1;
  if ((int)(param_4 + param_2) <= (int)((ulong)(param_1[1] - lVar2) >> 2)) {
    iVar12 = 0;
    iVar9 = 0;
    lVar11 = (long)param_2;
    uVar10 = (ulong)(param_4 & ((int)param_4 >> 0x1f ^ 0xffffffffU));
    piVar1 = (int *)(lVar2 + (long)param_2 * 4);
    piVar6 = param_3;
    for (uVar14 = uVar10; uVar14 != 0; uVar14 = uVar14 - 1) {
      iVar9 = *piVar1 + iVar9;
      iVar12 = *piVar6 + iVar12;
      piVar1 = piVar1 + 1;
      piVar6 = piVar6 + 1;
    }
    if (iVar12 <= iVar9) {
      iVar4 = 0;
      if (iVar12 != 0) {
        iVar4 = (iVar9 << 8) / iVar12;
      }
      iVar12 = 2;
      for (lVar13 = 0; lVar8 = lVar13, iVar7 = iVar12, lVar13 != 2; lVar13 = lVar13 + 1) {
        while (lVar8 < (int)param_4) {
          for (uVar14 = (ulong)iVar7; (long)uVar14 < (long)(int)param_4; uVar14 = uVar14 + 2) {
            if (param_3[lVar8] == param_3[uVar14 & 0xffffffff]) {
              iVar5 = *(int *)(lVar2 + (lVar8 + lVar11) * 4) -
                      *(int *)(lVar2 + lVar11 * 4 + uVar14 * 4);
              iVar3 = -iVar5;
              if (-1 < iVar5) {
                iVar3 = iVar5;
              }
              if (iVar4 * 3 >> 2 <= iVar3 * 0x100) {
                return 0x7fffffff;
              }
            }
          }
          iVar7 = iVar7 + 2;
          lVar8 = lVar8 + 2;
        }
        iVar12 = iVar12 + 1;
      }
      iVar12 = 0;
      piVar1 = (int *)(lVar2 + lVar11 * 4);
      while( true ) {
        if (uVar10 == 0) {
          iVar4 = 0;
          if (iVar9 != 0) {
            iVar4 = iVar12 / iVar9;
          }
          return iVar4;
        }
        iVar3 = *piVar1 * 0x100 - *param_3 * iVar4;
        iVar7 = -iVar3;
        if (-1 < iVar3) {
          iVar7 = iVar3;
        }
        if (iVar4 * param_5 >> 8 < iVar7) break;
        iVar12 = iVar7 + iVar12;
        uVar10 = uVar10 - 1;
        param_3 = param_3 + 1;
        piVar1 = piVar1 + 1;
      }
    }
  }
  return 0x7fffffff;
}


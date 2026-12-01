// rea decompile_all
// name: FUN_001ccf8c
// address: 0x1ccf8c
// body: available
// range: 0x1ccf8c-0x1cd137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ccf8c(char *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  iVar16 = *(int *)(param_1 + 4);
  if (*param_1 != '\0') {
    iVar16 = *(int *)(param_1 + 8);
  }
  iVar8 = (int)(*param_2 + 0.5);
  iVar17 = *(int *)(param_1 + 8);
  if (*param_1 != '\0') {
    iVar17 = *(int *)(param_1 + 4);
  }
  if (iVar8 < 0) {
    iVar15 = -1;
  }
  else {
    iVar15 = -1;
    if ((((iVar8 < iVar16) && (iVar9 = (int)(param_2[1] + 0.5), -1 < iVar9)) &&
        (iVar15 = -1, iVar9 < iVar17)) && (iVar14 = (int)(*param_3 + 0.5), -1 < iVar14)) {
      iVar15 = -1;
      iVar10 = (int)(param_3[1] + 0.5);
      if ((iVar10 < iVar17 && iVar14 < iVar16) && (-1 < iVar10)) {
        uVar4 = iVar10 - iVar9;
        uVar2 = -uVar4;
        if (-1 < (int)uVar4) {
          uVar2 = uVar4;
        }
        uVar12 = iVar14 - iVar8;
        uVar4 = -uVar12;
        if (-1 < (int)uVar12) {
          uVar4 = uVar12;
        }
        if (uVar4 < uVar2) {
          uVar12 = uVar4;
          uVar13 = uVar2;
          iVar16 = iVar9;
          iVar9 = iVar8;
          iVar17 = iVar10;
          iVar10 = iVar14;
        }
        else {
          uVar12 = uVar2;
          uVar13 = uVar4;
          iVar16 = iVar8;
          iVar17 = iVar14;
        }
        iVar8 = -1;
        if (iVar9 < iVar10) {
          iVar8 = 1;
        }
        iVar14 = uVar13 * -2;
        iVar11 = -1;
        if (iVar16 < iVar17) {
          iVar11 = 1;
        }
        uVar6 = FUN_001c464c(param_1);
        iVar15 = 0;
        for (; iVar17 != iVar16; iVar16 = iVar16 + iVar11) {
          iVar3 = iVar16;
          iVar5 = iVar9;
          if (uVar2 <= uVar4) {
            iVar3 = iVar9;
            iVar5 = iVar16;
          }
          uVar7 = FUN_001c464c(param_1,iVar5,iVar3);
          iVar14 = iVar14 + uVar12 * 2;
          uVar1 = (uVar6 ^ uVar7) & 1;
          if (uVar1 == 0) {
            uVar7 = uVar6;
          }
          iVar15 = iVar15 + uVar1;
          if (0 < iVar14) {
            if (iVar9 == iVar10) {
              return iVar15;
            }
            iVar9 = iVar9 + iVar8;
            iVar14 = iVar14 + uVar13 * -2;
          }
          uVar6 = uVar7;
        }
      }
    }
  }
  return iVar15;
}


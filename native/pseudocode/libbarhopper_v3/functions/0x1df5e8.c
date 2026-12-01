// rea decompile_all
// name: FUN_001df5e8
// address: 0x1df5e8
// body: available
// range: 0x1df5e8-0x1df7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001df5e8(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint local_88;
  uint uStack_84;
  
  iVar9 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 4);
  if (*param_1 != '\0') {
    iVar9 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
  }
  uVar6 = FUN_001c464c();
  uVar7 = param_5 - param_3;
  uVar1 = -uVar7;
  if (-1 < (int)uVar7) {
    uVar1 = uVar7;
  }
  uStack_84 = param_4 - param_2;
  uVar2 = -uStack_84;
  if (-1 < (int)uStack_84) {
    uVar2 = uStack_84;
  }
  if (uVar2 < uVar1) {
    iVar11 = param_4;
    iVar14 = param_2;
    uVar18 = uVar2;
    uVar10 = uVar1;
    param_4 = param_5;
    param_2 = param_3;
    local_88 = uStack_84;
    uStack_84 = uVar7;
  }
  else {
    iVar11 = param_5;
    iVar14 = param_3;
    uVar18 = uVar1;
    uVar10 = uVar2;
    local_88 = uVar7;
  }
  iVar12 = -1;
  if (iVar14 < iVar11) {
    iVar12 = 1;
  }
  iVar17 = 0;
  iVar8 = 0;
  iVar16 = (int)-uVar10 >> 1;
  iVar13 = -1;
  if (param_2 < param_4) {
    iVar13 = 1;
  }
  iVar15 = iVar14;
  for (; (param_2 - param_4) + iVar17 != 0; iVar17 = iVar17 + iVar13) {
    iVar3 = param_2 + iVar17;
    iVar5 = iVar15;
    if (uVar1 <= uVar2) {
      iVar3 = iVar15;
      iVar5 = param_2 + iVar17;
    }
    if (iVar8 == 1) {
      if (iVar5 < 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = 1;
        if ((iVar3 < iVar9 && iVar5 < iVar4) && (-1 < iVar3)) {
          uVar7 = FUN_001c464c(param_1);
          iVar8 = 1;
          if (((uVar6 ^ uVar7) & 1) == 0) {
            iVar8 = 2;
          }
        }
      }
    }
    else {
      if ((((iVar5 < 0) || (iVar9 <= iVar3 || iVar4 <= iVar5)) || (iVar3 < 0)) ||
         (uVar7 = FUN_001c464c(param_1), (uVar6 & 1) != (uVar7 & 1))) {
        iVar8 = iVar8 + 1;
      }
      if (iVar8 == 3) {
        if (param_4 <= param_2) {
          iVar17 = iVar17 + 1;
        }
        iVar17 = iVar17 * iVar17;
        iVar9 = (iVar15 - iVar14) * (iVar15 - iVar14);
        goto LAB_001df7c0;
      }
    }
    iVar16 = iVar16 + uVar18;
    if (0 < iVar16) {
      if (iVar15 == iVar11) break;
      iVar15 = iVar15 + iVar12;
      iVar16 = iVar16 - uVar10;
    }
  }
  iVar9 = uStack_84 * uStack_84;
  iVar17 = local_88 * local_88;
LAB_001df7c0:
  return SQRT((float)(iVar17 + iVar9));
}


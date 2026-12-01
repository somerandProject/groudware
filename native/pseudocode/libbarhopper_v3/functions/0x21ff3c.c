// rea decompile_all
// name: FUN_0021ff3c
// address: 0x21ff3c
// body: available
// range: 0x21ff3c-0x2201a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2201a4 to 0x1f9c88 FUN_001f9c88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021ff3c(long *param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int *extraout_x8;
  int *extraout_x8_00;
  int *extraout_x9;
  int *extraout_x9_00;
  int *piVar9;
  long lVar10;
  int extraout_w10;
  int extraout_w10_00;
  int *piVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *local_a0;
  int *piStack_98;
  char local_88;
  double local_80;
  int local_74;
  double local_70;
  double dStack_68;
  
  lVar8 = **(long **)(param_1[1] + 0x10);
  lVar12 = lVar8 + (long)param_2 * 0x18;
  lVar13 = lVar8 + (long)param_3 * 0x18;
  lVar8 = lVar8 + (long)param_4 * 0x18;
  FUN_001faf1c(&dStack_68,lVar12,lVar13);
  FUN_001faf1c(&local_70,lVar12,lVar8);
  if ((local_70 < dStack_68) || (lVar14 = *param_1, *(double *)(lVar14 + 0x50) <= local_70)) {
LAB_00220198:
    uVar7 = 0;
  }
  else {
    uVar6 = FUN_0022063c(param_1 + 8,param_3,param_4);
    iVar5 = -1;
    for (uVar15 = uVar6; (int)uVar15 != (int)(uVar6 >> 0x20); uVar15 = (ulong)((int)uVar15 + 1)) {
      FUN_0020ed38(&local_a0,param_1[1],uVar15 & 0xffffffff);
      piVar9 = piStack_98;
      for (piVar11 = local_a0; bVar3 = piVar11 <= piVar9, piVar9 != piVar11; piVar11 = piVar11 + 1)
      {
        iVar2 = *piVar11;
        if ((iVar5 < 0) ||
           (FUN_00229098(), piVar11 = extraout_x8, piVar9 = extraout_x9, iVar2 = extraout_w10,
           !bVar3)) {
          iVar5 = iVar2;
        }
      }
    }
    uVar6 = FUN_0022063c(param_1 + 8,param_4,param_3);
    for (uVar15 = uVar6; (int)uVar15 != (int)(uVar6 >> 0x20); uVar15 = (ulong)((int)uVar15 + 1)) {
      FUN_0020ed38(&local_a0,param_1[1],uVar15 & 0xffffffff);
      piVar9 = piStack_98;
      for (piVar11 = local_a0; bVar3 = piVar11 <= piVar9, piVar9 != piVar11; piVar11 = piVar11 + 1)
      {
        iVar2 = *piVar11;
        if ((iVar5 < 0) ||
           (FUN_00229098(), piVar11 = extraout_x8_00, piVar9 = extraout_x9_00,
           iVar2 = extraout_w10_00, !bVar3)) {
          iVar5 = iVar2;
        }
      }
    }
    lVar14 = *(long *)(lVar14 + 0x228);
    lVar10 = (long)iVar5;
    if (*(char *)(lVar14 + (long)iVar5 * 0x10 + 4) == '\0') {
      piVar11 = *(int **)(lVar14 + lVar10 * 0x10 + 8);
    }
    else {
      piVar11 = (int *)(lVar14 + lVar10 * 0x10 + 8);
    }
    uVar1 = *(uint *)(lVar14 + lVar10 * 0x10);
    lVar14 = ((ulong)uVar1 & 0xffffff) << 2;
    if ((uVar1 & 0xffffff) != 0) {
      do {
        local_74 = *piVar11;
        lVar10 = **(long **)(param_1[1] + 0x10) + (long)local_74 * 0x18;
        FUN_001faf1c(&local_80,lVar12,lVar10);
        if ((local_80 < local_70) && (FUN_0021ea34(&local_a0,param_5,&local_74), local_88 != '\0'))
        {
          if (param_3 == param_2) {
            iVar5 = FUN_0022b650(lVar13,lVar8,lVar10);
            bVar4 = 0 < iVar5;
          }
          else {
            bVar4 = FUN_0022bd54(lVar12,lVar8,lVar10,lVar13);
          }
          uVar15 = FUN_002298e8(*(undefined8 *)(*param_1 + 0x68),param_6,lVar10,bVar4 & 1);
          if ((uVar15 & 1) == 0) goto LAB_00220198;
        }
        piVar11 = piVar11 + 1;
        lVar14 = lVar14 + -4;
      } while (lVar14 != 0);
    }
    uVar7 = 1;
  }
  FUN_001c8684(uVar7);
  FUN_001f9c88();
  return;
}


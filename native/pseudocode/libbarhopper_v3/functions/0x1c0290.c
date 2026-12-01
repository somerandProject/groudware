// rea decompile_all
// name: FUN_001c0290
// address: 0x1c0290
// body: available
// range: 0x1c0290-0x1c06eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c05f0 to 0x1c06ec FUN_001c06ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c0610 to 0x1c07dc FUN_001c07dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1c0634 to 0x1c0890 FUN_001c0890 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c0290(int *param_1,int *param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  int extraout_w8;
  long lVar10;
  int *piVar11;
  int *piVar12;
  int extraout_w9;
  long lVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  
LAB_001c02c0:
  piVar16 = param_2 + -1;
  piVar14 = param_1;
LAB_001c02cc:
  param_1 = piVar14;
  lVar13 = (long)param_2 - (long)param_1;
  lVar10 = lVar13 >> 2;
  cVar4 = SBORROW8(lVar10,5);
  cVar5 = lVar10 + -5 < 0;
  bVar6 = lVar10 == 5;
  switch(lVar10) {
  case 0:
  case 1:
    goto switchD_001c05a0_caseD_0;
  case 2:
    FUN_001c0b38((long)param_2[-1]);
    if (!bVar6 && cVar5 == cVar4) {
      *param_1 = extraout_w8;
      param_2[-1] = extraout_w9;
    }
    goto switchD_001c05a0_caseD_0;
  case 3:
    FUN_001c0b54(param_1,param_1 + 1,piVar16,param_3);
    FUN_001c06ec();
    return;
  case 4:
    FUN_001c0b54(param_1,param_1 + 1,param_1 + 2,piVar16,param_3);
    FUN_001c07dc();
    return;
  case 5:
    FUN_001c0b54(param_1,param_1 + 1,param_1 + 2,param_1 + 3,piVar16,param_3);
    FUN_001c0890();
    return;
  }
  if (lVar13 < 0x7c) {
    FUN_001c0c70(param_1,param_1 + 1);
    lVar10 = 0xc;
    piVar14 = param_1 + 3;
    piVar16 = param_1 + 2;
    goto LAB_001c0654;
  }
  piVar14 = param_1 + lVar10 / 2;
  if (lVar13 < 0xf9d) {
    iVar7 = FUN_001c0c70(param_1,piVar14);
  }
  else {
    iVar7 = FUN_001c0890(param_1,param_1 + lVar10 / 4,piVar14,piVar14 + lVar10 / 4,piVar16,param_3);
  }
  iVar2 = *param_1;
  lVar10 = *(long *)*param_3;
  fVar18 = *(float *)(lVar10 + (long)iVar2 * 0x3c + 0x30);
  fVar19 = *(float *)(lVar10 + (long)*piVar14 * 0x3c + 0x30);
  if (fVar18 <= fVar19) {
    piVar12 = param_2 + -2;
    do {
      piVar11 = piVar12;
      if (param_1 == piVar11) {
        if (*(float *)(lVar10 + (long)*piVar16 * 0x3c + 0x30) < fVar18) {
          piVar12 = param_1 + 1;
          goto LAB_001c04fc;
        }
        piVar12 = param_1 + 2;
        goto LAB_001c04cc;
      }
      piVar12 = piVar11 + -1;
    } while (*(float *)(lVar10 + (long)*piVar11 * 0x3c + 0x30) <= fVar19);
    *param_1 = *piVar11;
    *piVar11 = iVar2;
    iVar7 = iVar7 + 1;
  }
  else {
    piVar11 = piVar16;
  }
  piVar12 = param_1 + 1;
  piVar17 = piVar12;
  if (piVar12 < piVar11) {
    while( true ) {
      lVar10 = *(long *)*param_3;
      fVar18 = *(float *)(lVar10 + (long)*piVar14 * 0x3c + 0x30);
      piVar12 = piVar17 + -1;
      do {
        piVar17 = piVar12;
        piVar12 = piVar17 + 1;
        iVar2 = *piVar12;
      } while (fVar18 < *(float *)(lVar10 + (long)iVar2 * 0x3c + 0x30));
      piVar17 = piVar17 + 2;
      do {
        piVar11 = piVar11 + -1;
      } while (*(float *)(lVar10 + (long)*piVar11 * 0x3c + 0x30) <= fVar18);
      if (piVar11 < piVar12) break;
      *piVar12 = *piVar11;
      *piVar11 = iVar2;
      iVar7 = iVar7 + 1;
      piVar1 = piVar11;
      if (piVar14 != piVar12) {
        piVar1 = piVar14;
      }
      piVar14 = piVar1;
    }
  }
  if (piVar12 != piVar14) {
    iVar2 = *piVar12;
    if (*(float *)(*(long *)*param_3 + (long)iVar2 * 0x3c + 0x30) <
        *(float *)(*(long *)*param_3 + (long)*piVar14 * 0x3c + 0x30)) {
      iVar7 = iVar7 + 1;
      *piVar12 = *piVar14;
      *piVar14 = iVar2;
    }
  }
  if (iVar7 == 0) {
    uVar8 = FUN_001c0980(param_1,piVar12,param_3);
    uVar9 = FUN_001c0980(piVar12 + 1,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_001c0580;
    piVar14 = piVar12 + 1;
    if ((uVar8 & 1) != 0) goto LAB_001c02cc;
  }
  if ((long)param_2 - (long)piVar12 <= (long)piVar12 - (long)param_1) {
    FUN_001c0290(piVar12 + 1,param_2,param_3);
    param_2 = piVar12;
    goto LAB_001c02c0;
  }
  FUN_001c0290(param_1,piVar12,param_3);
  piVar14 = piVar12 + 1;
  goto LAB_001c02cc;
LAB_001c0654:
  piVar12 = piVar14;
  if (piVar12 == param_2) {
switchD_001c05a0_caseD_0:
    FUN_001c0b54();
    return;
  }
  iVar7 = *piVar12;
  lVar13 = (long)*piVar16;
  if (*(float *)(*(long *)*param_3 + lVar13 * 0x3c + 0x30) <
      *(float *)(*(long *)*param_3 + (long)iVar7 * 0x3c + 0x30)) {
    lVar15 = lVar10;
    do {
      lVar3 = lVar15 + -4;
      *(int *)((long)param_1 + lVar15) = (int)lVar13;
      if (lVar3 == 0) {
        piVar14 = param_1;
        goto LAB_001c06d8;
      }
      lVar13 = (long)*(int *)((long)param_1 + lVar15 + -8);
      lVar15 = lVar3;
    } while (*(float *)(*(long *)*param_3 + lVar13 * 0x3c + 0x30) <
             *(float *)(*(long *)*param_3 + (long)iVar7 * 0x3c + 0x30));
    piVar14 = (int *)((long)param_1 + lVar3);
LAB_001c06d8:
    *piVar14 = iVar7;
  }
  lVar10 = lVar10 + 4;
  piVar14 = piVar12 + 1;
  piVar16 = piVar12;
  goto LAB_001c0654;
LAB_001c04cc:
  if (param_2 == piVar12) goto switchD_001c05a0_caseD_0;
  iVar7 = piVar12[-1];
  if (*(float *)(lVar10 + (long)iVar7 * 0x3c + 0x30) < fVar18) goto LAB_001c04f4;
  piVar12 = piVar12 + 1;
  goto LAB_001c04cc;
LAB_001c04f4:
  piVar12[-1] = *piVar16;
  *piVar16 = iVar7;
LAB_001c04fc:
  if (piVar12 == piVar16) goto switchD_001c05a0_caseD_0;
  piVar11 = piVar16;
  while( true ) {
    lVar10 = *(long *)*param_3;
    fVar18 = *(float *)(lVar10 + (long)*param_1 * 0x3c + 0x30);
    do {
      piVar14 = piVar12;
      piVar12 = piVar14 + 1;
      iVar7 = *piVar14;
    } while (fVar18 <= *(float *)(lVar10 + (long)iVar7 * 0x3c + 0x30));
    do {
      piVar11 = piVar11 + -1;
    } while (*(float *)(lVar10 + (long)*piVar11 * 0x3c + 0x30) < fVar18);
    if (piVar11 <= piVar14) break;
    *piVar14 = *piVar11;
    *piVar11 = iVar7;
  }
  goto LAB_001c02cc;
LAB_001c0580:
  param_2 = piVar12;
  if ((uVar8 & 1) != 0) goto switchD_001c05a0_caseD_0;
  goto LAB_001c02c0;
}


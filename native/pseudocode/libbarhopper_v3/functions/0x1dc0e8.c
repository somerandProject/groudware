// rea decompile_all
// name: FUN_001dc0e8
// address: 0x1dc0e8
// body: available
// range: 0x1dc0e8-0x1dc523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dc440 to 0x1dc524 FUN_001dc524 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc464 to 0x1dc630 FUN_001dc630 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dc48c to 0x1dc6f4 FUN_001dc6f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dc0e8(undefined8 *param_1,undefined8 *param_2,float *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *extraout_x8;
  undefined8 *puVar12;
  undefined8 *extraout_x8_00;
  long extraout_x8_01;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *extraout_x9;
  undefined8 *extraout_x9_00;
  undefined8 *extraout_x9_01;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  float extraout_s0;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  float fVar22;
  
LAB_001dc11c:
  puVar16 = param_2 + -2;
  puVar12 = param_1;
LAB_001dc124:
  param_1 = puVar12;
  lVar13 = (long)param_2 - (long)param_1;
  lVar9 = lVar13 >> 4;
  cVar2 = SBORROW8(lVar9,5);
  cVar3 = lVar9 + -5 < 0;
  bVar4 = lVar9 == 5;
  switch(lVar9) {
  case 0:
  case 1:
    goto switchD_001dc3e0_caseD_0;
  case 2:
    FUN_001dd280(*(undefined4 *)(param_2 + -1),*param_3,*(undefined4 *)(param_1 + 1));
    if (!bVar4 && cVar3 == cVar2) {
      uVar20 = param_1[1];
      uVar15 = *param_1;
      uVar19 = param_2[-2];
      param_1[1] = param_2[-1];
      *param_1 = uVar19;
      param_2[-1] = uVar20;
      param_2[-2] = uVar15;
    }
    goto switchD_001dc3e0_caseD_0;
  case 3:
    FUN_001ce1c4(param_1,param_1 + 2,puVar16,param_3);
    FUN_001dc524();
    return;
  case 4:
    FUN_001ce1c4(param_1,param_1 + 2,param_1 + 4,puVar16,param_3);
    FUN_001dc630();
    return;
  case 5:
    FUN_001ce1c4(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar16,param_3);
    FUN_001dc6f4();
    return;
  }
  if (lVar13 < 0x1f0) {
    FUN_001dd398(param_1,param_1 + 2);
    lVar9 = 0;
    puVar12 = param_1 + 6;
    goto LAB_001dc4a8;
  }
  cVar2 = SBORROW8(lVar13,0x3e71);
  cVar3 = lVar13 + -0x3e71 < 0;
  uVar5 = lVar13 == 0x3e71;
  puVar12 = param_1 + (lVar9 / 2) * 2;
  if (lVar13 < 0x3e71) {
    FUN_001dd398(param_1,puVar12);
  }
  else {
    FUN_001dc6f4(param_1,param_1 + (lVar9 / 4) * 2,puVar12,puVar12 + (lVar9 / 4) * 2,puVar16,param_3
                );
  }
  fVar22 = *(float *)(param_1 + (lVar9 / 2) * 2 + 1);
  iVar6 = FUN_001dd38c(*param_3,ABS(*(float *)(param_1 + 1) - *param_3));
  if ((bool)uVar5 || cVar3 != cVar2) {
    puVar10 = param_1 + 4;
    puVar18 = param_2;
    do {
      puVar17 = puVar18;
      cVar2 = SBORROW8((long)puVar10,(long)puVar17);
      cVar3 = (long)puVar10 - (long)puVar17 < 0;
      bVar4 = puVar10 == puVar17;
      if (bVar4) {
        FUN_001dd38c();
        if (!(bVar4 || cVar3 != cVar2)) {
          puVar12 = extraout_x9;
          goto LAB_001dc348;
        }
        param_1 = param_1 + 4;
        goto LAB_001dc310;
      }
      puVar18 = puVar17 + -2;
    } while (ABS(*(float *)(puVar17 + -3) - extraout_s0) <= fVar22);
    uVar20 = param_1[1];
    uVar15 = *param_1;
    puVar10 = puVar17 + -4;
    iVar6 = iVar6 + 1;
    uVar19 = puVar17[-4];
    param_1[1] = puVar17[-3];
    *param_1 = uVar19;
    puVar17[-3] = uVar20;
    puVar17[-4] = uVar15;
  }
  else {
    puVar10 = puVar16;
  }
  puVar18 = param_1 + 2;
  puVar17 = puVar18;
  if (puVar18 < puVar10) {
    while( true ) {
      fVar22 = *param_3;
      puVar18 = puVar17 + -2;
      do {
        puVar14 = puVar18;
        puVar18 = puVar14 + 2;
      } while (ABS(*(float *)(puVar12 + 1) - fVar22) < ABS(*(float *)(puVar14 + 3) - fVar22));
      puVar17 = puVar14 + 4;
      do {
        puVar11 = puVar10;
        puVar10 = puVar11 + -2;
      } while (ABS(*(float *)(puVar11 + -1) - fVar22) <= ABS(*(float *)(puVar12 + 1) - fVar22));
      if (puVar10 < puVar18) break;
      uVar19 = puVar14[3];
      uVar15 = *puVar18;
      iVar6 = iVar6 + 1;
      puVar1 = puVar10;
      if (puVar12 != puVar18) {
        puVar1 = puVar12;
      }
      uVar20 = *puVar10;
      puVar14[3] = puVar11[-1];
      *puVar18 = uVar20;
      puVar11[-1] = uVar19;
      *puVar10 = uVar15;
      puVar12 = puVar1;
    }
  }
  cVar2 = SBORROW8((long)puVar18,(long)puVar12);
  cVar3 = (long)puVar18 - (long)puVar12 < 0;
  bVar4 = puVar18 == puVar12;
  if ((!bVar4) &&
     (iVar6 = FUN_001dd280(*(undefined4 *)(puVar12 + 1),*param_3,*(undefined4 *)(puVar18 + 1)),
     !bVar4 && cVar3 == cVar2)) {
    uVar20 = puVar18[1];
    uVar15 = *puVar18;
    iVar6 = iVar6 + 1;
    uVar19 = *puVar12;
    puVar18[1] = puVar12[1];
    *puVar18 = uVar19;
    puVar12[1] = uVar20;
    *puVar12 = uVar15;
  }
  if (iVar6 == 0) {
    uVar7 = FUN_001dc7dc(param_1,puVar18,param_3);
    FUN_001dd3b0(puVar18 + 2);
    uVar8 = FUN_001dc7dc();
    if ((uVar8 & 1) != 0) goto LAB_001dc3c0;
    puVar12 = puVar18 + 2;
    if ((uVar7 & 1) != 0) goto LAB_001dc124;
  }
  if ((long)param_2 - (long)puVar18 <= (long)puVar18 - (long)param_1) {
    FUN_001dd3b0(puVar18 + 2);
    FUN_001dc0e8();
    param_2 = puVar18;
    goto LAB_001dc11c;
  }
  FUN_001dc0e8(param_1,puVar18,param_3);
  puVar12 = puVar18 + 2;
  goto LAB_001dc124;
LAB_001dc4a8:
  cVar2 = SBORROW8((long)puVar12,(long)param_2);
  cVar3 = (long)puVar12 - (long)param_2 < 0;
  bVar4 = puVar12 == param_2;
  if (bVar4) {
switchD_001dc3e0_caseD_0:
    FUN_001ce1c4();
    return;
  }
  fVar22 = (float)FUN_001dd3c8(lVar9,*(undefined4 *)(puVar12 + 1),*param_3);
  if (!bVar4 && cVar3 == cVar2) {
    uVar15 = *extraout_x9_01;
    uVar21 = *(undefined4 *)((long)extraout_x9_01 + 0xc);
    lVar9 = extraout_x8_01;
    do {
      lVar13 = lVar9;
      *(undefined8 *)((long)param_1 + lVar13 + 0x38) =
           *(undefined8 *)((long)param_1 + lVar13 + 0x28);
      *(undefined8 *)((long)param_1 + lVar13 + 0x30) =
           *(undefined8 *)((long)param_1 + lVar13 + 0x20);
      if (lVar13 == -0x20) {
        puVar12 = param_1;
        goto LAB_001dc50c;
      }
      lVar9 = lVar13 + -0x10;
    } while (ABS(*(float *)((long)param_1 + lVar13 + 0x18) - *param_3) < ABS(fVar22 - *param_3));
    puVar12 = (undefined8 *)((long)param_1 + lVar13 + 0x20);
LAB_001dc50c:
    *puVar12 = uVar15;
    *(float *)(puVar12 + 1) = fVar22;
    *(undefined4 *)((long)puVar12 + 0xc) = uVar21;
  }
  puVar12 = extraout_x9_01 + 2;
  lVar9 = extraout_x8_01 + 0x10;
  goto LAB_001dc4a8;
LAB_001dc310:
  cVar2 = SBORROW8((long)param_2,(long)param_1);
  cVar3 = (long)param_2 - (long)param_1 < 0;
  bVar4 = param_2 == param_1;
  if (bVar4) goto switchD_001dc3e0_caseD_0;
  FUN_001dd38c();
  if (!bVar4 && cVar3 == cVar2) goto LAB_001dc330;
  param_1 = extraout_x8 + 2;
  goto LAB_001dc310;
LAB_001dc330:
  uVar20 = extraout_x8[-1];
  uVar15 = extraout_x8[-2];
  uVar19 = *puVar16;
  extraout_x8[-1] = param_2[-1];
  extraout_x8[-2] = uVar19;
  param_2[-1] = uVar20;
  *puVar16 = uVar15;
  puVar12 = extraout_x8;
LAB_001dc348:
  cVar3 = SBORROW8((long)puVar12,(long)puVar16);
  lVar9 = (long)puVar12 - (long)puVar16;
  if (puVar12 == puVar16) goto switchD_001dc3e0_caseD_0;
  uVar5 = false;
  while( true ) {
    cVar2 = lVar9 < 0;
    puVar12 = puVar12 + -2;
    do {
      puVar10 = puVar12;
      puVar12 = puVar10 + 2;
      FUN_001dd38c();
    } while ((bool)uVar5 || cVar2 != cVar3);
    do {
      FUN_001dd38c();
    } while (!(bool)uVar5 && cVar2 == cVar3);
    cVar3 = SBORROW8((long)puVar12,(long)extraout_x9_00);
    lVar9 = (long)puVar12 - (long)extraout_x9_00;
    uVar5 = puVar12 == extraout_x9_00;
    if (extraout_x9_00 <= puVar12) break;
    uVar20 = puVar10[3];
    uVar15 = *puVar12;
    uVar19 = *extraout_x9_00;
    puVar10[3] = extraout_x9_00[1];
    *puVar12 = uVar19;
    extraout_x9_00[1] = uVar20;
    *extraout_x9_00 = uVar15;
    puVar12 = extraout_x8_00;
  }
  goto LAB_001dc124;
LAB_001dc3c0:
  param_2 = puVar18;
  if ((uVar7 & 1) != 0) goto switchD_001dc3e0_caseD_0;
  goto LAB_001dc11c;
}


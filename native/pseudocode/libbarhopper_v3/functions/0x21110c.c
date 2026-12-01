// rea decompile_all
// name: FUN_0021110c
// address: 0x21110c
// body: available
// range: 0x21110c-0x2114df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2113c8 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x211410 to 0x211568 FUN_00211568 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x211434 to 0x21160c FUN_0021160c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x21145c to 0x211674 FUN_00211674 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021110c(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 param_3)

{
  undefined1 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  long lVar9;
  undefined1 (*unaff_x24) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined8 uVar15;
  undefined8 uVar17;
  undefined1 auVar16 [16];
  
LAB_0021113c:
  pauVar7 = param_2 + -1;
  pauVar8 = param_1;
LAB_00211148:
  param_1 = pauVar8;
  lVar6 = (long)param_2 - (long)param_1;
  lVar5 = lVar6 >> 4;
  switch(lVar5) {
  case 0:
  case 1:
    goto switchD_002113bc_caseD_0;
  case 2:
    FUN_00213dac();
    uVar2 = FUN_002114e0();
    if ((uVar2 & 1) != 0) {
      uVar17 = *(undefined8 *)(*param_1 + 8);
      uVar3 = *(undefined8 *)*param_1;
      uVar15 = *(undefined8 *)*pauVar7;
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)*param_1 = uVar15;
      *(undefined8 *)(param_2[-1] + 8) = uVar17;
      *(undefined8 *)*pauVar7 = uVar3;
    }
    goto switchD_002113bc_caseD_0;
  case 3:
    FUN_001ce1c4(param_1,param_1 + 1,pauVar7,param_3);
    FUN_00211568();
    return;
  case 4:
    FUN_001ce1c4(param_1,param_1 + 1,param_1 + 2,pauVar7,param_3);
    FUN_0021160c();
    return;
  case 5:
    FUN_001ce1c4(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pauVar7,param_3);
    FUN_00211674();
    return;
  }
  if (lVar6 < 0x1f0) {
    FUN_00213d44(param_1,param_1 + 1);
    FUN_00211568();
    lVar5 = 0;
    pauVar8 = param_1 + 3;
    goto LAB_0021147c;
  }
  uVar1 = lVar6 == 0x3e71;
  pauVar8 = param_1 + lVar5 / 2;
  if (lVar6 < 0x3e71) {
    FUN_00213890(param_1);
    FUN_00211568();
  }
  else {
    FUN_002138a0(param_1,param_1 + lVar5 / 4);
    FUN_00211674();
  }
  FUN_00213ab0();
  uVar2 = FUN_002114e0();
  if ((uVar2 & 1) == 0) {
    pauVar11 = param_2 + -2;
    do {
      pauVar12 = pauVar11;
      uVar3 = FUN_0021411c();
      if ((bool)uVar1) {
        FUN_00214104();
        auVar16 = FUN_002114e0();
        if ((auVar16._0_8_ & 1) == 0) {
          pauVar11 = param_1 + 2;
          goto LAB_002112ec;
        }
        pauVar11 = param_1 + 1;
        goto LAB_00211324;
      }
      uVar2 = FUN_00213c44(uVar3,pauVar12);
      pauVar11 = pauVar12 + -1;
    } while ((uVar2 & 1) == 0);
    uVar17 = *(undefined8 *)(*param_1 + 8);
    uVar3 = *(undefined8 *)*param_1;
    unaff_x24 = (undefined1 (*) [16])(ulong)((int)unaff_x24 + 1);
    uVar15 = *(undefined8 *)*pauVar12;
    *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(*pauVar12 + 8);
    *(undefined8 *)*param_1 = uVar15;
    *(undefined8 *)(*pauVar12 + 8) = uVar17;
    *(undefined8 *)*pauVar12 = uVar3;
  }
  else {
    pauVar12 = pauVar7;
  }
  pauVar11 = param_1 + 1;
  pauVar10 = pauVar11;
  if (pauVar11 < pauVar12) {
    while( true ) {
      pauVar11 = pauVar10 + -1;
      do {
        pauVar14 = pauVar11;
        pauVar11 = pauVar14 + 1;
        uVar2 = FUN_00213c44(param_3,pauVar11);
      } while ((uVar2 & 1) != 0);
      pauVar10 = pauVar14 + 2;
      do {
        pauVar13 = pauVar12;
        pauVar12 = pauVar13 + -1;
        uVar2 = FUN_00213c44(param_3,pauVar12);
      } while ((uVar2 & 1) == 0);
      if (pauVar12 < pauVar11) break;
      auVar16 = FUN_00213d50(*(undefined8 *)*pauVar11);
      uVar3 = *(undefined8 *)*pauVar12;
      *(undefined8 *)(pauVar14[1] + 8) = *(undefined8 *)(pauVar13[-1] + 8);
      *(undefined8 *)*pauVar11 = uVar3;
      *pauVar12 = auVar16;
    }
  }
  if (pauVar11 != pauVar8) {
    FUN_00213dcc();
    uVar2 = FUN_002114e0();
    if ((uVar2 & 1) != 0) {
      uVar17 = *(undefined8 *)(*pauVar11 + 8);
      uVar3 = *(undefined8 *)*pauVar11;
      unaff_x24 = (undefined1 (*) [16])(ulong)((int)unaff_x24 + 1);
      uVar15 = *(undefined8 *)*pauVar8;
      *(undefined8 *)(*pauVar11 + 8) = *(undefined8 *)(*pauVar8 + 8);
      *(undefined8 *)*pauVar11 = uVar15;
      *(undefined8 *)(*pauVar8 + 8) = uVar17;
      *(undefined8 *)*pauVar8 = uVar3;
    }
  }
  if ((int)unaff_x24 == 0) {
    FUN_002138b0();
    uVar2 = FUN_00211710();
    unaff_x24 = (undefined1 (*) [16])(uVar2 & 0xffffffff);
    FUN_0021397c(pauVar11 + 1);
    uVar4 = FUN_00211710();
    if ((uVar4 & 1) != 0) goto LAB_0021139c;
    pauVar8 = pauVar11 + 1;
    if ((uVar2 & 1) != 0) goto LAB_00211148;
  }
  if ((long)param_2 - (long)pauVar11 <= (long)pauVar11 - (long)param_1) {
    FUN_0021397c(pauVar11 + 1);
    FUN_0021110c();
    param_2 = pauVar11;
    goto LAB_0021113c;
  }
  FUN_002138b0();
  FUN_0021110c();
  pauVar8 = pauVar11 + 1;
  goto LAB_00211148;
LAB_0021147c:
  if (pauVar8 == param_2) {
switchD_002113bc_caseD_0:
    FUN_001ce1c4();
    FUN_001c0d1c();
    return;
  }
  auVar16 = FUN_00213c44(param_3,pauVar8);
  if ((auVar16._0_8_ & 1) != 0) {
    uVar15 = *(undefined8 *)(*pauVar8 + 8);
    uVar3 = *(undefined8 *)*pauVar8;
    lVar6 = lVar5;
    do {
      lVar9 = lVar6;
      uVar17 = *(undefined8 *)(param_1[2] + lVar9);
      *(undefined8 *)(param_1[3] + lVar9 + 8) = *(undefined8 *)(param_1[2] + lVar9 + 8);
      *(undefined8 *)(param_1[3] + lVar9) = uVar17;
      if (lVar9 == -0x20) break;
      FUN_002140d8(auVar16._0_8_,auVar16._8_8_,param_1[1] + lVar9);
      auVar16 = FUN_002114e0();
      lVar6 = lVar9 + -0x10;
    } while ((auVar16._0_8_ & 1) != 0);
    *(undefined8 *)(param_1[2] + lVar9 + 8) = uVar15;
    *(undefined8 *)(param_1[2] + lVar9) = uVar3;
  }
  pauVar8 = pauVar8 + 1;
  lVar5 = lVar5 + 0x10;
  goto LAB_0021147c;
LAB_002112ec:
  if (param_2 == pauVar11) goto switchD_002113bc_caseD_0;
  FUN_001fdbac(auVar16._0_8_,auVar16._8_8_,pauVar11 + -1);
  auVar16 = FUN_002114e0();
  if ((auVar16._0_8_ & 1) != 0) goto LAB_0021130c;
  pauVar11 = pauVar11 + 1;
  goto LAB_002112ec;
LAB_0021130c:
  uVar17 = *(undefined8 *)(pauVar11[-1] + 8);
  uVar3 = *(undefined8 *)pauVar11[-1];
  uVar15 = *(undefined8 *)*pauVar7;
  *(undefined8 *)(pauVar11[-1] + 8) = *(undefined8 *)(param_2[-1] + 8);
  *(undefined8 *)pauVar11[-1] = uVar15;
  *(undefined8 *)(param_2[-1] + 8) = uVar17;
  *(undefined8 *)*pauVar7 = uVar3;
LAB_00211324:
  if (pauVar11 == pauVar7) goto switchD_002113bc_caseD_0;
  unaff_x24 = pauVar7;
  while( true ) {
    pauVar8 = pauVar11 + -1;
    do {
      pauVar12 = pauVar8;
      pauVar8 = pauVar12 + 1;
      uVar2 = FUN_00213c44(param_3,param_1);
    } while ((uVar2 & 1) == 0);
    pauVar11 = pauVar12 + 2;
    do {
      pauVar10 = unaff_x24;
      unaff_x24 = pauVar10 + -1;
      uVar2 = FUN_002114e0(param_3,param_1,unaff_x24);
    } while ((uVar2 & 1) != 0);
    if (unaff_x24 <= pauVar8) break;
    uVar17 = *(undefined8 *)(pauVar12[1] + 8);
    uVar3 = *(undefined8 *)*pauVar8;
    uVar15 = *(undefined8 *)*unaff_x24;
    *(undefined8 *)(pauVar12[1] + 8) = *(undefined8 *)(pauVar10[-1] + 8);
    *(undefined8 *)*pauVar8 = uVar15;
    *(undefined8 *)(pauVar10[-1] + 8) = uVar17;
    *(undefined8 *)*unaff_x24 = uVar3;
  }
  goto LAB_00211148;
LAB_0021139c:
  param_2 = pauVar11;
  if ((uVar2 & 1) != 0) goto switchD_002113bc_caseD_0;
  goto LAB_0021113c;
}


// rea decompile_all
// name: FUN_0024cff4
// address: 0x24cff4
// body: available
// range: 0x24cff4-0x24d3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24d320 to 0x24d3fc FUN_0024d3fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x24d340 to 0x24d4fc FUN_0024d4fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x24d364 to 0x24d5a4 FUN_0024d5a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024cff4(void)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  FUN_001f9bec();
LAB_0024d01c:
  puVar19 = unaff_x19 + -4;
  puVar15 = unaff_x20;
LAB_0024d024:
  unaff_x20 = puVar15;
  lVar12 = (long)unaff_x19 - (long)unaff_x20;
  lVar9 = lVar12 >> 5;
  cVar3 = SBORROW8(lVar9,5);
  cVar4 = lVar9 + -5 < 0;
  bVar5 = lVar9 == 5;
  switch(lVar9) {
  case 0:
  case 1:
    goto switchD_0024d2dc_caseD_0;
  case 2:
    FUN_0024d8f4(unaff_x19[-3]);
    if (!bVar5 && cVar4 == cVar3) {
      FUN_0024dda8();
    }
    goto switchD_0024d2dc_caseD_0;
  case 3:
    FUN_001c9d5c(unaff_x20,unaff_x20 + 4,puVar19);
    FUN_0024d3fc();
    return;
  case 4:
    FUN_001c9d5c(unaff_x20,unaff_x20 + 4,unaff_x20 + 8,puVar19);
    FUN_0024d4fc();
    return;
  case 5:
    FUN_001c9d5c(unaff_x20,unaff_x20 + 4,unaff_x20 + 8,unaff_x20 + 0xc,puVar19);
    FUN_0024d5a4();
    return;
  }
  if (lVar12 < 0x3e0) {
    FUN_0024dd48();
    lVar9 = 0;
    puVar15 = unaff_x20 + 0xc;
    goto LAB_0024d374;
  }
  puVar15 = unaff_x20 + (lVar9 / 2) * 4;
  if (lVar12 < 0x7ce1) {
    iVar6 = FUN_0024d3fc(unaff_x20,puVar15,puVar19);
  }
  else {
    iVar6 = FUN_0024d5a4(unaff_x20,unaff_x20 + (lVar9 / 4) * 4,puVar15,puVar15 + (lVar9 / 4) * 4,
                         puVar19);
  }
  iVar2 = *(int *)unaff_x20[1];
  if (*(int *)unaff_x20[(lVar9 / 2) * 4 + 1] < iVar2) {
    puVar11 = puVar19;
  }
  else {
    puVar11 = unaff_x19;
    do {
      puVar13 = puVar11;
      if (unaff_x20 + 8 == puVar13) {
        puVar15 = unaff_x20 + 4;
        if (iVar2 <= *(int *)unaff_x19[-3]) {
          puVar11 = unaff_x20 + 8;
          goto LAB_0024d204;
        }
        puVar11 = puVar15;
        goto LAB_0024d240;
      }
      puVar11 = puVar13 + -4;
    } while (*(int *)puVar13[-7] <= *(int *)unaff_x20[(lVar9 / 2) * 4 + 1]);
    uVar26 = unaff_x20[1];
    uVar22 = *unaff_x20;
    uVar23 = unaff_x20[3];
    uVar17 = unaff_x20[2];
    puVar11 = puVar13 + -8;
    iVar6 = iVar6 + 1;
    uVar25 = puVar13[-8];
    uVar24 = puVar13[-5];
    uVar21 = puVar13[-6];
    unaff_x20[1] = puVar13[-7];
    *unaff_x20 = uVar25;
    unaff_x20[3] = uVar24;
    unaff_x20[2] = uVar21;
    puVar13[-7] = uVar26;
    puVar13[-8] = uVar22;
    puVar13[-5] = uVar23;
    puVar13[-6] = uVar17;
  }
  puVar13 = unaff_x20 + 4;
  puVar20 = puVar13;
  if (puVar13 < puVar11) {
    while( true ) {
      puVar13 = puVar20 + -4;
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 4;
      } while (*(int *)puVar15[1] < *(int *)puVar14[5]);
      puVar20 = puVar14 + 8;
      do {
        puVar10 = puVar11;
        puVar11 = puVar10 + -4;
      } while (*(int *)puVar10[-3] <= *(int *)puVar15[1]);
      if (puVar11 < puVar13) break;
      uVar24 = puVar14[5];
      uVar23 = *puVar13;
      uVar21 = puVar14[7];
      uVar17 = puVar14[6];
      iVar6 = iVar6 + 1;
      puVar1 = puVar11;
      if (puVar15 != puVar13) {
        puVar1 = puVar15;
      }
      uVar26 = *puVar11;
      uVar25 = puVar10[-1];
      uVar22 = puVar10[-2];
      puVar14[5] = puVar10[-3];
      *puVar13 = uVar26;
      puVar14[7] = uVar25;
      puVar14[6] = uVar22;
      puVar10[-3] = uVar24;
      *puVar11 = uVar23;
      puVar10[-1] = uVar21;
      puVar10[-2] = uVar17;
      puVar15 = puVar1;
    }
  }
  cVar3 = SBORROW8((long)puVar13,(long)puVar15);
  cVar4 = (long)puVar13 - (long)puVar15 < 0;
  bVar5 = puVar13 == puVar15;
  if ((!bVar5) && (iVar6 = FUN_0024d8f4(puVar15[1]), !bVar5 && cVar4 == cVar3)) {
    uVar26 = puVar13[1];
    uVar22 = *puVar13;
    uVar23 = puVar13[3];
    uVar17 = puVar13[2];
    iVar6 = iVar6 + 1;
    uVar25 = *puVar15;
    uVar24 = puVar15[3];
    uVar21 = puVar15[2];
    puVar13[1] = puVar15[1];
    *puVar13 = uVar25;
    puVar13[3] = uVar24;
    puVar13[2] = uVar21;
    puVar15[1] = uVar26;
    *puVar15 = uVar22;
    puVar15[3] = uVar23;
    puVar15[2] = uVar17;
  }
  if (iVar6 == 0) {
    uVar7 = FUN_0024d680(unaff_x20,puVar13);
    uVar8 = FUN_0024d680(puVar13 + 4,unaff_x19);
    if ((uVar8 & 1) != 0) goto LAB_0024d2bc;
    puVar15 = puVar13 + 4;
    if ((uVar7 & 1) != 0) goto LAB_0024d024;
  }
  if ((long)unaff_x19 - (long)puVar13 <= (long)puVar13 - (long)unaff_x20) {
    FUN_0024cff4(puVar13 + 4,unaff_x19);
    unaff_x19 = puVar13;
    goto LAB_0024d01c;
  }
  FUN_0024cff4(unaff_x20,puVar13);
  puVar15 = puVar13 + 4;
  goto LAB_0024d024;
LAB_0024d374:
  puVar11 = puVar15;
  if (puVar11 == unaff_x19) {
switchD_0024d2dc_caseD_0:
    FUN_001c9d5c();
    return;
  }
  piVar16 = (int *)puVar11[1];
  if (*(int *)puVar19[1] < *piVar16) {
    uVar23 = puVar11[3];
    uVar21 = puVar11[2];
    uVar17 = *puVar11;
    lVar12 = lVar9;
    do {
      lVar18 = lVar12;
      *(undefined8 *)((long)unaff_x20 + lVar18 + 0x68) =
           *(undefined8 *)((long)unaff_x20 + lVar18 + 0x48);
      *(undefined8 *)((long)unaff_x20 + lVar18 + 0x60) =
           *(undefined8 *)((long)unaff_x20 + lVar18 + 0x40);
      *(undefined8 *)((long)unaff_x20 + lVar18 + 0x78) =
           *(undefined8 *)((long)unaff_x20 + lVar18 + 0x58);
      *(undefined8 *)((long)unaff_x20 + lVar18 + 0x70) =
           *(undefined8 *)((long)unaff_x20 + lVar18 + 0x50);
      if (lVar18 == -0x40) {
        puVar15 = unaff_x20;
        goto LAB_0024d3e0;
      }
      lVar12 = lVar18 + -0x20;
    } while (**(int **)((long)unaff_x20 + lVar18 + 0x28) < *piVar16);
    puVar15 = (undefined8 *)((long)unaff_x20 + lVar18 + 0x40);
LAB_0024d3e0:
    *puVar15 = uVar17;
    puVar15[1] = piVar16;
    puVar15[3] = uVar23;
    puVar15[2] = uVar21;
  }
  lVar9 = lVar9 + 0x20;
  puVar15 = puVar11 + 4;
  puVar19 = puVar11;
  goto LAB_0024d374;
LAB_0024d204:
  if (unaff_x19 == puVar11) goto switchD_0024d2dc_caseD_0;
  if (*(int *)puVar15[1] < iVar2) goto LAB_0024d228;
  puVar15 = puVar15 + 4;
  puVar11 = puVar11 + 4;
  goto LAB_0024d204;
LAB_0024d228:
  uVar26 = puVar11[-3];
  uVar22 = puVar11[-4];
  uVar23 = puVar11[-1];
  uVar17 = puVar11[-2];
  uVar25 = *puVar19;
  uVar24 = unaff_x19[-1];
  uVar21 = unaff_x19[-2];
  puVar11[-3] = unaff_x19[-3];
  puVar11[-4] = uVar25;
  puVar11[-1] = uVar24;
  puVar11[-2] = uVar21;
  unaff_x19[-3] = uVar26;
  *puVar19 = uVar22;
  unaff_x19[-1] = uVar23;
  unaff_x19[-2] = uVar17;
LAB_0024d240:
  if (puVar11 == puVar19) goto switchD_0024d2dc_caseD_0;
  puVar13 = puVar19;
  while( true ) {
    puVar15 = puVar11 + -4;
    do {
      puVar20 = puVar15;
      puVar15 = puVar20 + 4;
    } while (*(int *)unaff_x20[1] <= *(int *)puVar20[5]);
    puVar11 = puVar20 + 8;
    do {
      puVar14 = puVar13;
      puVar13 = puVar14 + -4;
    } while (*(int *)puVar14[-3] < *(int *)unaff_x20[1]);
    if (puVar13 <= puVar15) break;
    uVar26 = puVar20[5];
    uVar22 = *puVar15;
    uVar23 = puVar20[7];
    uVar17 = puVar20[6];
    uVar25 = *puVar13;
    uVar24 = puVar14[-1];
    uVar21 = puVar14[-2];
    puVar20[5] = puVar14[-3];
    *puVar15 = uVar25;
    puVar20[7] = uVar24;
    puVar20[6] = uVar21;
    puVar14[-3] = uVar26;
    *puVar13 = uVar22;
    puVar14[-1] = uVar23;
    puVar14[-2] = uVar17;
  }
  goto LAB_0024d024;
LAB_0024d2bc:
  unaff_x19 = puVar13;
  if ((uVar7 & 1) != 0) goto switchD_0024d2dc_caseD_0;
  goto LAB_0024d01c;
}


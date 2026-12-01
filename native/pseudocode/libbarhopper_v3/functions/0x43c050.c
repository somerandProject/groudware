// rea decompile_all
// name: FUN_0043c050
// address: 0x43c050
// body: available
// range: 0x43c050-0x43c3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43c330 to 0x43c4f0 FUN_0043c4f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c350 to 0x43c5d8 FUN_0043c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x43c374 to 0x43c65c FUN_0043c65c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043c050(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  puVar11 = param_1;
LAB_0043c078:
  puVar14 = param_2 + -1;
  puVar6 = puVar11;
LAB_0043c084:
  puVar11 = puVar6;
  lVar7 = (long)param_2 - (long)puVar11;
  lVar5 = lVar7 >> 2;
  switch(lVar5) {
  case 0:
  case 1:
    goto switchD_0043c2f0_caseD_0;
  case 2:
    uVar3 = FUN_0043c8b4(param_1,param_2[-1],*puVar11);
    if ((uVar3 & 1) != 0) {
      uVar2 = *puVar11;
      *puVar11 = param_2[-1];
      param_2[-1] = uVar2;
    }
    goto switchD_0043c2f0_caseD_0;
  case 3:
    FUN_00214140();
    FUN_001c0b54();
    FUN_0043c4f0();
    return;
  case 4:
    FUN_001c0b54(puVar11,puVar11 + 1,puVar11 + 2,puVar14,param_3);
    FUN_0043c5d8();
    return;
  case 5:
    FUN_001c0b54(puVar11,puVar11 + 1,puVar11 + 2,puVar11 + 3,puVar14,param_3);
    FUN_0043c65c();
    return;
  }
  if (lVar7 < 0x7c) {
    FUN_00214140();
    uVar3 = FUN_0043c4f0();
    lVar5 = 0;
    puVar6 = puVar11 + 2;
    puVar14 = puVar11 + 3;
    goto LAB_0043c38c;
  }
  puVar6 = puVar11 + lVar5 / 2;
  if (lVar7 < 0xf9d) {
    uVar3 = FUN_0043c4f0(puVar11,puVar6,puVar14,param_3);
  }
  else {
    uVar3 = FUN_0043c65c(puVar11,puVar11 + lVar5 / 4,puVar6,puVar6 + lVar5 / 4,puVar14,param_3);
  }
  uVar13 = uVar3 & 0xffffffff;
  uVar4 = FUN_0043c8b4(uVar3,*puVar11,*puVar6);
  if ((uVar4 & 1) == 0) {
    puVar9 = param_2 + -2;
    do {
      puVar15 = puVar9;
      if (puVar11 == puVar15) {
        puVar9 = puVar11 + 1;
        param_1 = (undefined4 *)FUN_0043c8b4(uVar4,*puVar11,*puVar14);
        if (((ulong)param_1 & 1) != 0) goto LAB_0043c268;
        puVar9 = puVar11 + 2;
        goto LAB_0043c238;
      }
      uVar4 = FUN_0043c8b4(uVar4,*puVar15,*puVar6);
      puVar9 = puVar15 + -1;
    } while ((uVar4 & 1) == 0);
    uVar2 = *puVar11;
    uVar13 = (ulong)((int)uVar3 + 1);
    *puVar11 = *puVar15;
    *puVar15 = uVar2;
  }
  else {
    puVar15 = puVar14;
  }
  iVar12 = (int)uVar13;
  puVar9 = puVar11 + 1;
  puVar8 = puVar9;
  if (puVar9 < puVar15) {
    while( true ) {
      iVar12 = (int)uVar13;
      puVar9 = puVar8 + -1;
      do {
        puVar8 = puVar9;
        puVar9 = puVar8 + 1;
        uVar4 = FUN_0043c8b4(uVar4,*puVar9,*puVar6);
      } while ((uVar4 & 1) != 0);
      puVar8 = puVar8 + 2;
      do {
        puVar15 = puVar15 + -1;
        uVar4 = FUN_0043c8b4(uVar4,*puVar15,*puVar6);
      } while ((uVar4 & 1) == 0);
      if (puVar15 < puVar9) break;
      uVar2 = *puVar9;
      uVar13 = (ulong)(iVar12 + 1);
      *puVar9 = *puVar15;
      *puVar15 = uVar2;
      puVar1 = puVar15;
      if (puVar6 != puVar9) {
        puVar1 = puVar6;
      }
      puVar6 = puVar1;
    }
  }
  if ((puVar9 != puVar6) && (uVar3 = FUN_0043c8b4(uVar4,*puVar6,*puVar9), (uVar3 & 1) != 0)) {
    uVar2 = *puVar9;
    iVar12 = iVar12 + 1;
    *puVar9 = *puVar6;
    *puVar6 = uVar2;
  }
  if (iVar12 == 0) {
    uVar3 = FUN_0043c710(puVar11,puVar9,param_3);
    param_1 = (undefined4 *)FUN_0043c710(puVar9 + 1,param_2,param_3);
    if (((ulong)param_1 & 1) != 0) goto LAB_0043c2d0;
    puVar6 = puVar9 + 1;
    if ((uVar3 & 1) != 0) goto LAB_0043c084;
  }
  if ((long)param_2 - (long)puVar9 <= (long)puVar9 - (long)puVar11) {
    param_1 = (undefined4 *)FUN_0043c050(puVar9 + 1,param_2,param_3);
    param_2 = puVar9;
    goto LAB_0043c078;
  }
  param_1 = (undefined4 *)FUN_0043c050(puVar11,puVar9,param_3);
  puVar6 = puVar9 + 1;
  goto LAB_0043c084;
LAB_0043c38c:
  if (puVar14 == param_2) {
switchD_0043c2f0_caseD_0:
    FUN_001c0b54();
    return;
  }
  uVar3 = FUN_0043c8b4(uVar3,*puVar14,*puVar6);
  if ((uVar3 & 1) != 0) {
    uVar2 = *puVar14;
    lVar7 = lVar5;
    do {
      lVar10 = lVar7;
      *(undefined4 *)((long)puVar11 + lVar10 + 0xc) = *(undefined4 *)((long)puVar11 + lVar10 + 8);
      if (lVar10 == -8) {
        puVar6 = puVar11;
        goto LAB_0043c3e8;
      }
      uVar3 = FUN_0043c3fc(param_3,uVar2,*(undefined4 *)((long)puVar11 + lVar10 + 4));
      lVar7 = lVar10 + -4;
    } while ((uVar3 & 1) != 0);
    puVar6 = (undefined4 *)((long)puVar11 + lVar10 + 8);
LAB_0043c3e8:
    *puVar6 = uVar2;
  }
  lVar5 = lVar5 + 4;
  puVar6 = puVar14;
  puVar14 = puVar14 + 1;
  goto LAB_0043c38c;
LAB_0043c238:
  if (param_2 == puVar9) goto switchD_0043c2f0_caseD_0;
  param_1 = (undefined4 *)FUN_0043c8b4(param_1,*puVar11,puVar9[-1]);
  if (((ulong)param_1 & 1) != 0) goto LAB_0043c258;
  puVar9 = puVar9 + 1;
  goto LAB_0043c238;
LAB_0043c258:
  uVar2 = puVar9[-1];
  puVar9[-1] = *puVar14;
  *puVar14 = uVar2;
LAB_0043c268:
  if (puVar9 == puVar14) goto switchD_0043c2f0_caseD_0;
  puVar15 = puVar14;
  while( true ) {
    puVar6 = puVar9 + -1;
    do {
      puVar9 = puVar6;
      puVar6 = puVar9 + 1;
      param_1 = (undefined4 *)FUN_0043c8b4(param_1,*puVar11,*puVar6);
    } while (((ulong)param_1 & 1) == 0);
    puVar9 = puVar9 + 2;
    do {
      puVar15 = puVar15 + -1;
      param_1 = (undefined4 *)FUN_0043c8b4(param_1,*puVar11,*puVar15);
    } while (((ulong)param_1 & 1) != 0);
    if (puVar15 <= puVar6) break;
    uVar2 = *puVar6;
    *puVar6 = *puVar15;
    *puVar15 = uVar2;
  }
  goto LAB_0043c084;
LAB_0043c2d0:
  param_2 = puVar9;
  if ((uVar3 & 1) != 0) goto switchD_0043c2f0_caseD_0;
  goto LAB_0043c078;
}


// rea decompile_all
// name: FUN_002797d8
// address: 0x2797d8
// body: available
// range: 0x2797d8-0x279e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002797d8(long param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  undefined4 uVar16;
  ulong uVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int local_9c;
  undefined4 *local_98;
  undefined4 *local_90;
  int local_88;
  int iStack_84;
  undefined4 *local_80;
  int local_74;
  undefined4 *local_70;
  undefined4 *local_68;
  
  lVar2 = *(long *)(param_2 + 0x20);
  lVar14 = param_3[1];
  piVar19 = (int *)param_3[2];
  free(*(void **)(param_2 + 0x18));
  if ((*(int *)param_3[1] == 1) && (*piVar19 == 9)) {
    bVar9 = true;
    uVar11 = 7;
  }
  else {
    bVar9 = false;
    uVar11 = 2;
  }
  lVar12 = FUN_00443298(uVar11);
  *(long *)(param_2 + 0x18) = lVar12;
  iVar23 = **(int **)(lVar14 + 0x10);
  iVar10 = **(int **)(piVar19 + 4);
  uVar5 = iVar23 - 2;
  uVar6 = iVar23 - 1U;
  if (*(char *)*param_3 != '\0') {
    uVar6 = uVar5;
  }
  iVar3 = (*(int **)(lVar14 + 0x10))[(long)(int)uVar6 + 1];
  iVar4 = (*(int **)(piVar19 + 4))[(long)(iVar10 + -1) + 1];
  *(undefined4 *)(lVar12 + 4) = *(undefined4 *)(lVar2 + 0x10);
  uVar11 = FUN_003d935c(param_1,param_2,0,&local_68);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  lVar12 = FUN_00443298(iVar23);
  if (2 < iVar23) {
    uVar13 = 0;
    do {
      lVar21 = uVar13 * 4;
      uVar13 = uVar13 + 1;
      *(undefined4 *)(lVar12 + 4 + lVar21) = *(undefined4 *)(*(long *)(lVar14 + 0x10) + lVar21 + 4);
    } while (uVar5 != uVar13);
  }
  lVar21 = (long)(int)(iVar23 - 1U) * 4;
  *(undefined4 *)(lVar12 + 4 + (long)(int)uVar5 * 4) =
       *(undefined4 *)(*(long *)(lVar14 + 0x10) + lVar21 + 4);
  *(undefined4 *)(lVar12 + 4 + lVar21) =
       *(undefined4 *)(*(long *)(lVar14 + 0x10) + (long)(int)uVar5 * 4 + 4);
  *local_68 = *(undefined4 *)param_3[1];
  local_68[8] = 2;
  uVar11 = (**(code **)(param_1 + 0x20))(param_1);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  *(int *)(*(long *)(param_2 + 0x18) + 8) = *(int *)(lVar2 + 0x10) + 1;
  uVar11 = FUN_003d935c(param_1,param_2,1,&local_68);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  lVar21 = param_3[2];
  iVar24 = **(int **)(lVar21 + 0x10);
  lVar12 = FUN_00443298(iVar24);
  uVar6 = iVar24 - 2;
  if (2 < iVar24) {
    uVar13 = 0;
    do {
      lVar22 = uVar13 * 4;
      uVar13 = uVar13 + 1;
      *(undefined4 *)(lVar12 + 4 + lVar22) = *(undefined4 *)(*(long *)(lVar21 + 0x10) + lVar22 + 4);
    } while (uVar6 != uVar13);
  }
  uVar17 = -(ulong)(iVar24 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar24 - 1U) << 2;
  uVar13 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2;
  *(undefined4 *)(lVar12 + 4 + uVar13) = *(undefined4 *)(*(long *)(lVar21 + 0x10) + uVar17 + 4);
  *(undefined4 *)(lVar12 + 4 + uVar17) = *(undefined4 *)(*(long *)(lVar21 + 0x10) + uVar13 + 4);
  uVar16 = 2;
  if (*(int *)(param_3[2] + 0x20) == 1) {
    uVar16 = 3;
  }
  local_68[8] = uVar16;
  *local_68 = *(undefined4 *)param_3[2];
  uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_68);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  if (!bVar9) {
    return 0;
  }
  if (iVar23 < 3) {
    iVar23 = 1;
  }
  else {
    uVar13 = (ulong)uVar5;
    if (uVar5 < 8) {
      uVar18 = 0;
      iVar23 = 1;
    }
    else {
      uVar18 = uVar13 & 0xfffffff8;
      puVar20 = (undefined8 *)(*(long *)(lVar14 + 0x10) + 0x14);
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      uVar17 = uVar18;
      do {
        puVar1 = puVar20 + -2;
        puVar7 = puVar20 + -1;
        puVar8 = puVar20 + 1;
        uVar11 = *puVar20;
        uVar17 = uVar17 - 8;
        puVar20 = puVar20 + 4;
        iVar23 = (int)*puVar1 * iVar23;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar7 * iVar25;
        iVar26 = (int)((ulong)*puVar7 >> 0x20) * iVar26;
        iVar27 = (int)uVar11 * iVar27;
        iVar28 = (int)((ulong)uVar11 >> 0x20) * iVar28;
        iVar29 = (int)*puVar8 * iVar29;
        iVar30 = (int)((ulong)*puVar8 >> 0x20) * iVar30;
      } while (uVar17 != 0);
      iVar23 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
      if (uVar18 == uVar13) goto LAB_00279ad0;
    }
    piVar15 = (int *)(*(long *)(lVar14 + 0x10) + uVar18 * 4);
    lVar14 = uVar13 - uVar18;
    do {
      piVar15 = piVar15 + 1;
      lVar14 = lVar14 + -1;
      iVar23 = *piVar15 * iVar23;
    } while (lVar14 != 0);
  }
LAB_00279ad0:
  iVar24 = 1;
  if (2 < iVar10) {
    uVar13 = (ulong)(iVar10 - 2U);
    if (iVar10 - 2U < 8) {
      uVar18 = 0;
      iVar24 = 1;
    }
    else {
      uVar18 = uVar13 & 0xfffffff8;
      puVar20 = (undefined8 *)(*(long *)(piVar19 + 4) + 0x14);
      iVar10 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      uVar17 = uVar18;
      do {
        puVar1 = puVar20 + -2;
        puVar7 = puVar20 + -1;
        puVar8 = puVar20 + 1;
        uVar11 = *puVar20;
        uVar17 = uVar17 - 8;
        puVar20 = puVar20 + 4;
        iVar10 = (int)*puVar1 * iVar10;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar7 * iVar25;
        iVar26 = (int)((ulong)*puVar7 >> 0x20) * iVar26;
        iVar27 = (int)uVar11 * iVar27;
        iVar28 = (int)((ulong)uVar11 >> 0x20) * iVar28;
        iVar29 = (int)*puVar8 * iVar29;
        iVar30 = (int)((ulong)*puVar8 >> 0x20) * iVar30;
      } while (uVar17 != 0);
      iVar24 = iVar27 * iVar10 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
      if (uVar18 == uVar13) goto LAB_00279b60;
    }
    piVar19 = (int *)(*(long *)(piVar19 + 4) + uVar18 * 4);
    lVar14 = uVar13 - uVar18;
    do {
      piVar19 = piVar19 + 1;
      lVar14 = lVar14 + -1;
      iVar24 = *piVar19 * iVar24;
    } while (lVar14 != 0);
  }
LAB_00279b60:
  *(undefined1 *)(lVar2 + 0x15) = 1;
  *(int *)(*(long *)(param_2 + 0x18) + 0xc) = *(int *)(lVar2 + 0x10) + 2;
  uVar11 = FUN_003d935c(param_1,param_2,2,&local_68);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  *local_68 = *(undefined4 *)param_3[2];
  local_68[8] = 2;
  uVar11 = FUN_004432c0(*(undefined8 *)(param_3[1] + 0x10));
  uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_68,uVar11);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  *(int *)(*(long *)(param_2 + 0x18) + 0x10) = *(int *)(lVar2 + 0x10) + 3;
  uVar11 = FUN_003d935c(param_1,param_2,3,&local_70);
  if ((int)uVar11 != 0) {
    return uVar11;
  }
  *local_70 = 1;
  local_70[8] = 2;
  local_74 = iVar23 * iVar3;
  iVar10 = FUN_0044323c(*(undefined8 *)(local_70 + 4),1,&local_74);
  if (iVar10 == 0) {
    bVar9 = true;
    lVar14 = FUN_00443298(1);
    *(int *)(lVar14 + 4) = local_74;
    uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_70,lVar14);
    if ((int)uVar11 != 0) goto LAB_00279dd0;
  }
  *(int *)(*(long *)(param_2 + 0x18) + 0x14) = *(int *)(lVar2 + 0x10) + 4;
  uVar11 = FUN_003d935c(param_1,param_2,4,&local_80);
  if ((int)uVar11 == 0) {
    *local_80 = 2;
    local_80[8] = 2;
    local_88 = iVar4;
    iStack_84 = iVar3;
    iVar10 = FUN_0044323c(*(undefined8 *)(local_80 + 4),2,&local_88);
    if (iVar10 == 0) {
      lVar14 = FUN_00443298(2);
      *(int *)(lVar14 + 4) = iVar4;
      *(int *)(lVar14 + 8) = iVar3;
      uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_80,lVar14);
      if ((int)uVar11 != 0) goto LAB_00279dcc;
    }
    *(int *)(*(long *)(param_2 + 0x18) + 0x18) = *(int *)(lVar2 + 0x10) + 5;
    uVar11 = FUN_003d935c(param_1,param_2,5,&local_90);
    if ((int)uVar11 == 0) {
      *local_90 = 2;
      local_90[8] = 2;
      iVar10 = FUN_0044323c(*(undefined8 *)(local_90 + 4),1,&local_74);
      if (iVar10 == 0) {
        bVar9 = true;
        lVar14 = FUN_00443298(1);
        *(int *)(lVar14 + 4) = iVar23 * iVar3;
        uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_90,lVar14);
        if ((int)uVar11 != 0) goto LAB_00279dd0;
      }
      *(int *)(*(long *)(param_2 + 0x18) + 0x1c) = *(int *)(lVar2 + 0x10) + 6;
      uVar11 = FUN_003d935c(param_1,param_2,6,&local_98);
      if ((int)uVar11 == 0) {
        *local_98 = 2;
        local_9c = iVar24 * iVar4;
        local_98[8] = 3;
        iVar10 = FUN_0044323c(*(undefined8 *)(local_98 + 4),1,&local_9c);
        if (iVar10 == 0) {
          bVar9 = true;
          lVar14 = FUN_00443298(1);
          *(int *)(lVar14 + 4) = local_9c;
          uVar11 = (**(code **)(param_1 + 0x20))(param_1,local_98,lVar14);
          if ((int)uVar11 != 0) goto LAB_00279dd0;
        }
        bVar9 = false;
        uVar11 = 0;
        goto LAB_00279dd0;
      }
    }
  }
LAB_00279dcc:
  bVar9 = true;
LAB_00279dd0:
  if (bVar9) {
    return uVar11;
  }
  return 0;
}


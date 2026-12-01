// rea decompile_all
// name: FUN_003c0a50
// address: 0x3c0a50
// body: available
// range: 0x3c0a50-0x3c11c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c0a50(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  
LAB_003c0a88:
  puVar13 = param_2 + -1;
  puVar9 = param_1;
LAB_003c0a9c:
  param_1 = puVar9;
  lVar10 = (long)param_2 - (long)param_1;
  uVar8 = lVar10 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_003c0fac_caseD_0;
  case 2:
    uStack_74 = param_2[-1];
    local_78 = *param_1;
    local_68 = &uStack_74;
    lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
    iVar4 = *(int *)(lVar10 + 0x14);
    local_68 = &local_78;
    lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
    if (iVar4 < *(int *)(lVar10 + 0x14)) {
      uVar3 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = uVar3;
      return;
    }
    return;
  case 3:
    FUN_003c11c8(param_1,param_1 + 1,puVar13,param_3);
    return;
  case 4:
    FUN_003c144c(param_1,param_1 + 1,param_1 + 2,puVar13,param_3);
    return;
  case 5:
    FUN_003c1614(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar13,param_3);
    return;
  default:
    if (0x7b < lVar10) {
      uVar5 = uVar8;
      if ((long)uVar8 < 0) {
        uVar5 = uVar8 + 1;
      }
      puVar9 = (undefined4 *)((long)param_1 + (uVar5 & 0x7ffffffffffffffe) * 2);
      if (lVar10 < 0xf9d) {
        iVar4 = FUN_003c11c8(param_1,puVar9,puVar13,param_3);
      }
      else {
        uVar5 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar5 = uVar8;
        }
        iVar4 = FUN_003c1614(param_1,(long)param_1 + (uVar5 & 0xfffffffffffffffc),puVar9,
                             (long)puVar9 + (uVar5 & 0xfffffffffffffffc),puVar13,param_3);
      }
      uStack_74 = *param_1;
      local_78 = *puVar9;
      local_68 = &uStack_74;
      lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar2 = *(int *)(lVar10 + 0x14);
      local_68 = &local_78;
      lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
      if (*(int *)(lVar10 + 0x14) <= iVar2) break;
      puVar11 = param_1 + 1;
      puVar14 = puVar13;
      if (puVar11 < puVar13) goto LAB_003c0c10;
      goto LAB_003c0b80;
    }
    FUN_003c11c8(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar10 = 0;
    puVar9 = param_1 + 3;
    puVar13 = param_1 + 2;
    goto LAB_003c10d0;
  }
  puVar11 = param_2 + -2;
  while (puVar14 = puVar11, param_1 != puVar14) {
    uStack_74 = *puVar14;
    local_78 = *puVar9;
    local_68 = &uStack_74;
    lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
    iVar2 = *(int *)(lVar10 + 0x14);
    local_68 = &local_78;
    lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
    puVar11 = puVar14 + -1;
    if (iVar2 < *(int *)(lVar10 + 0x14)) goto code_r0x003c0bf0;
  }
  puVar11 = param_1 + 1;
  uStack_74 = *param_1;
  local_78 = *puVar13;
  local_68 = &uStack_74;
  lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
  iVar4 = *(int *)(lVar10 + 0x14);
  local_68 = &local_78;
  lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
  if (*(int *)(lVar10 + 0x14) <= iVar4) {
    if (puVar11 == puVar13) {
      return;
    }
    puVar11 = param_1 + 2;
    while( true ) {
      uStack_74 = *param_1;
      local_78 = puVar11[-1];
      local_68 = &uStack_74;
      lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar4 = *(int *)(lVar10 + 0x14);
      local_68 = &local_78;
      lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
      if (iVar4 < *(int *)(lVar10 + 0x14)) break;
      puVar11 = puVar11 + 1;
      if (param_2 == puVar11) {
        return;
      }
    }
    uVar3 = puVar11[-1];
    puVar11[-1] = *puVar13;
    *puVar13 = uVar3;
  }
  puVar14 = puVar13;
  if (puVar11 == puVar13) {
    return;
  }
  while( true ) {
    puVar9 = puVar11 + -1;
    do {
      puVar11 = puVar9;
      uStack_74 = *param_1;
      puVar9 = puVar11 + 1;
      local_78 = *puVar9;
      local_68 = &uStack_74;
      lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar4 = *(int *)(lVar10 + 0x14);
      local_68 = &local_78;
      lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
    } while (*(int *)(lVar10 + 0x14) <= iVar4);
    puVar11 = puVar11 + 2;
    do {
      uStack_74 = *param_1;
      puVar14 = puVar14 + -1;
      local_78 = *puVar14;
      local_68 = &uStack_74;
      lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar4 = *(int *)(lVar10 + 0x14);
      local_68 = &local_78;
      lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
    } while (iVar4 < *(int *)(lVar10 + 0x14));
    if (puVar14 <= puVar9) break;
    uVar3 = *puVar9;
    *puVar9 = *puVar14;
    *puVar14 = uVar3;
  }
  goto LAB_003c0a9c;
code_r0x003c0bf0:
  uVar3 = *param_1;
  iVar4 = iVar4 + 1;
  *param_1 = *puVar14;
  *puVar14 = uVar3;
  puVar11 = param_1 + 1;
  if (puVar11 < puVar14) {
LAB_003c0c10:
    while( true ) {
      puVar12 = puVar11 + -1;
      do {
        puVar11 = puVar12;
        puVar12 = puVar11 + 1;
        uStack_74 = *puVar12;
        local_78 = *puVar9;
        local_68 = &uStack_74;
        lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
        iVar2 = *(int *)(lVar10 + 0x14);
        local_68 = &local_78;
        lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
      } while (iVar2 < *(int *)(lVar10 + 0x14));
      puVar11 = puVar11 + 2;
      do {
        puVar14 = puVar14 + -1;
        uStack_74 = *puVar14;
        local_78 = *puVar9;
        local_68 = &uStack_74;
        lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
        iVar2 = *(int *)(lVar10 + 0x14);
        local_68 = &local_78;
        lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
      } while (*(int *)(lVar10 + 0x14) <= iVar2);
      if (puVar14 < puVar12) break;
      uVar3 = *puVar12;
      iVar4 = iVar4 + 1;
      *puVar12 = *puVar14;
      *puVar14 = uVar3;
      puVar1 = puVar14;
      if (puVar9 != puVar12) {
        puVar1 = puVar9;
      }
      puVar9 = puVar1;
    }
    if (puVar12 == puVar9) goto LAB_003c0d60;
  }
  else {
LAB_003c0b80:
    puVar12 = param_1 + 1;
    if (puVar12 == puVar9) goto LAB_003c0d60;
  }
  uStack_74 = *puVar9;
  local_78 = *puVar12;
  local_68 = &uStack_74;
  lVar10 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
  iVar2 = *(int *)(lVar10 + 0x14);
  local_68 = &local_78;
  lVar10 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
  if (iVar2 < *(int *)(lVar10 + 0x14)) {
    uVar3 = *puVar12;
    iVar4 = iVar4 + 1;
    *puVar12 = *puVar9;
    *puVar9 = uVar3;
  }
LAB_003c0d60:
  if (iVar4 == 0) {
    uVar8 = FUN_003c1854(param_1,puVar12,param_3);
    uVar5 = FUN_003c1854(puVar12 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_003c0f8c;
    puVar9 = puVar12 + 1;
    if ((uVar8 & 1) != 0) goto LAB_003c0a9c;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_003c0a50(puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_003c0a88;
  }
  FUN_003c0a50(param_1,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_003c0a9c;
LAB_003c0f8c:
  param_2 = puVar12;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_003c0a88;
LAB_003c10d0:
  puVar11 = puVar9;
  uStack_74 = *puVar11;
  local_78 = *puVar13;
  local_68 = &uStack_74;
  lVar6 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
  iVar4 = *(int *)(lVar6 + 0x14);
  local_68 = &local_78;
  lVar6 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
  if (iVar4 < *(int *)(lVar6 + 0x14)) {
    uVar3 = *puVar11;
    lVar6 = lVar10;
    do {
      lVar15 = lVar6;
      *(undefined4 *)((long)param_1 + lVar15 + 0xc) = *(undefined4 *)((long)param_1 + lVar15 + 8);
      if (lVar15 == -8) {
        puVar9 = param_1;
        goto LAB_003c10bc;
      }
      local_78 = *(undefined4 *)((long)param_1 + lVar15 + 4);
      uStack_74 = uVar3;
      local_68 = &uStack_74;
      lVar6 = FUN_00250094(*param_3,&uStack_74,&DAT_001469ea,&local_68,auStack_70);
      iVar4 = *(int *)(lVar6 + 0x14);
      local_68 = &local_78;
      lVar7 = FUN_00250094(*param_3,&local_78,&DAT_001469ea,&local_68,auStack_70);
      lVar6 = lVar15 + -4;
    } while (iVar4 < *(int *)(lVar7 + 0x14));
    puVar9 = (undefined4 *)((long)param_1 + lVar15 + 8);
LAB_003c10bc:
    *puVar9 = uVar3;
  }
  lVar10 = lVar10 + 4;
  puVar9 = puVar11 + 1;
  puVar13 = puVar11;
  if (puVar11 + 1 == param_2) {
switchD_003c0fac_caseD_0:
    return;
  }
  goto LAB_003c10d0;
}


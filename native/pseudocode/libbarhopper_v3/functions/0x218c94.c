// rea decompile_all
// name: FUN_00218c94
// address: 0x218c94
// body: available
// range: 0x218c94-0x21910f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21910c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218c94(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar14;
  undefined8 *puVar13;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 local_70;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
LAB_00218cd4:
  puVar8 = (undefined8 *)((long)param_2 - 0x14);
  puVar9 = param_1;
LAB_00218ce0:
  param_1 = puVar9;
  uVar7 = (long)param_2 - (long)param_1;
  switch((long)uVar7 / 0x14) {
  case 0:
  case 1:
    goto switchD_0021902c_caseD_0;
  case 2:
    uVar7 = FUN_00219840(puVar8,param_1);
    if ((uVar7 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 2);
      uVar17 = param_1[1];
      uVar15 = *param_1;
      uVar18 = *(undefined8 *)((long)param_2 - 0xc);
      uVar16 = *puVar8;
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)((long)param_2 - 4);
      param_1[1] = uVar18;
      *param_1 = uVar16;
      local_70 = (undefined1)uVar2;
      *(undefined1 *)((long)param_2 - 4) = local_70;
      *(undefined8 *)((long)param_2 - 0xc) = uVar17;
      *puVar8 = uVar15;
    }
    goto switchD_0021902c_caseD_0;
  case 3:
    FUN_00219110(param_1,(long)param_1 + 0x14,puVar8,param_3);
    goto switchD_0021902c_caseD_0;
  case 4:
    FUN_002192a4(param_1,(long)param_1 + 0x14,param_1 + 5,puVar8,param_3);
    goto switchD_0021902c_caseD_0;
  case 5:
    FUN_002193e4(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_1 + 0x3c,puVar8,param_3);
    goto switchD_0021902c_caseD_0;
  }
  if ((long)uVar7 < 0x26c) {
    FUN_00219570(param_1,param_2,param_3);
    goto switchD_0021902c_caseD_0;
  }
  if ((long)uVar7 < 0x4e0d) {
    puVar9 = (undefined8 *)((long)param_1 + (ulong)(((uint)uVar7 & 0xffff) / 0x28) * 0x14);
    iVar4 = FUN_00219110(param_1,puVar9,puVar8,param_3);
  }
  else {
    puVar9 = (undefined8 *)((long)param_1 + (uVar7 / 0x28) * 0x14);
    iVar4 = FUN_002193e4(param_1,(long)param_1 + (uVar7 / 0x50) * 0x14,puVar9,
                         (long)puVar9 + (uVar7 / 0x50) * 0x14,puVar8,param_3);
  }
  uVar7 = FUN_00219840(param_1,puVar9);
  if ((uVar7 & 1) == 0) {
    puVar12 = param_2 + -5;
    do {
      puVar13 = puVar12;
      if (param_1 == puVar13) {
        uVar7 = FUN_00219840(param_1,puVar8);
        if ((uVar7 & 1) == 0) {
          puVar12 = param_1 + 5;
          goto LAB_00218f2c;
        }
        puVar12 = (undefined8 *)((long)param_1 + 0x14);
        goto LAB_00218f7c;
      }
      uVar7 = FUN_00219840(puVar13,puVar9);
      puVar12 = (undefined8 *)((long)puVar13 - 0x14);
    } while ((uVar7 & 1) == 0);
    uVar2 = *(undefined4 *)(param_1 + 2);
    uVar17 = param_1[1];
    uVar15 = *param_1;
    iVar4 = iVar4 + 1;
    uVar18 = puVar13[1];
    uVar16 = *puVar13;
    *(undefined1 *)(param_1 + 2) = *(undefined1 *)(puVar13 + 2);
    param_1[1] = uVar18;
    *param_1 = uVar16;
    local_70 = (undefined1)uVar2;
    *(undefined1 *)(puVar13 + 2) = local_70;
    puVar13[1] = uVar17;
    *puVar13 = uVar15;
  }
  else {
    puVar13 = puVar8;
  }
  puVar12 = (undefined8 *)((long)param_1 + 0x14);
  puVar11 = puVar12;
  if (puVar12 < puVar13) {
    while( true ) {
      puVar12 = (undefined8 *)((long)puVar11 - 0x14);
      do {
        puVar10 = puVar12;
        puVar12 = (undefined8 *)((long)puVar10 + 0x14);
        uVar7 = FUN_00219840(puVar12,puVar9);
      } while ((uVar7 & 1) != 0);
      puVar11 = puVar10 + 5;
      do {
        puVar14 = puVar13;
        puVar13 = (undefined8 *)((long)puVar14 - 0x14);
        uVar7 = FUN_00219840(puVar13,puVar9);
      } while ((uVar7 & 1) == 0);
      if (puVar13 < puVar12) break;
      uVar2 = *(undefined4 *)((long)puVar10 + 0x24);
      uVar17 = *(undefined8 *)((long)puVar10 + 0x1c);
      uVar15 = *puVar12;
      iVar4 = iVar4 + 1;
      uVar18 = *(undefined8 *)((long)puVar14 - 0xc);
      uVar16 = *puVar13;
      puVar1 = puVar13;
      if (puVar9 != puVar12) {
        puVar1 = puVar9;
      }
      *(undefined1 *)((long)puVar10 + 0x24) = *(undefined1 *)((long)puVar14 - 4);
      *(undefined8 *)((long)puVar10 + 0x1c) = uVar18;
      *puVar12 = uVar16;
      local_70 = (undefined1)uVar2;
      *(undefined1 *)((long)puVar14 - 4) = local_70;
      *(undefined8 *)((long)puVar14 - 0xc) = uVar17;
      *puVar13 = uVar15;
      puVar9 = puVar1;
    }
  }
  if ((puVar12 != puVar9) && (uVar7 = FUN_00219840(puVar9,puVar12), (uVar7 & 1) != 0)) {
    uVar2 = *(undefined4 *)(puVar12 + 2);
    uVar17 = puVar12[1];
    uVar15 = *puVar12;
    iVar4 = iVar4 + 1;
    uVar18 = puVar9[1];
    uVar16 = *puVar9;
    *(undefined1 *)(puVar12 + 2) = *(undefined1 *)(puVar9 + 2);
    puVar12[1] = uVar18;
    *puVar12 = uVar16;
    local_70 = (undefined1)uVar2;
    *(undefined1 *)(puVar9 + 2) = local_70;
    puVar9[1] = uVar17;
    *puVar9 = uVar15;
  }
  if (iVar4 == 0) {
    uVar7 = FUN_00219644(param_1,puVar12,param_3);
    uVar5 = FUN_00219644((undefined8 *)((long)puVar12 + 0x14U),param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_0021900c;
    puVar9 = (undefined8 *)((long)puVar12 + 0x14U);
    if ((uVar7 & 1) != 0) goto LAB_00218ce0;
  }
  if (((long)param_2 - (long)puVar12) / 0x14 <= ((long)puVar12 - (long)param_1) / 0x14) {
    FUN_00218c94((long)puVar12 + 0x14,param_2,param_3);
    param_2 = puVar12;
    goto LAB_00218cd4;
  }
  FUN_00218c94(param_1,puVar12,param_3);
  puVar9 = (undefined8 *)((long)puVar12 + 0x14);
  goto LAB_00218ce0;
LAB_00218f2c:
  if (param_2 == puVar12) goto switchD_0021902c_caseD_0;
  uVar7 = FUN_00219840(param_1,(long)puVar12 - 0x14);
  if ((uVar7 & 1) != 0) goto LAB_00218f4c;
  puVar12 = (undefined8 *)((long)puVar12 + 0x14);
  goto LAB_00218f2c;
LAB_00218f4c:
  uVar2 = *(undefined4 *)((long)puVar12 - 4);
  uVar17 = *(undefined8 *)((long)puVar12 - 0xc);
  uVar15 = *(undefined8 *)((long)puVar12 - 0x14);
  uVar18 = *(undefined8 *)((long)param_2 - 0xc);
  uVar16 = *puVar8;
  *(undefined1 *)((long)puVar12 - 4) = *(undefined1 *)((long)param_2 - 4);
  *(undefined8 *)((long)puVar12 - 0xc) = uVar18;
  *(undefined8 *)((long)puVar12 - 0x14) = uVar16;
  local_70 = (undefined1)uVar2;
  *(undefined1 *)((long)param_2 - 4) = local_70;
  *(undefined8 *)((long)param_2 - 0xc) = uVar17;
  *puVar8 = uVar15;
LAB_00218f7c:
  if (puVar12 == puVar8) goto switchD_0021902c_caseD_0;
  puVar13 = puVar8;
  while( true ) {
    puVar9 = (undefined8 *)((long)puVar12 - 0x14);
    do {
      puVar11 = puVar9;
      puVar9 = (undefined8 *)((long)puVar11 + 0x14);
      uVar7 = FUN_00219840(param_1,puVar9);
    } while ((uVar7 & 1) == 0);
    puVar12 = puVar11 + 5;
    do {
      puVar10 = puVar13;
      puVar13 = (undefined8 *)((long)puVar10 - 0x14);
      uVar7 = FUN_00219840(param_1,puVar13);
    } while ((uVar7 & 1) != 0);
    if (puVar13 <= puVar9) break;
    uVar2 = *(undefined4 *)((long)puVar11 + 0x24);
    uVar17 = *(undefined8 *)((long)puVar11 + 0x1c);
    uVar15 = *puVar9;
    uVar18 = *(undefined8 *)((long)puVar10 - 0xc);
    uVar16 = *puVar13;
    *(undefined1 *)((long)puVar11 + 0x24) = *(undefined1 *)((long)puVar10 - 4);
    *(undefined8 *)((long)puVar11 + 0x1c) = uVar18;
    *puVar9 = uVar16;
    local_70 = (undefined1)uVar2;
    *(undefined1 *)((long)puVar10 - 4) = local_70;
    *(undefined8 *)((long)puVar10 - 0xc) = uVar17;
    *puVar13 = uVar15;
  }
  goto LAB_00218ce0;
LAB_0021900c:
  param_2 = puVar12;
  if ((uVar7 & 1) != 0) {
switchD_0021902c_caseD_0:
    if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  goto LAB_00218cd4;
}


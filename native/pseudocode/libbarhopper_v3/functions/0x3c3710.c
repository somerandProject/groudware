// rea decompile_all
// name: FUN_003c3710
// address: 0x3c3710
// body: available
// range: 0x3c3710-0x3c3a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c3710(uint *param_1,uint *param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint *puVar12;
  ulong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined1 local_48;
  undefined1 auStack_47 [7];
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar11 = *param_1;
  uVar13 = (ulong)uVar11;
  if ((int)uVar11 < 1) {
    return;
  }
  puVar2 = param_1 + 2;
  if ((int)uVar11 < 6) {
    uVar8 = uVar13;
    puVar7 = puVar2;
    while (*puVar7 != 1) {
      uVar8 = uVar8 - 1;
      puVar7 = puVar7 + 1;
      if (uVar8 == 0) {
        return;
      }
    }
    puVar7 = puVar2;
  }
  else {
    lVar9 = 0;
    while (puVar7 = *(uint **)(param_1 + 2), *(int *)((long)*(uint **)(param_1 + 2) + lVar9) != 1) {
      lVar9 = lVar9 + 4;
      if (uVar13 * 4 == lVar9) {
        return;
      }
    }
  }
  if (uVar11 < 8) {
    uVar10 = 0;
    iVar15 = 1;
LAB_003c37f0:
    lVar9 = uVar13 - uVar10;
    puVar7 = puVar7 + uVar10;
    do {
      lVar9 = lVar9 + -1;
      iVar15 = *puVar7 * iVar15;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
  else {
    uVar10 = uVar13 & 0xfffffff8;
    puVar12 = puVar7 + 4;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    iVar22 = 1;
    uVar8 = uVar10;
    do {
      puVar1 = puVar12 + -4;
      puVar3 = puVar12 + -2;
      puVar4 = puVar12 + 2;
      uVar5 = *(undefined8 *)puVar12;
      uVar8 = uVar8 - 8;
      puVar12 = puVar12 + 8;
      iVar15 = (int)*(undefined8 *)puVar1 * iVar15;
      iVar16 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar16;
      iVar17 = (int)*(undefined8 *)puVar3 * iVar17;
      iVar18 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar18;
      iVar19 = (int)uVar5 * iVar19;
      iVar20 = (int)((ulong)uVar5 >> 0x20) * iVar20;
      iVar21 = (int)*(undefined8 *)puVar4 * iVar21;
      iVar22 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar22;
    } while (uVar8 != 0);
    iVar15 = iVar19 * iVar15 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
    if (uVar10 != uVar13) goto LAB_003c37f0;
  }
  if (iVar15 == 1) {
    if ((5 < (int)uVar11) && (*(void **)(param_1 + 2) != (void *)0x0)) {
      free(*(void **)(param_1 + 2));
    }
    *param_1 = 1;
    param_1[2] = 1;
    if ((5 < (int)*param_2) && (*(void **)(param_2 + 2) != (void *)0x0)) {
      free(*(void **)(param_2 + 2));
    }
    *param_2 = 1;
    param_2[2] = 1;
    *(undefined1 *)param_3 = 1;
    *(undefined4 *)((long)param_3 + 4) = 0;
    return;
  }
  uVar8 = 0;
  uVar14 = 0;
  do {
    if ((int)uVar11 < 6) {
      if (param_1[uVar8 + 2] != 1) {
        puVar2[(int)uVar14] = param_1[uVar8 + 2];
        goto LAB_003c3870;
      }
    }
    else {
      iVar15 = *(int *)(*(long *)(param_1 + 2) + uVar8 * 4);
      if (iVar15 != 1) {
        *(int *)(*(long *)(param_1 + 2) + (long)(int)uVar14 * 4) = iVar15;
LAB_003c3870:
        uVar14 = uVar14 + 1;
      }
    }
    uVar11 = *param_1;
    uVar8 = uVar8 + 1;
  } while (uVar13 != uVar8);
  if ((5 < (int)uVar11) && (*(void **)(param_1 + 2) != (void *)0x0)) {
    free(*(void **)(param_1 + 2));
  }
  *param_1 = uVar14;
  if (5 < (int)uVar14) {
    uVar5 = thunk_FUN_004855e0((ulong)uVar14 << 2);
    *(undefined8 *)(param_1 + 2) = uVar5;
  }
  lVar6 = 0;
  lVar9 = 0;
  uVar11 = 0;
  do {
    uVar14 = *param_2;
    if ((int)uVar14 < 6) {
      iVar15 = *(int *)((long)param_2 + lVar6 + 8);
    }
    else {
      iVar15 = *(int *)(*(long *)(param_2 + 2) + lVar9 * 4);
    }
    if (iVar15 != 1) {
      *(undefined4 *)(auStack_47 + (long)(int)uVar11 * 4 + 3) =
           *(undefined4 *)((long)param_3 + lVar6 + 4);
      if ((int)uVar14 < 6) {
        param_2[(long)(int)uVar11 + 2] = *(uint *)((long)param_2 + lVar6 + 8);
      }
      else {
        *(undefined4 *)(*(long *)(param_2 + 2) + (long)(int)uVar11 * 4) =
             *(undefined4 *)(*(long *)(param_2 + 2) + lVar6);
      }
      uVar11 = uVar11 + 1;
    }
    lVar9 = lVar9 + 1;
    uVar13 = uVar13 - 1;
    lVar6 = lVar6 + 4;
  } while (uVar13 != 0);
  if ((5 < (int)*param_2) && (*(void **)(param_2 + 2) != (void *)0x0)) {
    free(*(void **)(param_2 + 2));
  }
  *param_2 = uVar11;
  local_48 = (char)uVar11;
  if ((int)uVar11 < 6) {
    if ((int)uVar11 < 1) goto LAB_003c3a2c;
  }
  else {
    uVar5 = thunk_FUN_004855e0((ulong)uVar11 << 2);
    *(undefined8 *)(param_2 + 2) = uVar5;
  }
  uVar14 = 0;
  do {
    uVar13 = 0;
    iVar15 = -1;
    do {
      iVar16 = *(int *)(((ulong)&local_48 | 4) + uVar13 * 4);
      if (((int)uVar14 <= iVar16) &&
         ((iVar15 == -1 || (iVar16 < *(int *)(auStack_47 + (long)iVar15 * 4 + 3))))) {
        iVar15 = (int)uVar13;
      }
      uVar13 = uVar13 + 1;
    } while (uVar11 != uVar13);
    *(uint *)(auStack_47 + (long)iVar15 * 4 + 3) = uVar14;
    uVar14 = uVar14 + 1;
  } while (uVar14 != uVar11);
LAB_003c3a2c:
  param_3[2] = local_38;
  param_3[1] = uStack_40;
  *param_3 = CONCAT71(auStack_47,local_48);
  return;
}


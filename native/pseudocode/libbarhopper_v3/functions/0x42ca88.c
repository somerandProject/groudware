// rea decompile_all
// name: FUN_0042ca88
// address: 0x42ca88
// body: available
// range: 0x42ca88-0x42cedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042ca88(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7,long *param_8)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 *puVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined4 local_64;
  
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    param_1[1] = (long)pvVar5;
    free(pvVar5);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  pvVar5 = (void *)param_1[7];
  if (pvVar5 != (void *)0x0) {
    param_1[8] = (long)pvVar5;
    free(pvVar5);
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  param_1[7] = *param_3;
  param_1[8] = param_3[1];
  param_1[9] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  pvVar5 = (void *)param_1[0x10];
  if (pvVar5 != (void *)0x0) {
    param_1[0x11] = (long)pvVar5;
    free(pvVar5);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  param_1[0x10] = *param_8;
  param_1[0x11] = param_8[1];
  param_1[0x12] = param_8[2];
  *param_8 = 0;
  param_8[1] = 0;
  param_8[2] = 0;
  pvVar5 = (void *)param_1[10];
  if (pvVar5 != (void *)0x0) {
    param_1[0xb] = (long)pvVar5;
    free(pvVar5);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  param_1[10] = *param_4;
  param_1[0xb] = param_4[1];
  param_1[0xc] = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  lVar12 = *param_1;
  param_1[6] = 1;
  uVar8 = param_1[1] - lVar12;
  if (uVar8 != 0) {
    uVar9 = uVar8;
    if ((long)uVar8 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    uVar10 = lVar12 - param_1[1];
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    if ((long)uVar10 <= (long)uVar8) {
      uVar10 = uVar8;
    }
    uVar8 = 0;
    lVar11 = 1;
    do {
      lVar17 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 * *(int *)(lVar12 + lVar17);
      param_1[6] = lVar11;
    } while (uVar8 < uVar9 * (uVar10 >> 2));
  }
  plVar14 = param_1 + 0x13;
  puVar6 = (undefined8 *)param_1[0x14];
  lVar12 = (long)puVar6 - *plVar14 >> 3;
  uVar8 = param_1[0xb] - param_1[10] >> 1;
  bVar4 = uVar8 < (ulong)(lVar12 * -0x5555555555555555);
  lVar12 = uVar8 + lVar12 * 0x5555555555555555;
  if (bVar4 || lVar12 == 0) {
    if (bVar4) {
      puVar15 = (undefined8 *)(*plVar14 + uVar8 * 0x18);
      if (puVar6 != puVar15) {
        do {
          puVar16 = puVar6 + -3;
          pvVar5 = (void *)*puVar16;
          if (pvVar5 != (void *)0x0) {
            puVar6[-2] = pvVar5;
            free(pvVar5);
          }
          puVar6 = puVar16;
        } while (puVar15 != puVar16);
      }
      param_1[0x14] = (long)puVar15;
    }
  }
  else {
    FUN_001c0174(plVar14,lVar12);
  }
  lVar12 = param_1[10];
  if (param_1[0xb] != lVar12) {
    lVar11 = 0;
    uVar8 = 0;
    lVar17 = 0x18;
    do {
      if (*(int *)(lVar12 + uVar8 * 4) == 0) {
        local_64 = *(undefined4 *)(*param_5 + uVar8 * 4);
        FUN_001b1558(*plVar14 + lVar17 + -0x18,&local_64,(long)register0x00000008 + -0x60);
      }
      else {
        lVar18 = *param_6;
        lVar12 = *plVar14 + lVar17;
        pvVar5 = *(void **)(lVar12 + -0x18);
        if (pvVar5 != (void *)0x0) {
          *(void **)(lVar12 + -0x10) = pvVar5;
          free(pvVar5);
          *(undefined8 *)(lVar12 + -0x18) = 0;
          *(undefined8 *)(lVar12 + -0x10) = 0;
          *(undefined8 *)(lVar12 + -8) = 0;
        }
        puVar6 = (undefined8 *)(lVar18 + lVar11);
        *(undefined8 *)(lVar12 + -0x18) = *puVar6;
        *(undefined8 *)(lVar12 + -0x10) = puVar6[1];
        *(undefined8 *)(lVar12 + -8) = puVar6[2];
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        lVar12 = *plVar14;
        lVar18 = *param_7;
        pvVar5 = *(void **)(lVar12 + lVar17);
        if (pvVar5 != (void *)0x0) {
          puVar6 = (undefined8 *)(lVar12 + lVar17);
          puVar6[1] = pvVar5;
          free(pvVar5);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
        }
        puVar6 = (undefined8 *)(lVar18 + lVar11);
        puVar15 = (undefined8 *)(lVar12 + lVar17);
        *puVar15 = *puVar6;
        puVar15[1] = puVar6[1];
        puVar15[2] = puVar6[2];
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
      }
      lVar12 = param_1[10];
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 0x18;
      lVar17 = lVar17 + 0x30;
    } while (uVar8 < (ulong)(param_1[0xb] - lVar12 >> 2));
  }
  lVar12 = param_1[3];
  uVar10 = param_1[1] - *param_1;
  uVar8 = (long)(uVar10 * 0x40000000) >> 0x20;
  uVar9 = param_1[4] - lVar12 >> 2;
  if (uVar8 < uVar9 || uVar8 - uVar9 == 0) {
    if (uVar8 < uVar9) {
      param_1[4] = lVar12 + uVar8 * 4;
    }
  }
  else {
    FUN_001bf994(param_1 + 3,uVar8 - uVar9);
  }
  lVar12 = param_1[0xd];
  uVar8 = param_1[0x11] - param_1[0x10] >> 2;
  uVar9 = param_1[0xe] - lVar12 >> 2;
  if (uVar8 < uVar9 || uVar8 - uVar9 == 0) {
    if (uVar8 < uVar9) {
      param_1[0xe] = lVar12 + uVar8 * 4;
    }
  }
  else {
    FUN_001bf994(param_1 + 0xd,uVar8 - uVar9);
  }
  iVar13 = (int)(uVar10 >> 2);
  if (0 < iVar13) {
    uVar8 = 0;
    iVar7 = 0;
    do {
      uVar9 = (ulong)iVar7;
      if ((uVar9 < (ulong)(param_1[0x11] - param_1[0x10] >> 2)) &&
         (uVar8 == *(uint *)(param_1[0x10] + uVar9 * 4))) {
        uVar1 = uVar9 + (long)iVar13;
        if (uVar1 < (ulong)(param_1[8] - param_1[7] >> 2)) {
          iVar7 = iVar7 + 1;
          lVar12 = (long)*(int *)(param_1[7] + uVar1 * 4) * 4;
          *(undefined4 *)(param_1[0xd] + uVar9 * 4) = *(undefined4 *)(*param_5 + lVar12);
          iVar2 = *(int *)(*param_5 + lVar12);
          iVar3 = 0;
          if (iVar2 != 0) {
            iVar3 = *(int *)(*param_1 + uVar8 * 4) / iVar2;
          }
          *(int *)(param_1[3] + uVar8 * 4) = iVar3;
        }
      }
      else {
        *(undefined4 *)(param_1[3] + uVar8 * 4) = *(undefined4 *)(*param_1 + uVar8 * 4);
      }
      uVar8 = uVar8 + 1;
    } while ((uVar10 >> 2 & 0xffffffff) != uVar8);
  }
  return;
}


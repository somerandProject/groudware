// rea decompile_all
// name: FUN_0030314c
// address: 0x30314c
// body: available
// range: 0x30314c-0x3036d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030314c(short *param_1,uint *param_2,long param_3,uint *param_4,int *param_5,
                 undefined8 param_6,void *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  void *__dest;
  ulong uVar18;
  void *pvVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 uVar31;
  ulong local_90;
  void *local_88;
  int *local_68;
  
  uVar5 = *param_2;
  uVar6 = *param_4;
  puVar10 = *(uint **)(param_2 + 2);
  uVar1 = (uVar5 & (int)*param_1 >> 0x1f) + (int)*param_1;
  puVar9 = puVar10;
  if ((int)uVar5 < 6) {
    puVar9 = param_2 + 2;
  }
  iVar4 = *(int *)((long)puVar9 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2)
                  );
  uVar2 = (uVar6 & (int)param_1[1] >> 0x1f) + (int)param_1[1];
  lVar13 = (long)(int)uVar1;
  if ((int)uVar2 < 1) {
    uVar21 = 1;
  }
  else {
    uVar11 = (ulong)uVar2;
    if ((int)uVar5 < 6) {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar21 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        puVar9 = param_2 + 6;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar8 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar30;
        } while (uVar14 != 0);
        uVar21 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar15 == uVar11) goto LAB_003032cc;
      }
      lVar12 = uVar11 - uVar15;
      puVar9 = param_2 + uVar15 + 2;
      do {
        lVar12 = lVar12 + -1;
        uVar21 = *puVar9 * uVar21;
        puVar9 = puVar9 + 1;
      } while (lVar12 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar21 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        puVar9 = puVar10 + 4;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar8 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar30;
        } while (uVar14 != 0);
        uVar21 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar15 == uVar11) goto LAB_003032cc;
      }
      lVar12 = uVar11 - uVar15;
      puVar9 = puVar10 + uVar15;
      do {
        lVar12 = lVar12 + -1;
        uVar21 = *puVar9 * uVar21;
        puVar9 = puVar9 + 1;
      } while (lVar12 != 0);
    }
  }
LAB_003032cc:
  if ((int)uVar2 < (int)uVar1) {
    lVar12 = (long)(int)uVar2;
    uVar11 = lVar13 - lVar12;
    if ((int)uVar5 < 6) {
      if (uVar11 < 8) {
        uVar22 = 1;
        lVar16 = lVar12;
      }
      else {
        uVar15 = uVar11 & 0xfffffffffffffff8;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        lVar16 = uVar15 + lVar12;
        puVar9 = param_2 + lVar12 + 6;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar8 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar30;
        } while (uVar14 != 0);
        uVar22 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar11 == uVar15) goto LAB_003033dc;
      }
      do {
        lVar12 = lVar16 + 1;
        uVar22 = param_2[lVar16 + 2] * uVar22;
        lVar16 = lVar12;
      } while (lVar12 < lVar13);
    }
    else {
      if (uVar11 < 8) {
        uVar22 = 1;
        lVar16 = lVar12;
      }
      else {
        uVar15 = uVar11 & 0xfffffffffffffff8;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        lVar16 = uVar15 + lVar12;
        puVar9 = puVar10 + lVar12 + 4;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar8 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar30;
        } while (uVar14 != 0);
        uVar22 = iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
        if (uVar11 == uVar15) goto LAB_003033dc;
      }
      do {
        puVar9 = puVar10 + lVar16;
        lVar16 = lVar16 + 1;
        uVar22 = *puVar9 * uVar22;
      } while (lVar16 < lVar13);
    }
  }
  else {
    uVar22 = 1;
  }
LAB_003033dc:
  if ((int)(uVar1 + 1) < (int)uVar5) {
    lVar13 = (long)(int)(uVar1 + 1);
    if ((int)uVar5 < 6) {
      uVar14 = (int)uVar5 - lVar13;
      if (uVar14 < 8) {
        uVar11 = 1;
        lVar12 = lVar13;
      }
      else {
        uVar15 = uVar14 & 0xfffffffffffffff8;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        lVar12 = uVar15 + lVar13;
        puVar9 = param_2 + lVar13 + 6;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar11 = uVar15;
        do {
          puVar10 = puVar9 + -4;
          puVar3 = puVar9 + -2;
          puVar7 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar10 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar3 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar7 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar30;
        } while (uVar11 != 0);
        uVar11 = (ulong)(uint)(iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26
                              );
        if (uVar14 == uVar15) goto LAB_003034fc;
      }
      do {
        lVar13 = lVar12 + 1;
        uVar11 = (ulong)(param_2[lVar12 + 2] * (int)uVar11);
        lVar12 = lVar13;
      } while (lVar13 < (int)uVar5);
    }
    else {
      uVar14 = (ulong)uVar5 - lVar13;
      if (uVar14 < 8) {
        uVar11 = 1;
        lVar12 = lVar13;
      }
      else {
        uVar15 = uVar14 & 0xfffffffffffffff8;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        lVar12 = uVar15 + lVar13;
        puVar9 = puVar10 + lVar13 + 4;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar31 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)*(undefined8 *)puVar7 * iVar25;
          iVar26 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar26;
          iVar27 = (int)uVar31 * iVar27;
          iVar28 = (int)((ulong)uVar31 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)puVar8 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar30;
        } while (uVar11 != 0);
        uVar11 = (ulong)(uint)(iVar27 * iVar23 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26
                              );
        if (uVar14 == uVar15) goto LAB_003034fc;
      }
      do {
        puVar9 = puVar10 + lVar12;
        lVar12 = lVar12 + 1;
        uVar11 = (ulong)(*puVar9 * (int)uVar11);
      } while (lVar12 < (long)(ulong)uVar5);
    }
  }
  else {
    uVar11 = 1;
  }
LAB_003034fc:
  if ((int)uVar2 < (int)uVar6) {
    lVar13 = (long)(int)uVar2;
    uVar15 = (int)uVar6 - lVar13;
    if (uVar15 < 2) {
      uVar14 = 1;
    }
    else {
      lVar12 = lVar13 * 4;
      uVar18 = uVar15 & 0xfffffffffffffffe;
      puVar10 = param_4 + lVar13;
      iVar23 = 1;
      lVar13 = uVar18 + lVar13;
      puVar9 = (uint *)(*(long *)(param_4 + 2) + lVar12);
      iVar24 = 1;
      uVar14 = uVar18;
      do {
        puVar10 = puVar10 + 2;
        puVar3 = puVar9;
        if ((int)uVar6 < 6) {
          puVar3 = puVar10;
        }
        puVar9 = puVar9 + 2;
        uVar14 = uVar14 - 2;
        iVar23 = *puVar3 * iVar23;
        iVar24 = puVar3[1] * iVar24;
      } while (uVar14 != 0);
      uVar14 = (ulong)(uint)(iVar24 * iVar23);
      if (uVar15 == uVar18) goto LAB_003035c0;
    }
    puVar9 = param_4 + lVar13 + 2;
    puVar10 = (uint *)(*(long *)(param_4 + 2) + lVar13 * 4);
    do {
      puVar3 = puVar10;
      if ((int)uVar6 < 6) {
        puVar3 = puVar9;
      }
      lVar13 = lVar13 + 1;
      puVar9 = puVar9 + 1;
      uVar14 = (ulong)(*puVar3 * (int)uVar14);
      puVar10 = puVar10 + 1;
    } while (lVar13 < (int)uVar6);
  }
  else {
    uVar14 = 1;
  }
LAB_003035c0:
  if ((0 < (int)uVar21) && (0 < (int)uVar22)) {
    lVar13 = (long)(int)uVar11 * (long)(int)uVar14;
    uVar15 = -(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
    local_90 = 0;
    local_88 = param_7;
    local_68 = param_5;
    do {
      if (0 < (int)uVar14) {
        uVar18 = 0;
        pvVar19 = local_88;
        do {
          uVar17 = uVar14;
          __dest = pvVar19;
          piVar20 = local_68;
          do {
            memcpy(__dest,(void *)(param_3 +
                                  (long)(int)((*piVar20 +
                                              iVar4 * ((int)uVar18 + (int)local_90 * uVar22)) *
                                             (int)uVar11) * 4),uVar15);
            uVar17 = uVar17 - 1;
            __dest = (void *)((long)__dest + uVar15);
            piVar20 = piVar20 + 1;
          } while (uVar17 != 0);
          uVar18 = uVar18 + 1;
          pvVar19 = (void *)((long)pvVar19 + lVar13 * 4);
        } while (uVar18 != uVar22);
      }
      local_68 = (int *)((long)local_68 + (-(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2));
      local_90 = local_90 + 1;
      local_88 = (void *)((long)local_88 + lVar13 * (ulong)uVar22 * 4);
    } while (local_90 != uVar21);
  }
  return;
}


// rea decompile_all
// name: FUN_003057ec
// address: 0x3057ec
// body: available
// range: 0x3057ec-0x305d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003057ec(short *param_1,uint *param_2,long param_3,uint *param_4,long *param_5,
                 undefined8 param_6,void *param_7)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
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
  ulong uVar18;
  void *__dest;
  ulong uVar19;
  void *pvVar20;
  long *plVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  ulong local_90;
  void *local_88;
  long *local_68;
  
  uVar4 = *param_2;
  uVar5 = *param_4;
  puVar10 = *(uint **)(param_2 + 2);
  uVar1 = (uVar4 & (int)*param_1 >> 0x1f) + (int)*param_1;
  puVar9 = puVar10;
  if ((int)uVar4 < 6) {
    puVar9 = param_2 + 2;
  }
  iVar6 = *(int *)((long)puVar9 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2)
                  );
  uVar2 = (uVar5 & (int)param_1[1] >> 0x1f) + (int)param_1[1];
  lVar13 = (long)(int)uVar1;
  if ((int)uVar2 < 1) {
    uVar22 = 1;
  }
  else {
    uVar11 = (ulong)uVar2;
    if ((int)uVar4 < 6) {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar22 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        puVar9 = param_2 + 6;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar7 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar8 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar31;
        } while (uVar14 != 0);
        uVar22 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar15 == uVar11) goto LAB_0030596c;
      }
      lVar12 = uVar11 - uVar15;
      puVar9 = param_2 + uVar15 + 2;
      do {
        lVar12 = lVar12 + -1;
        uVar22 = *puVar9 * uVar22;
        puVar9 = puVar9 + 1;
      } while (lVar12 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar22 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        puVar9 = puVar10 + 4;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar7 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar8 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar31;
        } while (uVar14 != 0);
        uVar22 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar15 == uVar11) goto LAB_0030596c;
      }
      lVar12 = uVar11 - uVar15;
      puVar9 = puVar10 + uVar15;
      do {
        lVar12 = lVar12 + -1;
        uVar22 = *puVar9 * uVar22;
        puVar9 = puVar9 + 1;
      } while (lVar12 != 0);
    }
  }
LAB_0030596c:
  if ((int)uVar2 < (int)uVar1) {
    lVar12 = (long)(int)uVar2;
    uVar11 = lVar13 - lVar12;
    if ((int)uVar4 < 6) {
      if (uVar11 < 8) {
        uVar23 = 1;
        lVar16 = lVar12;
      }
      else {
        uVar15 = uVar11 & 0xfffffffffffffff8;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        lVar16 = uVar15 + lVar12;
        puVar9 = param_2 + lVar12 + 6;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar7 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar8 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar31;
        } while (uVar14 != 0);
        uVar23 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar11 == uVar15) goto LAB_00305a7c;
      }
      do {
        lVar12 = lVar16 + 1;
        uVar23 = param_2[lVar16 + 2] * uVar23;
        lVar16 = lVar12;
      } while (lVar12 < lVar13);
    }
    else {
      if (uVar11 < 8) {
        uVar23 = 1;
        lVar16 = lVar12;
      }
      else {
        uVar15 = uVar11 & 0xfffffffffffffff8;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        lVar16 = uVar15 + lVar12;
        puVar9 = puVar10 + lVar12 + 4;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar14 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar14 = uVar14 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar7 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar8 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar31;
        } while (uVar14 != 0);
        uVar23 = iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar11 == uVar15) goto LAB_00305a7c;
      }
      do {
        puVar9 = puVar10 + lVar16;
        lVar16 = lVar16 + 1;
        uVar23 = *puVar9 * uVar23;
      } while (lVar16 < lVar13);
    }
  }
  else {
    uVar23 = 1;
  }
LAB_00305a7c:
  if ((int)(uVar1 + 1) < (int)uVar4) {
    lVar13 = (long)(int)(uVar1 + 1);
    if ((int)uVar4 < 6) {
      uVar14 = (int)uVar4 - lVar13;
      if (uVar14 < 8) {
        uVar11 = 1;
        lVar12 = lVar13;
      }
      else {
        uVar15 = uVar14 & 0xfffffffffffffff8;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        lVar12 = uVar15 + lVar13;
        puVar9 = param_2 + lVar13 + 6;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar11 = uVar15;
        do {
          puVar10 = puVar9 + -4;
          puVar3 = puVar9 + -2;
          puVar7 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar10 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar3 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar7 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar31;
        } while (uVar11 != 0);
        uVar11 = (ulong)(uint)(iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27
                              );
        if (uVar14 == uVar15) goto LAB_00305b9c;
      }
      do {
        lVar13 = lVar12 + 1;
        uVar11 = (ulong)(param_2[lVar12 + 2] * (int)uVar11);
        lVar12 = lVar13;
      } while (lVar13 < (int)uVar4);
    }
    else {
      uVar14 = (ulong)uVar4 - lVar13;
      if (uVar14 < 8) {
        uVar11 = 1;
        lVar12 = lVar13;
      }
      else {
        uVar15 = uVar14 & 0xfffffffffffffff8;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        lVar12 = uVar15 + lVar13;
        puVar9 = puVar10 + lVar13 + 4;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar32 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar7 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar8 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar31;
        } while (uVar11 != 0);
        uVar11 = (ulong)(uint)(iVar28 * iVar24 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27
                              );
        if (uVar14 == uVar15) goto LAB_00305b9c;
      }
      do {
        puVar9 = puVar10 + lVar12;
        lVar12 = lVar12 + 1;
        uVar11 = (ulong)(*puVar9 * (int)uVar11);
      } while (lVar12 < (long)(ulong)uVar4);
    }
  }
  else {
    uVar11 = 1;
  }
LAB_00305b9c:
  if ((int)uVar2 < (int)uVar5) {
    lVar13 = (long)(int)uVar2;
    uVar15 = (int)uVar5 - lVar13;
    if (uVar15 < 2) {
      uVar14 = 1;
    }
    else {
      lVar12 = lVar13 * 4;
      uVar18 = uVar15 & 0xfffffffffffffffe;
      puVar10 = param_4 + lVar13;
      iVar24 = 1;
      lVar13 = uVar18 + lVar13;
      puVar9 = (uint *)(*(long *)(param_4 + 2) + lVar12);
      iVar25 = 1;
      uVar14 = uVar18;
      do {
        puVar10 = puVar10 + 2;
        puVar3 = puVar9;
        if ((int)uVar5 < 6) {
          puVar3 = puVar10;
        }
        puVar9 = puVar9 + 2;
        uVar14 = uVar14 - 2;
        iVar24 = *puVar3 * iVar24;
        iVar25 = puVar3[1] * iVar25;
      } while (uVar14 != 0);
      uVar14 = (ulong)(uint)(iVar25 * iVar24);
      if (uVar15 == uVar18) goto LAB_00305c60;
    }
    puVar9 = param_4 + lVar13 + 2;
    puVar10 = (uint *)(*(long *)(param_4 + 2) + lVar13 * 4);
    do {
      puVar3 = puVar10;
      if ((int)uVar5 < 6) {
        puVar3 = puVar9;
      }
      lVar13 = lVar13 + 1;
      puVar9 = puVar9 + 1;
      uVar14 = (ulong)(*puVar3 * (int)uVar14);
      puVar10 = puVar10 + 1;
    } while (lVar13 < (int)uVar5);
  }
  else {
    uVar14 = 1;
  }
LAB_00305c60:
  if ((0 < (int)uVar22) && (0 < (int)uVar23)) {
    uVar15 = (ulong)uVar23;
    lVar13 = (long)(int)uVar11 * (long)(int)uVar14;
    uVar18 = -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
    local_90 = 0;
    local_88 = param_7;
    local_68 = param_5;
    do {
      if (0 < (int)uVar14) {
        uVar19 = 0;
        pvVar20 = local_88;
        do {
          uVar17 = uVar14;
          __dest = pvVar20;
          plVar21 = local_68;
          do {
            memcpy(__dest,(void *)(param_3 +
                                  (*plVar21 + (uVar19 + local_90 * uVar15) * (long)iVar6) *
                                  (long)(int)uVar11 * 8),uVar18);
            uVar17 = uVar17 - 1;
            __dest = (void *)((long)__dest + uVar18);
            plVar21 = plVar21 + 1;
          } while (uVar17 != 0);
          uVar19 = uVar19 + 1;
          pvVar20 = (void *)((long)pvVar20 + lVar13 * 8);
        } while (uVar19 != uVar15);
      }
      local_68 = (long *)((long)local_68 + (-(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3));
      local_90 = local_90 + 1;
      local_88 = (void *)((long)local_88 + lVar13 * uVar15 * 8);
    } while (local_90 != uVar22);
  }
  return;
}


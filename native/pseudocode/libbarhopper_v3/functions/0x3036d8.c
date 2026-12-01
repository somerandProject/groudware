// rea decompile_all
// name: FUN_003036d8
// address: 0x3036d8
// body: available
// range: 0x3036d8-0x303c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003036d8(short *param_1,uint *param_2,long param_3,uint *param_4,int *param_5,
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
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  size_t __n;
  void *__dest;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  ulong local_88;
  void *local_80;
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
  lVar14 = (long)(int)uVar1;
  if ((int)uVar2 < 1) {
    uVar19 = 1;
  }
  else {
    uVar12 = (ulong)uVar2;
    if ((int)uVar5 < 6) {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar19 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        puVar9 = param_2 + 6;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar3 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar7 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar8 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        uVar19 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar15 == uVar12) goto LAB_00303858;
      }
      lVar13 = uVar12 - uVar15;
      puVar9 = param_2 + uVar15 + 2;
      do {
        lVar13 = lVar13 + -1;
        uVar19 = *puVar9 * uVar19;
        puVar9 = puVar9 + 1;
      } while (lVar13 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar19 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        puVar9 = puVar10 + 4;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar3 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar7 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar8 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        uVar19 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar15 == uVar12) goto LAB_00303858;
      }
      lVar13 = uVar12 - uVar15;
      puVar9 = puVar10 + uVar15;
      do {
        lVar13 = lVar13 + -1;
        uVar19 = *puVar9 * uVar19;
        puVar9 = puVar9 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_00303858:
  if ((int)uVar2 < (int)uVar1) {
    lVar13 = (long)(int)uVar2;
    uVar12 = lVar14 - lVar13;
    if ((int)uVar5 < 6) {
      if (uVar12 < 8) {
        uVar20 = 1;
        lVar16 = lVar13;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        lVar16 = uVar15 + lVar13;
        puVar9 = param_2 + lVar13 + 6;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar3 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar7 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar8 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        uVar20 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar12 == uVar15) goto LAB_00303968;
      }
      do {
        lVar13 = lVar16 + 1;
        uVar20 = param_2[lVar16 + 2] * uVar20;
        lVar16 = lVar13;
      } while (lVar13 < lVar14);
    }
    else {
      if (uVar12 < 8) {
        uVar20 = 1;
        lVar16 = lVar13;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        lVar16 = uVar15 + lVar13;
        puVar9 = puVar10 + lVar13 + 4;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar3 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar7 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar8 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        uVar20 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar12 == uVar15) goto LAB_00303968;
      }
      do {
        puVar9 = puVar10 + lVar16;
        lVar16 = lVar16 + 1;
        uVar20 = *puVar9 * uVar20;
      } while (lVar16 < lVar14);
    }
  }
  else {
    uVar20 = 1;
  }
LAB_00303968:
  if ((int)(uVar1 + 1) < (int)uVar5) {
    lVar14 = (long)(int)(uVar1 + 1);
    if ((int)uVar5 < 6) {
      uVar12 = (int)uVar5 - lVar14;
      if (uVar12 < 8) {
        iVar21 = 1;
        lVar13 = lVar14;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        lVar13 = uVar15 + lVar14;
        puVar9 = param_2 + lVar14 + 6;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar10 = puVar9 + -4;
          puVar3 = puVar9 + -2;
          puVar7 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar10 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar3 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar7 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        iVar21 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar12 == uVar15) goto LAB_00303a88;
      }
      do {
        lVar14 = lVar13 + 1;
        iVar21 = param_2[lVar13 + 2] * iVar21;
        lVar13 = lVar14;
      } while (lVar14 < (int)uVar5);
    }
    else {
      uVar12 = (ulong)uVar5 - lVar14;
      if (uVar12 < 8) {
        iVar21 = 1;
        lVar13 = lVar14;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        lVar13 = uVar15 + lVar14;
        puVar9 = puVar10 + lVar14 + 4;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar29 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar21 = (int)*(undefined8 *)puVar3 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar22;
          iVar23 = (int)*(undefined8 *)puVar7 * iVar23;
          iVar24 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar24;
          iVar25 = (int)uVar29 * iVar25;
          iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar8 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar28;
        } while (uVar11 != 0);
        iVar21 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar12 == uVar15) goto LAB_00303a88;
      }
      do {
        puVar9 = puVar10 + lVar13;
        lVar13 = lVar13 + 1;
        iVar21 = *puVar9 * iVar21;
      } while (lVar13 < (long)(ulong)uVar5);
    }
  }
  else {
    iVar21 = 1;
  }
LAB_00303a88:
  if ((int)uVar2 < (int)uVar6) {
    lVar14 = (long)(int)uVar2;
    uVar11 = (int)uVar6 - lVar14;
    if (uVar11 < 2) {
      uVar12 = 1;
    }
    else {
      lVar13 = lVar14 * 4;
      uVar15 = uVar11 & 0xfffffffffffffffe;
      puVar10 = param_4 + lVar14;
      iVar22 = 1;
      lVar14 = uVar15 + lVar14;
      puVar9 = (uint *)(*(long *)(param_4 + 2) + lVar13);
      iVar23 = 1;
      uVar12 = uVar15;
      do {
        puVar10 = puVar10 + 2;
        puVar3 = puVar9;
        if ((int)uVar6 < 6) {
          puVar3 = puVar10;
        }
        puVar9 = puVar9 + 2;
        uVar12 = uVar12 - 2;
        iVar22 = *puVar3 * iVar22;
        iVar23 = puVar3[1] * iVar23;
      } while (uVar12 != 0);
      uVar12 = (ulong)(uint)(iVar23 * iVar22);
      if (uVar11 == uVar15) goto LAB_00303b4c;
    }
    puVar9 = param_4 + lVar14 + 2;
    puVar10 = (uint *)(*(long *)(param_4 + 2) + lVar14 * 4);
    do {
      puVar3 = puVar10;
      if ((int)uVar6 < 6) {
        puVar3 = puVar9;
      }
      lVar14 = lVar14 + 1;
      puVar9 = puVar9 + 1;
      uVar12 = (ulong)(*puVar3 * (int)uVar12);
      puVar10 = puVar10 + 1;
    } while (lVar14 < (int)uVar6);
  }
  else {
    uVar12 = 1;
  }
LAB_00303b4c:
  if ((0 < (int)uVar19) && (0 < (int)uVar20)) {
    __n = (size_t)iVar21;
    lVar14 = __n * (long)(int)uVar12;
    local_88 = 0;
    local_80 = param_7;
    local_68 = param_5;
    do {
      if (0 < (int)uVar12) {
        uVar11 = 0;
        pvVar17 = local_80;
        do {
          __dest = pvVar17;
          piVar18 = local_68;
          uVar15 = uVar12;
          do {
            memcpy(__dest,(void *)(param_3 +
                                  ((long)*piVar18 +
                                  (long)(int)(iVar4 * ((int)uVar11 + (int)local_88 * uVar20))) * __n
                                  ),__n);
            uVar15 = uVar15 - 1;
            __dest = (void *)((long)__dest + __n);
            piVar18 = piVar18 + 1;
          } while (uVar15 != 0);
          uVar11 = uVar11 + 1;
          pvVar17 = (void *)((long)pvVar17 + lVar14);
        } while (uVar11 != uVar20);
      }
      local_68 = (int *)((long)local_68 + (-(uVar12 >> 0x1f) & 0xfffffffc00000000 | uVar12 << 2));
      local_88 = local_88 + 1;
      local_80 = (void *)((long)local_80 + lVar14 * (ulong)uVar20);
    } while (local_88 != uVar19);
  }
  return;
}


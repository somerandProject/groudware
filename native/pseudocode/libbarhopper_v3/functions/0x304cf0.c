// rea decompile_all
// name: FUN_00304cf0
// address: 0x304cf0
// body: available
// range: 0x304cf0-0x305263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00304cf0(short *param_1,uint *param_2,long param_3,uint *param_4,long *param_5,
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
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  void *pvVar17;
  size_t __n;
  void *__dest;
  long *plVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  ulong local_88;
  void *local_80;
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
  lVar14 = (long)(int)uVar1;
  if ((int)uVar2 < 1) {
    uVar20 = 1;
  }
  else {
    uVar12 = (ulong)uVar2;
    if ((int)uVar4 < 6) {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar20 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        puVar9 = param_2 + 6;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar3 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar7 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar8 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        uVar20 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar15 == uVar12) goto LAB_00304e70;
      }
      lVar13 = uVar12 - uVar15;
      puVar9 = param_2 + uVar15 + 2;
      do {
        lVar13 = lVar13 + -1;
        uVar20 = *puVar9 * uVar20;
        puVar9 = puVar9 + 1;
      } while (lVar13 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar20 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        puVar9 = puVar10 + 4;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar3 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar7 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar8 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        uVar20 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar15 == uVar12) goto LAB_00304e70;
      }
      lVar13 = uVar12 - uVar15;
      puVar9 = puVar10 + uVar15;
      do {
        lVar13 = lVar13 + -1;
        uVar20 = *puVar9 * uVar20;
        puVar9 = puVar9 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_00304e70:
  if ((int)uVar2 < (int)uVar1) {
    lVar13 = (long)(int)uVar2;
    uVar12 = lVar14 - lVar13;
    if ((int)uVar4 < 6) {
      if (uVar12 < 8) {
        uVar21 = 1;
        lVar16 = lVar13;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        lVar16 = uVar15 + lVar13;
        puVar9 = param_2 + lVar13 + 6;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar3 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar7 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar8 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        uVar21 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar12 == uVar15) goto LAB_00304f80;
      }
      do {
        lVar13 = lVar16 + 1;
        uVar21 = param_2[lVar16 + 2] * uVar21;
        lVar16 = lVar13;
      } while (lVar13 < lVar14);
    }
    else {
      if (uVar12 < 8) {
        uVar21 = 1;
        lVar16 = lVar13;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        lVar16 = uVar15 + lVar13;
        puVar9 = puVar10 + lVar13 + 4;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar3 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar7 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar8 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        uVar21 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar12 == uVar15) goto LAB_00304f80;
      }
      do {
        puVar9 = puVar10 + lVar16;
        lVar16 = lVar16 + 1;
        uVar21 = *puVar9 * uVar21;
      } while (lVar16 < lVar14);
    }
  }
  else {
    uVar21 = 1;
  }
LAB_00304f80:
  if ((int)(uVar1 + 1) < (int)uVar4) {
    lVar14 = (long)(int)(uVar1 + 1);
    if ((int)uVar4 < 6) {
      uVar12 = (int)uVar4 - lVar14;
      if (uVar12 < 8) {
        iVar22 = 1;
        lVar13 = lVar14;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        lVar13 = uVar15 + lVar14;
        puVar9 = param_2 + lVar14 + 6;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar10 = puVar9 + -4;
          puVar3 = puVar9 + -2;
          puVar7 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar10 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar10 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar3 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar7 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar12 == uVar15) goto LAB_003050a0;
      }
      do {
        lVar14 = lVar13 + 1;
        iVar22 = param_2[lVar13 + 2] * iVar22;
        lVar13 = lVar14;
      } while (lVar14 < (int)uVar4);
    }
    else {
      uVar12 = (ulong)uVar4 - lVar14;
      if (uVar12 < 8) {
        iVar22 = 1;
        lVar13 = lVar14;
      }
      else {
        uVar15 = uVar12 & 0xfffffffffffffff8;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        lVar13 = uVar15 + lVar14;
        puVar9 = puVar10 + lVar14 + 4;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        uVar11 = uVar15;
        do {
          puVar3 = puVar9 + -4;
          puVar7 = puVar9 + -2;
          puVar8 = puVar9 + 2;
          uVar30 = *(undefined8 *)puVar9;
          uVar11 = uVar11 - 8;
          puVar9 = puVar9 + 8;
          iVar22 = (int)*(undefined8 *)puVar3 * iVar22;
          iVar23 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar23;
          iVar24 = (int)*(undefined8 *)puVar7 * iVar24;
          iVar25 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar25;
          iVar26 = (int)uVar30 * iVar26;
          iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar8 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar29;
        } while (uVar11 != 0);
        iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
        if (uVar12 == uVar15) goto LAB_003050a0;
      }
      do {
        puVar9 = puVar10 + lVar13;
        lVar13 = lVar13 + 1;
        iVar22 = *puVar9 * iVar22;
      } while (lVar13 < (long)(ulong)uVar4);
    }
  }
  else {
    iVar22 = 1;
  }
LAB_003050a0:
  if ((int)uVar2 < (int)uVar5) {
    lVar14 = (long)(int)uVar2;
    uVar11 = (int)uVar5 - lVar14;
    if (uVar11 < 2) {
      uVar12 = 1;
    }
    else {
      lVar13 = lVar14 * 4;
      uVar15 = uVar11 & 0xfffffffffffffffe;
      puVar10 = param_4 + lVar14;
      iVar23 = 1;
      lVar14 = uVar15 + lVar14;
      puVar9 = (uint *)(*(long *)(param_4 + 2) + lVar13);
      iVar24 = 1;
      uVar12 = uVar15;
      do {
        puVar10 = puVar10 + 2;
        puVar3 = puVar9;
        if ((int)uVar5 < 6) {
          puVar3 = puVar10;
        }
        puVar9 = puVar9 + 2;
        uVar12 = uVar12 - 2;
        iVar23 = *puVar3 * iVar23;
        iVar24 = puVar3[1] * iVar24;
      } while (uVar12 != 0);
      uVar12 = (ulong)(uint)(iVar24 * iVar23);
      if (uVar11 == uVar15) goto LAB_00305164;
    }
    puVar9 = param_4 + lVar14 + 2;
    puVar10 = (uint *)(*(long *)(param_4 + 2) + lVar14 * 4);
    do {
      puVar3 = puVar10;
      if ((int)uVar5 < 6) {
        puVar3 = puVar9;
      }
      lVar14 = lVar14 + 1;
      puVar9 = puVar9 + 1;
      uVar12 = (ulong)(*puVar3 * (int)uVar12);
      puVar10 = puVar10 + 1;
    } while (lVar14 < (int)uVar5);
  }
  else {
    uVar12 = 1;
  }
LAB_00305164:
  if ((0 < (int)uVar20) && (0 < (int)uVar21)) {
    __n = (size_t)iVar22;
    uVar11 = (ulong)uVar21;
    lVar14 = __n * (long)(int)uVar12;
    local_88 = 0;
    local_80 = param_7;
    local_68 = param_5;
    do {
      if (0 < (int)uVar12) {
        uVar15 = 0;
        pvVar17 = local_80;
        do {
          __dest = pvVar17;
          plVar18 = local_68;
          uVar19 = uVar12;
          do {
            memcpy(__dest,(void *)(param_3 +
                                  (*plVar18 + (uVar15 + local_88 * uVar11) * (long)iVar6) * __n),__n
                  );
            uVar19 = uVar19 - 1;
            __dest = (void *)((long)__dest + __n);
            plVar18 = plVar18 + 1;
          } while (uVar19 != 0);
          uVar15 = uVar15 + 1;
          pvVar17 = (void *)((long)pvVar17 + lVar14);
        } while (uVar15 != uVar11);
      }
      local_68 = (long *)((long)local_68 + (-(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3));
      local_88 = local_88 + 1;
      local_80 = (void *)((long)local_80 + lVar14 * uVar11);
    } while (local_88 != uVar20);
  }
  return;
}


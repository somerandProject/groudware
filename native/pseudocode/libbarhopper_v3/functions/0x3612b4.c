// rea decompile_all
// name: FUN_003612b4
// address: 0x3612b4
// body: available
// range: 0x3612b4-0x361a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003612b4(long param_1,uint param_2,uint param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  int local_10c;
  long local_108;
  long local_f8;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_a8;
  long local_a0;
  
  uVar4 = param_2;
  if ((int)param_3 <= (int)param_2) {
    uVar4 = param_3;
  }
  uVar5 = param_2;
  if ((int)param_2 <= (int)param_3) {
    uVar5 = param_3;
  }
  if ((int)uVar4 < 1) {
    uVar25 = 1;
  }
  else {
    uVar11 = (ulong)uVar4;
    if (*param_4 < 6) {
      if (uVar4 < 8) {
        uVar15 = 0;
        uVar25 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        piVar13 = param_4 + 6;
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar16 = uVar15;
        do {
          piVar17 = piVar13 + -4;
          piVar18 = piVar13 + -2;
          piVar2 = piVar13 + 2;
          uVar35 = *(undefined8 *)piVar13;
          uVar16 = uVar16 - 8;
          piVar13 = piVar13 + 8;
          iVar24 = (int)*(undefined8 *)piVar17 * iVar24;
          iVar26 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar26;
          iVar28 = (int)*(undefined8 *)piVar18 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)piVar2 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar33;
        } while (uVar16 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar15 == uVar11) goto LAB_003613fc;
      }
      lVar12 = uVar11 - uVar15;
      piVar13 = param_4 + uVar15 + 2;
      do {
        lVar12 = lVar12 + -1;
        uVar25 = *piVar13 * uVar25;
        piVar13 = piVar13 + 1;
      } while (lVar12 != 0);
    }
    else {
      if (uVar4 < 8) {
        uVar15 = 0;
        uVar25 = 1;
      }
      else {
        uVar15 = uVar11 & 0xfffffff8;
        puVar10 = (undefined8 *)(*(long *)(param_4 + 2) + 0x10);
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar16 = uVar15;
        do {
          puVar1 = puVar10 + -2;
          puVar6 = puVar10 + -1;
          puVar7 = puVar10 + 1;
          uVar35 = *puVar10;
          uVar16 = uVar16 - 8;
          puVar10 = puVar10 + 4;
          iVar24 = (int)*puVar1 * iVar24;
          iVar26 = (int)((ulong)*puVar1 >> 0x20) * iVar26;
          iVar28 = (int)*puVar6 * iVar28;
          iVar29 = (int)((ulong)*puVar6 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*puVar7 * iVar32;
          iVar33 = (int)((ulong)*puVar7 >> 0x20) * iVar33;
        } while (uVar16 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar15 == uVar11) goto LAB_003613fc;
      }
      lVar12 = uVar11 - uVar15;
      piVar13 = (int *)(*(long *)(param_4 + 2) + uVar15 * 4);
      do {
        lVar12 = lVar12 + -1;
        uVar25 = *piVar13 * uVar25;
        piVar13 = piVar13 + 1;
      } while (lVar12 != 0);
    }
  }
LAB_003613fc:
  iVar24 = *param_4;
  if ((int)(uVar4 + 1) < (int)uVar5) {
    lVar12 = (long)(int)(uVar4 + 1);
    uVar27 = (uVar5 - uVar4) - 2;
    uVar11 = (ulong)uVar27 + 1;
    if (iVar24 < 6) {
      if (uVar27 < 7) {
        uVar27 = 1;
        lVar8 = lVar12;
      }
      else {
        uVar15 = uVar11 & 0x1fffffff8;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar8 = uVar15 + lVar12;
        piVar13 = param_4 + lVar12 + 6;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar16 = uVar15;
        do {
          piVar17 = piVar13 + -4;
          piVar18 = piVar13 + -2;
          piVar2 = piVar13 + 2;
          uVar35 = *(undefined8 *)piVar13;
          uVar16 = uVar16 - 8;
          piVar13 = piVar13 + 8;
          iVar26 = (int)*(undefined8 *)piVar17 * iVar26;
          iVar28 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)piVar18 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)piVar18 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*(undefined8 *)piVar2 * iVar33;
          iVar34 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar34;
        } while (uVar16 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar11 == uVar15) goto LAB_00361530;
      }
      iVar26 = uVar5 - (int)lVar8;
      piVar13 = param_4 + lVar8 + 2;
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar13 * uVar27;
        piVar13 = piVar13 + 1;
      } while (iVar26 != 0);
    }
    else {
      if (uVar27 < 7) {
        uVar27 = 1;
      }
      else {
        uVar15 = uVar11 & 0x1fffffff8;
        lVar8 = lVar12 * 4;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar12 = uVar15 + lVar12;
        puVar10 = (undefined8 *)(*(long *)(param_4 + 2) + lVar8 + 0x10);
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar16 = uVar15;
        do {
          puVar1 = puVar10 + -2;
          puVar6 = puVar10 + -1;
          puVar7 = puVar10 + 1;
          uVar35 = *puVar10;
          uVar16 = uVar16 - 8;
          puVar10 = puVar10 + 4;
          iVar26 = (int)*puVar1 * iVar26;
          iVar28 = (int)((ulong)*puVar1 >> 0x20) * iVar28;
          iVar29 = (int)*puVar6 * iVar29;
          iVar30 = (int)((ulong)*puVar6 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*puVar7 * iVar33;
          iVar34 = (int)((ulong)*puVar7 >> 0x20) * iVar34;
        } while (uVar16 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar11 == uVar15) goto LAB_00361530;
      }
      iVar26 = uVar5 - (int)lVar12;
      piVar13 = (int *)(*(long *)(param_4 + 2) + lVar12 * 4);
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar13 * uVar27;
        piVar13 = piVar13 + 1;
      } while (iVar26 != 0);
    }
  }
  else {
    uVar27 = 1;
  }
LAB_00361530:
  piVar13 = *(int **)(param_4 + 2);
  if ((int)(uVar5 + 1) < iVar24) {
    lVar12 = (long)(int)(uVar5 + 1);
    uVar16 = iVar24 - lVar12;
    if (uVar16 < 2) {
      uVar11 = 1;
      lVar8 = lVar12;
    }
    else {
      uVar15 = uVar16 & 0xfffffffffffffffe;
      piVar18 = param_4 + lVar12;
      iVar26 = 1;
      lVar8 = uVar15 + lVar12;
      piVar17 = piVar13 + lVar12;
      iVar28 = 1;
      uVar11 = uVar15;
      do {
        piVar18 = piVar18 + 2;
        piVar2 = piVar17;
        if (iVar24 < 6) {
          piVar2 = piVar18;
        }
        piVar17 = piVar17 + 2;
        uVar11 = uVar11 - 2;
        iVar26 = *piVar2 * iVar26;
        iVar28 = piVar2[1] * iVar28;
      } while (uVar11 != 0);
      uVar11 = (ulong)(uint)(iVar28 * iVar26);
      if (uVar16 == uVar15) goto LAB_003615fc;
    }
    piVar17 = param_4 + lVar8 + 2;
    piVar18 = piVar13 + lVar8;
    do {
      piVar2 = piVar18;
      if (iVar24 < 6) {
        piVar2 = piVar17;
      }
      lVar8 = lVar8 + 1;
      piVar17 = piVar17 + 1;
      uVar11 = (ulong)(uint)(*piVar2 * (int)uVar11);
      piVar18 = piVar18 + 1;
    } while (lVar8 < iVar24);
  }
  else {
    uVar11 = 1;
  }
LAB_003615fc:
  piVar17 = piVar13;
  if (iVar24 < 6) {
    piVar17 = param_4 + 2;
  }
  if (iVar24 < 6) {
    piVar13 = param_4 + 2;
  }
  uVar4 = *(uint *)((long)piVar17 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  uVar5 = *(uint *)((long)piVar13 +
                   (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2));
  lVar12 = (long)(int)uVar5;
  iVar24 = (int)uVar11;
  local_f8 = param_5;
  if ((int)param_2 < (int)param_3) {
    if (0 < (int)uVar25) {
      lVar8 = (long)(int)uVar27 * (long)iVar24 * lVar12;
      lVar14 = iVar24 * lVar12;
      lVar12 = (long)(int)uVar27 * (long)iVar24 * (long)(int)uVar4 * lVar12;
      local_c0 = 0;
      uVar16 = 0;
      local_c8._0_4_ = -1;
      do {
        if ((0 < (int)uVar4) && (0 < (int)uVar27)) {
          uVar15 = 0;
          local_a8 = local_f8;
          local_a0 = local_c0;
          iVar26 = (int)local_c8;
          do {
            if (0 < (int)uVar5) {
              uVar22 = 0;
              lVar20 = local_a8;
              lVar21 = local_a0;
              do {
                lVar23 = 0;
                uVar19 = 0;
                do {
                  iVar28 = (int)*(undefined8 *)(param_1 + uVar19 * 8);
                  if ((long)(iVar28 + -1) < (long)uVar15) {
                    lVar9 = lVar21 + lVar23;
                  }
                  else {
                    lVar9 = (long)(int)(((int)uVar19 +
                                        uVar5 * ((int)uVar22 + uVar27 * (iVar26 + iVar28))) * iVar24
                                       );
                  }
                  memcpy((void *)(param_7 + lVar9 * 8),(void *)(lVar20 + lVar23 * 8),
                         -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3);
                  uVar19 = uVar19 + 1;
                  lVar23 = lVar23 + iVar24;
                } while (uVar5 != uVar19);
                uVar22 = uVar22 + 1;
                lVar20 = lVar20 + lVar14 * 8;
                lVar21 = lVar21 + lVar14;
              } while (uVar22 != uVar27);
            }
            uVar15 = uVar15 + 1;
            iVar26 = iVar26 + -1;
            local_a8 = local_a8 + lVar8 * 8;
            local_a0 = local_a0 + lVar8;
          } while (uVar15 != uVar4);
        }
        uVar16 = uVar16 + 1;
        local_c8._0_4_ = (int)local_c8 + uVar4;
        local_f8 = local_f8 + lVar12 * 8;
        local_c0 = local_c0 + lVar12;
      } while (uVar16 != uVar25);
    }
  }
  else if (((int)param_3 < (int)param_2) && (0 < (int)uVar25)) {
    lVar8 = (long)(int)uVar27 * (long)iVar24 * lVar12;
    lVar14 = iVar24 * lVar12;
    lVar12 = (long)(int)uVar27 * (long)iVar24 * (long)(int)uVar4 * lVar12;
    uVar16 = 0;
    local_108 = 0;
    local_10c = 0;
    do {
      if ((0 < (int)uVar4) && (0 < (int)uVar27)) {
        local_c0 = local_108;
        local_b8 = 0;
        local_c8 = local_f8;
        iVar26 = local_10c;
        do {
          if (0 < (int)uVar5) {
            uVar15 = 0;
            lVar23 = *(long *)(param_1 + local_b8 * 8) << 0x20;
            lVar20 = lVar23 + -0x100000000;
            lVar23 = 0x100000000 - lVar23;
            lVar21 = lVar20;
            if (lVar20 < 0) {
              lVar21 = -1;
            }
            lVar9 = lVar20;
            if (lVar20 <= lVar23) {
              lVar9 = lVar23;
            }
            iVar28 = (int)lVar21;
            if (0 < lVar21) {
              iVar28 = 1;
            }
            iVar28 = iVar24 * (iVar26 + iVar28 * (int)((ulong)lVar9 >> 0x20));
            lVar23 = local_c0;
            lVar21 = local_c8;
            do {
              lVar9 = 0;
              uVar22 = 0;
              iVar29 = iVar28;
              do {
                lVar3 = lVar23 + lVar9;
                if ((long)uVar22 <= lVar20 >> 0x20) {
                  lVar3 = (long)iVar29;
                }
                memcpy((void *)(param_7 + lVar3 * 8),(void *)(lVar21 + lVar9 * 8),
                       -(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3);
                uVar22 = uVar22 + 1;
                iVar29 = iVar29 - iVar24;
                lVar9 = lVar9 + iVar24;
              } while (uVar5 != uVar22);
              iVar28 = iVar28 + iVar24 * uVar5;
              uVar15 = uVar15 + 1;
              lVar21 = lVar21 + lVar14 * 8;
              lVar23 = lVar23 + lVar14;
            } while (uVar15 != uVar27);
          }
          iVar26 = iVar26 + uVar27 * uVar5;
          local_b8 = local_b8 + 1;
          local_c8 = local_c8 + lVar8 * 8;
          local_c0 = local_c0 + lVar8;
        } while (local_b8 != uVar4);
      }
      local_10c = local_10c + uVar27 * uVar4 * uVar5;
      uVar16 = uVar16 + 1;
      local_f8 = local_f8 + lVar12 * 8;
      local_108 = local_108 + lVar12;
    } while (uVar16 != uVar25);
  }
  return;
}


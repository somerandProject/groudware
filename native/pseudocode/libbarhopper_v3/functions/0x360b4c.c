// rea decompile_all
// name: FUN_00360b4c
// address: 0x360b4c
// body: available
// range: 0x360b4c-0x3612b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00360b4c(long param_1,uint param_2,uint param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  int local_10c;
  long local_108;
  long local_f8;
  long local_c8;
  long local_c0;
  ulong local_b8;
  long local_a8;
  long local_a0;
  
  uVar3 = param_2;
  if ((int)param_3 <= (int)param_2) {
    uVar3 = param_3;
  }
  uVar4 = param_2;
  if ((int)param_2 <= (int)param_3) {
    uVar4 = param_3;
  }
  if ((int)uVar3 < 1) {
    uVar24 = 1;
  }
  else {
    uVar10 = (ulong)uVar3;
    if (*param_4 < 6) {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar24 = 1;
      }
      else {
        uVar14 = uVar10 & 0xfffffff8;
        piVar12 = param_4 + 6;
        iVar23 = 1;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar15 = uVar14;
        do {
          piVar16 = piVar12 + -4;
          piVar17 = piVar12 + -2;
          piVar2 = piVar12 + 2;
          uVar34 = *(undefined8 *)piVar12;
          uVar15 = uVar15 - 8;
          piVar12 = piVar12 + 8;
          iVar23 = (int)*(undefined8 *)piVar16 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar25;
          iVar27 = (int)*(undefined8 *)piVar17 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar28;
          iVar29 = (int)uVar34 * iVar29;
          iVar30 = (int)((ulong)uVar34 >> 0x20) * iVar30;
          iVar31 = (int)*(undefined8 *)piVar2 * iVar31;
          iVar32 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar32;
        } while (uVar15 != 0);
        uVar24 = iVar29 * iVar23 * iVar31 * iVar27 * iVar30 * iVar25 * iVar32 * iVar28;
        if (uVar14 == uVar10) goto LAB_00360c94;
      }
      lVar11 = uVar10 - uVar14;
      piVar12 = param_4 + uVar14 + 2;
      do {
        lVar11 = lVar11 + -1;
        uVar24 = *piVar12 * uVar24;
        piVar12 = piVar12 + 1;
      } while (lVar11 != 0);
    }
    else {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar24 = 1;
      }
      else {
        uVar14 = uVar10 & 0xfffffff8;
        puVar9 = (undefined8 *)(*(long *)(param_4 + 2) + 0x10);
        iVar23 = 1;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar15 = uVar14;
        do {
          puVar1 = puVar9 + -2;
          puVar5 = puVar9 + -1;
          puVar6 = puVar9 + 1;
          uVar34 = *puVar9;
          uVar15 = uVar15 - 8;
          puVar9 = puVar9 + 4;
          iVar23 = (int)*puVar1 * iVar23;
          iVar25 = (int)((ulong)*puVar1 >> 0x20) * iVar25;
          iVar27 = (int)*puVar5 * iVar27;
          iVar28 = (int)((ulong)*puVar5 >> 0x20) * iVar28;
          iVar29 = (int)uVar34 * iVar29;
          iVar30 = (int)((ulong)uVar34 >> 0x20) * iVar30;
          iVar31 = (int)*puVar6 * iVar31;
          iVar32 = (int)((ulong)*puVar6 >> 0x20) * iVar32;
        } while (uVar15 != 0);
        uVar24 = iVar29 * iVar23 * iVar31 * iVar27 * iVar30 * iVar25 * iVar32 * iVar28;
        if (uVar14 == uVar10) goto LAB_00360c94;
      }
      lVar11 = uVar10 - uVar14;
      piVar12 = (int *)(*(long *)(param_4 + 2) + uVar14 * 4);
      do {
        lVar11 = lVar11 + -1;
        uVar24 = *piVar12 * uVar24;
        piVar12 = piVar12 + 1;
      } while (lVar11 != 0);
    }
  }
LAB_00360c94:
  iVar23 = *param_4;
  if ((int)(uVar3 + 1) < (int)uVar4) {
    lVar11 = (long)(int)(uVar3 + 1);
    uVar26 = (uVar4 - uVar3) - 2;
    uVar10 = (ulong)uVar26 + 1;
    if (iVar23 < 6) {
      if (uVar26 < 7) {
        uVar26 = 1;
        lVar7 = lVar11;
      }
      else {
        uVar14 = uVar10 & 0x1fffffff8;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar7 = uVar14 + lVar11;
        piVar12 = param_4 + lVar11 + 6;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar15 = uVar14;
        do {
          piVar16 = piVar12 + -4;
          piVar17 = piVar12 + -2;
          piVar2 = piVar12 + 2;
          uVar34 = *(undefined8 *)piVar12;
          uVar15 = uVar15 - 8;
          piVar12 = piVar12 + 8;
          iVar25 = (int)*(undefined8 *)piVar16 * iVar25;
          iVar27 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)piVar17 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)piVar2 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar33;
        } while (uVar15 != 0);
        uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar10 == uVar14) goto LAB_00360dc8;
      }
      iVar25 = uVar4 - (int)lVar7;
      piVar12 = param_4 + lVar7 + 2;
      do {
        iVar25 = iVar25 + -1;
        uVar26 = *piVar12 * uVar26;
        piVar12 = piVar12 + 1;
      } while (iVar25 != 0);
    }
    else {
      if (uVar26 < 7) {
        uVar26 = 1;
      }
      else {
        uVar14 = uVar10 & 0x1fffffff8;
        lVar7 = lVar11 * 4;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar11 = uVar14 + lVar11;
        puVar9 = (undefined8 *)(*(long *)(param_4 + 2) + lVar7 + 0x10);
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar15 = uVar14;
        do {
          puVar1 = puVar9 + -2;
          puVar5 = puVar9 + -1;
          puVar6 = puVar9 + 1;
          uVar34 = *puVar9;
          uVar15 = uVar15 - 8;
          puVar9 = puVar9 + 4;
          iVar25 = (int)*puVar1 * iVar25;
          iVar27 = (int)((ulong)*puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*puVar5 * iVar28;
          iVar29 = (int)((ulong)*puVar5 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*puVar6 * iVar32;
          iVar33 = (int)((ulong)*puVar6 >> 0x20) * iVar33;
        } while (uVar15 != 0);
        uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar10 == uVar14) goto LAB_00360dc8;
      }
      iVar25 = uVar4 - (int)lVar11;
      piVar12 = (int *)(*(long *)(param_4 + 2) + lVar11 * 4);
      do {
        iVar25 = iVar25 + -1;
        uVar26 = *piVar12 * uVar26;
        piVar12 = piVar12 + 1;
      } while (iVar25 != 0);
    }
  }
  else {
    uVar26 = 1;
  }
LAB_00360dc8:
  piVar12 = *(int **)(param_4 + 2);
  if ((int)(uVar4 + 1) < iVar23) {
    lVar11 = (long)(int)(uVar4 + 1);
    uVar15 = iVar23 - lVar11;
    if (uVar15 < 2) {
      uVar10 = 1;
      lVar7 = lVar11;
    }
    else {
      uVar14 = uVar15 & 0xfffffffffffffffe;
      piVar17 = param_4 + lVar11;
      iVar25 = 1;
      lVar7 = uVar14 + lVar11;
      piVar16 = piVar12 + lVar11;
      iVar27 = 1;
      uVar10 = uVar14;
      do {
        piVar17 = piVar17 + 2;
        piVar2 = piVar16;
        if (iVar23 < 6) {
          piVar2 = piVar17;
        }
        piVar16 = piVar16 + 2;
        uVar10 = uVar10 - 2;
        iVar25 = *piVar2 * iVar25;
        iVar27 = piVar2[1] * iVar27;
      } while (uVar10 != 0);
      uVar10 = (ulong)(uint)(iVar27 * iVar25);
      if (uVar15 == uVar14) goto LAB_00360e94;
    }
    piVar16 = param_4 + lVar7 + 2;
    piVar17 = piVar12 + lVar7;
    do {
      piVar2 = piVar17;
      if (iVar23 < 6) {
        piVar2 = piVar16;
      }
      lVar7 = lVar7 + 1;
      piVar16 = piVar16 + 1;
      uVar10 = (ulong)(uint)(*piVar2 * (int)uVar10);
      piVar17 = piVar17 + 1;
    } while (lVar7 < iVar23);
  }
  else {
    uVar10 = 1;
  }
LAB_00360e94:
  piVar16 = piVar12;
  if (iVar23 < 6) {
    piVar16 = param_4 + 2;
  }
  if (iVar23 < 6) {
    piVar12 = param_4 + 2;
  }
  uVar3 = *(uint *)((long)piVar16 +
                   (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
  uVar4 = *(uint *)((long)piVar12 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  lVar11 = (long)(int)uVar4;
  iVar23 = (int)uVar10;
  local_f8 = param_5;
  if ((int)param_2 < (int)param_3) {
    if (0 < (int)uVar24) {
      lVar7 = (long)(int)uVar26 * (long)iVar23 * lVar11;
      lVar13 = iVar23 * lVar11;
      lVar11 = (long)(int)uVar26 * (long)iVar23 * (long)(int)uVar3 * lVar11;
      local_c0 = 0;
      uVar15 = 0;
      local_c8._0_4_ = -1;
      do {
        if ((0 < (int)uVar3) && (0 < (int)uVar26)) {
          uVar14 = 0;
          local_a8 = local_f8;
          local_a0 = local_c0;
          iVar25 = (int)local_c8;
          do {
            if (0 < (int)uVar4) {
              uVar22 = 0;
              lVar19 = local_a8;
              lVar20 = local_a0;
              do {
                lVar21 = 0;
                uVar18 = 0;
                do {
                  iVar27 = *(int *)(param_1 + uVar18 * 4);
                  if ((long)uVar14 < (long)iVar27) {
                    lVar8 = (long)(int)(((int)uVar18 +
                                        uVar4 * ((int)uVar22 + uVar26 * (iVar25 + iVar27))) * iVar23
                                       );
                  }
                  else {
                    lVar8 = lVar20 + lVar21;
                  }
                  memcpy((void *)(param_7 + lVar8 * 8),(void *)(lVar19 + lVar21 * 8),
                         -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3);
                  uVar18 = uVar18 + 1;
                  lVar21 = lVar21 + iVar23;
                } while (uVar4 != uVar18);
                uVar22 = uVar22 + 1;
                lVar19 = lVar19 + lVar13 * 8;
                lVar20 = lVar20 + lVar13;
              } while (uVar22 != uVar26);
            }
            uVar14 = uVar14 + 1;
            iVar25 = iVar25 + -1;
            local_a8 = local_a8 + lVar7 * 8;
            local_a0 = local_a0 + lVar7;
          } while (uVar14 != uVar3);
        }
        uVar15 = uVar15 + 1;
        local_c8._0_4_ = (int)local_c8 + uVar3;
        local_f8 = local_f8 + lVar11 * 8;
        local_c0 = local_c0 + lVar11;
      } while (uVar15 != uVar24);
    }
  }
  else if (((int)param_3 < (int)param_2) && (0 < (int)uVar24)) {
    lVar13 = (long)(int)uVar26 * (long)iVar23 * lVar11;
    lVar7 = (long)(int)uVar26 * (long)iVar23 * (long)(int)uVar3 * lVar11;
    lVar11 = iVar23 * lVar11;
    uVar15 = 0;
    local_108 = 0;
    local_10c = -1;
    do {
      if ((0 < (int)uVar3) && (0 < (int)uVar26)) {
        local_c0 = local_108;
        local_b8 = 0;
        local_c8 = local_f8;
        iVar25 = local_10c;
        do {
          if (0 < (int)uVar4) {
            uVar14 = 0;
            iVar28 = *(int *)(param_1 + local_b8 * 4);
            iVar27 = iVar23 * (iVar28 + iVar25);
            lVar20 = local_c0;
            lVar19 = local_c8;
            do {
              lVar21 = 0;
              uVar22 = 0;
              iVar29 = iVar27;
              do {
                lVar8 = (long)iVar29;
                if ((long)iVar28 <= (long)uVar22) {
                  lVar8 = lVar20 + lVar21;
                }
                memcpy((void *)(param_7 + lVar8 * 8),(void *)(lVar19 + lVar21 * 8),
                       -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3);
                uVar22 = uVar22 + 1;
                iVar29 = iVar29 - iVar23;
                lVar21 = lVar21 + iVar23;
              } while (uVar4 != uVar22);
              iVar27 = iVar27 + iVar23 * uVar4;
              uVar14 = uVar14 + 1;
              lVar19 = lVar19 + lVar11 * 8;
              lVar20 = lVar20 + lVar11;
            } while (uVar14 != uVar26);
          }
          iVar25 = iVar25 + uVar26 * uVar4;
          local_b8 = local_b8 + 1;
          local_c8 = local_c8 + lVar13 * 8;
          local_c0 = local_c0 + lVar13;
        } while (local_b8 != uVar3);
      }
      local_10c = local_10c + uVar26 * uVar3 * uVar4;
      uVar15 = uVar15 + 1;
      local_f8 = local_f8 + lVar7 * 8;
      local_108 = local_108 + lVar7;
    } while (uVar15 != uVar24);
  }
  return;
}


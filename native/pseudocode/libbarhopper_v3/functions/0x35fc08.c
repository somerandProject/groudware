// rea decompile_all
// name: FUN_0035fc08
// address: 0x35fc08
// body: available
// range: 0x35fc08-0x36039b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035fc08(long param_1,uint param_2,uint param_3,int *param_4,void *param_5,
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
  void *pvVar21;
  ulong uVar22;
  void *pvVar23;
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
  void *local_f8;
  int local_cc;
  void *local_c8;
  long local_c0;
  ulong local_b8;
  void *local_b0;
  long local_a8;
  
  uVar3 = param_2;
  if ((int)param_3 <= (int)param_2) {
    uVar3 = param_3;
  }
  uVar4 = param_2;
  if ((int)param_2 <= (int)param_3) {
    uVar4 = param_3;
  }
  if ((int)uVar3 < 1) {
    uVar25 = 1;
  }
  else {
    uVar10 = (ulong)uVar3;
    if (*param_4 < 6) {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar25 = 1;
      }
      else {
        uVar14 = uVar10 & 0xfffffff8;
        piVar12 = param_4 + 6;
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar15 = uVar14;
        do {
          piVar16 = piVar12 + -4;
          piVar17 = piVar12 + -2;
          piVar2 = piVar12 + 2;
          uVar35 = *(undefined8 *)piVar12;
          uVar15 = uVar15 - 8;
          piVar12 = piVar12 + 8;
          iVar24 = (int)*(undefined8 *)piVar16 * iVar24;
          iVar26 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar26;
          iVar28 = (int)*(undefined8 *)piVar17 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)piVar2 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar33;
        } while (uVar15 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar14 == uVar10) goto LAB_0035fd50;
      }
      lVar11 = uVar10 - uVar14;
      piVar12 = param_4 + uVar14 + 2;
      do {
        lVar11 = lVar11 + -1;
        uVar25 = *piVar12 * uVar25;
        piVar12 = piVar12 + 1;
      } while (lVar11 != 0);
    }
    else {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar25 = 1;
      }
      else {
        uVar14 = uVar10 & 0xfffffff8;
        puVar9 = (undefined8 *)(*(long *)(param_4 + 2) + 0x10);
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar15 = uVar14;
        do {
          puVar1 = puVar9 + -2;
          puVar5 = puVar9 + -1;
          puVar6 = puVar9 + 1;
          uVar35 = *puVar9;
          uVar15 = uVar15 - 8;
          puVar9 = puVar9 + 4;
          iVar24 = (int)*puVar1 * iVar24;
          iVar26 = (int)((ulong)*puVar1 >> 0x20) * iVar26;
          iVar28 = (int)*puVar5 * iVar28;
          iVar29 = (int)((ulong)*puVar5 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*puVar6 * iVar32;
          iVar33 = (int)((ulong)*puVar6 >> 0x20) * iVar33;
        } while (uVar15 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar14 == uVar10) goto LAB_0035fd50;
      }
      lVar11 = uVar10 - uVar14;
      piVar12 = (int *)(*(long *)(param_4 + 2) + uVar14 * 4);
      do {
        lVar11 = lVar11 + -1;
        uVar25 = *piVar12 * uVar25;
        piVar12 = piVar12 + 1;
      } while (lVar11 != 0);
    }
  }
LAB_0035fd50:
  iVar24 = *param_4;
  if ((int)(uVar3 + 1) < (int)uVar4) {
    lVar11 = (long)(int)(uVar3 + 1);
    uVar27 = (uVar4 - uVar3) - 2;
    uVar10 = (ulong)uVar27 + 1;
    if (iVar24 < 6) {
      if (uVar27 < 7) {
        uVar27 = 1;
        lVar7 = lVar11;
      }
      else {
        uVar14 = uVar10 & 0x1fffffff8;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar7 = uVar14 + lVar11;
        piVar12 = param_4 + lVar11 + 6;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar15 = uVar14;
        do {
          piVar16 = piVar12 + -4;
          piVar17 = piVar12 + -2;
          piVar2 = piVar12 + 2;
          uVar35 = *(undefined8 *)piVar12;
          uVar15 = uVar15 - 8;
          piVar12 = piVar12 + 8;
          iVar26 = (int)*(undefined8 *)piVar16 * iVar26;
          iVar28 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)piVar17 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*(undefined8 *)piVar2 * iVar33;
          iVar34 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar34;
        } while (uVar15 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar10 == uVar14) goto LAB_0035fe84;
      }
      iVar26 = uVar4 - (int)lVar7;
      piVar12 = param_4 + lVar7 + 2;
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar12 * uVar27;
        piVar12 = piVar12 + 1;
      } while (iVar26 != 0);
    }
    else {
      if (uVar27 < 7) {
        uVar27 = 1;
      }
      else {
        uVar14 = uVar10 & 0x1fffffff8;
        lVar7 = lVar11 * 4;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar11 = uVar14 + lVar11;
        puVar9 = (undefined8 *)(*(long *)(param_4 + 2) + lVar7 + 0x10);
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar15 = uVar14;
        do {
          puVar1 = puVar9 + -2;
          puVar5 = puVar9 + -1;
          puVar6 = puVar9 + 1;
          uVar35 = *puVar9;
          uVar15 = uVar15 - 8;
          puVar9 = puVar9 + 4;
          iVar26 = (int)*puVar1 * iVar26;
          iVar28 = (int)((ulong)*puVar1 >> 0x20) * iVar28;
          iVar29 = (int)*puVar5 * iVar29;
          iVar30 = (int)((ulong)*puVar5 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*puVar6 * iVar33;
          iVar34 = (int)((ulong)*puVar6 >> 0x20) * iVar34;
        } while (uVar15 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar10 == uVar14) goto LAB_0035fe84;
      }
      iVar26 = uVar4 - (int)lVar11;
      piVar12 = (int *)(*(long *)(param_4 + 2) + lVar11 * 4);
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar12 * uVar27;
        piVar12 = piVar12 + 1;
      } while (iVar26 != 0);
    }
  }
  else {
    uVar27 = 1;
  }
LAB_0035fe84:
  piVar12 = *(int **)(param_4 + 2);
  if ((int)(uVar4 + 1) < iVar24) {
    lVar11 = (long)(int)(uVar4 + 1);
    uVar15 = iVar24 - lVar11;
    if (uVar15 < 2) {
      uVar10 = 1;
      lVar7 = lVar11;
    }
    else {
      uVar14 = uVar15 & 0xfffffffffffffffe;
      piVar17 = param_4 + lVar11;
      iVar26 = 1;
      lVar7 = uVar14 + lVar11;
      piVar16 = piVar12 + lVar11;
      iVar28 = 1;
      uVar10 = uVar14;
      do {
        piVar17 = piVar17 + 2;
        piVar2 = piVar16;
        if (iVar24 < 6) {
          piVar2 = piVar17;
        }
        piVar16 = piVar16 + 2;
        uVar10 = uVar10 - 2;
        iVar26 = *piVar2 * iVar26;
        iVar28 = piVar2[1] * iVar28;
      } while (uVar10 != 0);
      uVar10 = (ulong)(uint)(iVar28 * iVar26);
      if (uVar15 == uVar14) goto LAB_0035ff50;
    }
    piVar16 = param_4 + lVar7 + 2;
    piVar17 = piVar12 + lVar7;
    do {
      piVar2 = piVar17;
      if (iVar24 < 6) {
        piVar2 = piVar16;
      }
      lVar7 = lVar7 + 1;
      piVar16 = piVar16 + 1;
      uVar10 = (ulong)(uint)(*piVar2 * (int)uVar10);
      piVar17 = piVar17 + 1;
    } while (lVar7 < iVar24);
  }
  else {
    uVar10 = 1;
  }
LAB_0035ff50:
  piVar16 = piVar12;
  if (iVar24 < 6) {
    piVar16 = param_4 + 2;
  }
  if (iVar24 < 6) {
    piVar12 = param_4 + 2;
  }
  uVar3 = *(uint *)((long)piVar16 +
                   (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
  uVar4 = *(uint *)((long)piVar12 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  lVar11 = (long)(int)uVar4;
  iVar24 = (int)uVar10;
  local_f8 = param_5;
  if ((int)param_2 < (int)param_3) {
    if (0 < (int)uVar25) {
      uVar15 = -(uVar10 >> 0x1f) & 0xfffffffe00000000 | uVar10 << 1;
      lVar13 = iVar24 * lVar11;
      uVar10 = 0;
      lVar7 = (long)(int)uVar27 * (long)iVar24 * lVar11;
      lVar11 = (long)(int)uVar27 * (long)iVar24 * (long)(int)uVar3 * lVar11;
      local_c8 = (void *)0x0;
      local_cc = -1;
      do {
        if ((0 < (int)uVar3) && (0 < (int)uVar27)) {
          uVar14 = 0;
          local_b0 = local_f8;
          local_a8 = (long)local_c8;
          iVar26 = local_cc;
          do {
            if (0 < (int)uVar4) {
              uVar22 = 0;
              lVar19 = local_a8;
              pvVar23 = local_b0;
              do {
                uVar18 = 0;
                lVar20 = lVar19;
                pvVar21 = pvVar23;
                do {
                  iVar28 = *(int *)(param_1 + uVar18 * 4);
                  lVar8 = lVar20;
                  if ((long)uVar14 < (long)iVar28) {
                    lVar8 = (long)(int)(((int)uVar18 +
                                        uVar4 * ((int)uVar22 + uVar27 * (iVar26 + iVar28))) * iVar24
                                       );
                  }
                  memcpy((void *)(param_7 + lVar8 * 2),pvVar21,uVar15);
                  uVar18 = uVar18 + 1;
                  pvVar21 = (void *)((long)pvVar21 + uVar15);
                  lVar20 = lVar20 + iVar24;
                } while (uVar4 != uVar18);
                uVar22 = uVar22 + 1;
                pvVar23 = (void *)((long)pvVar23 + lVar13 * 2);
                lVar19 = lVar19 + lVar13;
              } while (uVar22 != uVar27);
            }
            uVar14 = uVar14 + 1;
            iVar26 = iVar26 + -1;
            local_b0 = (void *)((long)local_b0 + lVar7 * 2);
            local_a8 = local_a8 + lVar7;
          } while (uVar14 != uVar3);
        }
        uVar10 = uVar10 + 1;
        local_cc = local_cc + uVar3;
        local_f8 = (void *)((long)local_f8 + lVar11 * 2);
        local_c8 = (void *)((long)local_c8 + lVar11);
      } while (uVar10 != uVar25);
    }
  }
  else if (((int)param_3 < (int)param_2) && (0 < (int)uVar25)) {
    uVar15 = 0;
    local_108 = 0;
    uVar10 = -(uVar10 >> 0x1f) & 0xfffffffe00000000 | uVar10 << 1;
    lVar13 = (long)(int)uVar27 * (long)iVar24 * lVar11;
    lVar7 = (long)(int)uVar27 * (long)iVar24 * (long)(int)uVar3 * lVar11;
    lVar11 = iVar24 * lVar11;
    local_10c = -1;
    do {
      if ((0 < (int)uVar3) && (0 < (int)uVar27)) {
        local_c0 = local_108;
        local_b8 = 0;
        local_c8 = local_f8;
        local_cc = local_10c;
        do {
          if (0 < (int)uVar4) {
            uVar14 = 0;
            iVar28 = *(int *)(param_1 + local_b8 * 4);
            iVar26 = iVar24 * (iVar28 + local_cc);
            lVar19 = local_c0;
            pvVar23 = local_c8;
            do {
              uVar22 = 0;
              pvVar21 = pvVar23;
              lVar20 = lVar19;
              iVar29 = iVar26;
              do {
                lVar8 = (long)iVar29;
                if ((long)iVar28 <= (long)uVar22) {
                  lVar8 = lVar20;
                }
                memcpy((void *)(param_7 + lVar8 * 2),pvVar21,uVar10);
                uVar22 = uVar22 + 1;
                pvVar21 = (void *)((long)pvVar21 + uVar10);
                iVar29 = iVar29 - iVar24;
                lVar20 = lVar20 + iVar24;
              } while (uVar4 != uVar22);
              iVar26 = iVar26 + iVar24 * uVar4;
              uVar14 = uVar14 + 1;
              pvVar23 = (void *)((long)pvVar23 + lVar11 * 2);
              lVar19 = lVar19 + lVar11;
            } while (uVar14 != uVar27);
          }
          local_cc = local_cc + uVar27 * uVar4;
          local_b8 = local_b8 + 1;
          local_c8 = (void *)((long)local_c8 + lVar13 * 2);
          local_c0 = local_c0 + lVar13;
        } while (local_b8 != uVar3);
      }
      local_10c = local_10c + uVar27 * uVar3 * uVar4;
      uVar15 = uVar15 + 1;
      local_f8 = (void *)((long)local_f8 + lVar7 * 2);
      local_108 = local_108 + lVar7;
    } while (uVar15 != uVar25);
  }
  return;
}


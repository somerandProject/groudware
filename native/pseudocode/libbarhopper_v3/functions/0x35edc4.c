// rea decompile_all
// name: FUN_0035edc4
// address: 0x35edc4
// body: available
// range: 0x35edc4-0x35f4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035edc4(long param_1,uint param_2,uint param_3,int *param_4,long param_5,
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
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  size_t sVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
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
  int local_ec;
  long local_e8;
  long local_d8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  long local_90;
  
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
    uVar11 = (ulong)uVar3;
    if (*param_4 < 6) {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar24 = 1;
      }
      else {
        uVar14 = uVar11 & 0xfffffff8;
        piVar13 = param_4 + 6;
        iVar23 = 1;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar22 = uVar14;
        do {
          piVar15 = piVar13 + -4;
          piVar16 = piVar13 + -2;
          piVar2 = piVar13 + 2;
          uVar34 = *(undefined8 *)piVar13;
          uVar22 = uVar22 - 8;
          piVar13 = piVar13 + 8;
          iVar23 = (int)*(undefined8 *)piVar15 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)piVar15 >> 0x20) * iVar25;
          iVar27 = (int)*(undefined8 *)piVar16 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar28;
          iVar29 = (int)uVar34 * iVar29;
          iVar30 = (int)((ulong)uVar34 >> 0x20) * iVar30;
          iVar31 = (int)*(undefined8 *)piVar2 * iVar31;
          iVar32 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar32;
        } while (uVar22 != 0);
        uVar24 = iVar29 * iVar23 * iVar31 * iVar27 * iVar30 * iVar25 * iVar32 * iVar28;
        if (uVar14 == uVar11) goto LAB_0035ef10;
      }
      lVar12 = uVar11 - uVar14;
      piVar13 = param_4 + uVar14 + 2;
      do {
        lVar12 = lVar12 + -1;
        uVar24 = *piVar13 * uVar24;
        piVar13 = piVar13 + 1;
      } while (lVar12 != 0);
    }
    else {
      if (uVar3 < 8) {
        uVar14 = 0;
        uVar24 = 1;
      }
      else {
        uVar14 = uVar11 & 0xfffffff8;
        puVar10 = (undefined8 *)(*(long *)(param_4 + 2) + 0x10);
        iVar23 = 1;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar22 = uVar14;
        do {
          puVar1 = puVar10 + -2;
          puVar5 = puVar10 + -1;
          puVar6 = puVar10 + 1;
          uVar34 = *puVar10;
          uVar22 = uVar22 - 8;
          puVar10 = puVar10 + 4;
          iVar23 = (int)*puVar1 * iVar23;
          iVar25 = (int)((ulong)*puVar1 >> 0x20) * iVar25;
          iVar27 = (int)*puVar5 * iVar27;
          iVar28 = (int)((ulong)*puVar5 >> 0x20) * iVar28;
          iVar29 = (int)uVar34 * iVar29;
          iVar30 = (int)((ulong)uVar34 >> 0x20) * iVar30;
          iVar31 = (int)*puVar6 * iVar31;
          iVar32 = (int)((ulong)*puVar6 >> 0x20) * iVar32;
        } while (uVar22 != 0);
        uVar24 = iVar29 * iVar23 * iVar31 * iVar27 * iVar30 * iVar25 * iVar32 * iVar28;
        if (uVar14 == uVar11) goto LAB_0035ef10;
      }
      lVar12 = uVar11 - uVar14;
      piVar13 = (int *)(*(long *)(param_4 + 2) + uVar14 * 4);
      do {
        lVar12 = lVar12 + -1;
        uVar24 = *piVar13 * uVar24;
        piVar13 = piVar13 + 1;
      } while (lVar12 != 0);
    }
  }
LAB_0035ef10:
  iVar23 = *param_4;
  if ((int)(uVar3 + 1) < (int)uVar4) {
    lVar12 = (long)(int)(uVar3 + 1);
    uVar26 = (uVar4 - uVar3) - 2;
    uVar11 = (ulong)uVar26 + 1;
    if (iVar23 < 6) {
      if (uVar26 < 7) {
        uVar26 = 1;
        lVar7 = lVar12;
      }
      else {
        uVar14 = uVar11 & 0x1fffffff8;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar7 = uVar14 + lVar12;
        piVar13 = param_4 + lVar12 + 6;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar22 = uVar14;
        do {
          piVar15 = piVar13 + -4;
          piVar16 = piVar13 + -2;
          piVar2 = piVar13 + 2;
          uVar34 = *(undefined8 *)piVar13;
          uVar22 = uVar22 - 8;
          piVar13 = piVar13 + 8;
          iVar25 = (int)*(undefined8 *)piVar15 * iVar25;
          iVar27 = (int)((ulong)*(undefined8 *)piVar15 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)piVar16 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)piVar2 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar33;
        } while (uVar22 != 0);
        uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar11 == uVar14) goto LAB_0035f044;
      }
      iVar25 = uVar4 - (int)lVar7;
      piVar13 = param_4 + lVar7 + 2;
      do {
        iVar25 = iVar25 + -1;
        uVar26 = *piVar13 * uVar26;
        piVar13 = piVar13 + 1;
      } while (iVar25 != 0);
    }
    else {
      if (uVar26 < 7) {
        uVar26 = 1;
      }
      else {
        uVar14 = uVar11 & 0x1fffffff8;
        lVar7 = lVar12 * 4;
        iVar25 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar12 = uVar14 + lVar12;
        puVar10 = (undefined8 *)(*(long *)(param_4 + 2) + lVar7 + 0x10);
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar22 = uVar14;
        do {
          puVar1 = puVar10 + -2;
          puVar5 = puVar10 + -1;
          puVar6 = puVar10 + 1;
          uVar34 = *puVar10;
          uVar22 = uVar22 - 8;
          puVar10 = puVar10 + 4;
          iVar25 = (int)*puVar1 * iVar25;
          iVar27 = (int)((ulong)*puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*puVar5 * iVar28;
          iVar29 = (int)((ulong)*puVar5 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*puVar6 * iVar32;
          iVar33 = (int)((ulong)*puVar6 >> 0x20) * iVar33;
        } while (uVar22 != 0);
        uVar26 = iVar30 * iVar25 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar11 == uVar14) goto LAB_0035f044;
      }
      iVar25 = uVar4 - (int)lVar12;
      piVar13 = (int *)(*(long *)(param_4 + 2) + lVar12 * 4);
      do {
        iVar25 = iVar25 + -1;
        uVar26 = *piVar13 * uVar26;
        piVar13 = piVar13 + 1;
      } while (iVar25 != 0);
    }
  }
  else {
    uVar26 = 1;
  }
LAB_0035f044:
  piVar13 = *(int **)(param_4 + 2);
  if ((int)(uVar4 + 1) < iVar23) {
    lVar12 = (long)(int)(uVar4 + 1);
    uVar11 = iVar23 - lVar12;
    if (uVar11 < 2) {
      iVar25 = 1;
      lVar7 = lVar12;
    }
    else {
      uVar14 = uVar11 & 0xfffffffffffffffe;
      piVar16 = param_4 + lVar12;
      iVar27 = 1;
      lVar7 = uVar14 + lVar12;
      piVar15 = piVar13 + lVar12;
      iVar25 = 1;
      uVar22 = uVar14;
      do {
        piVar16 = piVar16 + 2;
        piVar2 = piVar15;
        if (iVar23 < 6) {
          piVar2 = piVar16;
        }
        piVar15 = piVar15 + 2;
        uVar22 = uVar22 - 2;
        iVar27 = *piVar2 * iVar27;
        iVar25 = piVar2[1] * iVar25;
      } while (uVar22 != 0);
      iVar25 = iVar25 * iVar27;
      if (uVar11 == uVar14) goto LAB_0035f110;
    }
    piVar15 = param_4 + lVar7 + 2;
    piVar16 = piVar13 + lVar7;
    do {
      piVar2 = piVar16;
      if (iVar23 < 6) {
        piVar2 = piVar15;
      }
      lVar7 = lVar7 + 1;
      piVar15 = piVar15 + 1;
      iVar25 = *piVar2 * iVar25;
      piVar16 = piVar16 + 1;
    } while (lVar7 < iVar23);
  }
  else {
    iVar25 = 1;
  }
LAB_0035f110:
  piVar15 = piVar13;
  if (iVar23 < 6) {
    piVar15 = param_4 + 2;
  }
  if (iVar23 < 6) {
    piVar13 = param_4 + 2;
  }
  uVar3 = *(uint *)((long)piVar15 +
                   (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2));
  uVar4 = *(uint *)((long)piVar13 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  lVar12 = (long)(int)uVar4;
  local_d8 = param_5;
  if ((int)param_2 < (int)param_3) {
    if (0 < (int)uVar24) {
      sVar18 = (size_t)iVar25;
      lVar7 = (long)(int)uVar26 * (long)iVar25 * lVar12;
      local_a8 = 0;
      lVar8 = (long)(int)uVar26 * (long)iVar25 * (long)(int)uVar3 * lVar12;
      uVar11 = 0;
      local_b0._0_4_ = -1;
      do {
        if ((0 < (int)uVar3) && (0 < (int)uVar26)) {
          uVar22 = 0;
          local_98 = local_d8;
          local_90 = local_a8;
          iVar23 = (int)local_b0;
          do {
            if (0 < (int)uVar4) {
              uVar14 = 0;
              lVar19 = local_98;
              lVar20 = local_90;
              do {
                lVar17 = 0;
                uVar21 = 0;
                do {
                  iVar27 = *(int *)(param_1 + uVar21 * 4);
                  if ((long)uVar22 < (long)iVar27) {
                    lVar9 = (long)(int)(((int)uVar21 +
                                        uVar4 * ((int)uVar14 + uVar26 * (iVar23 + iVar27))) * iVar25
                                       );
                  }
                  else {
                    lVar9 = lVar20 + lVar17;
                  }
                  memcpy((void *)(param_7 + lVar9),(void *)(lVar19 + lVar17),sVar18);
                  uVar21 = uVar21 + 1;
                  lVar17 = lVar17 + sVar18;
                } while (uVar4 != uVar21);
                uVar14 = uVar14 + 1;
                lVar19 = lVar19 + sVar18 * lVar12;
                lVar20 = lVar20 + sVar18 * lVar12;
              } while (uVar14 != uVar26);
            }
            uVar22 = uVar22 + 1;
            iVar23 = iVar23 + -1;
            local_98 = local_98 + lVar7;
            local_90 = local_90 + lVar7;
          } while (uVar22 != uVar3);
        }
        uVar11 = uVar11 + 1;
        local_b0._0_4_ = (int)local_b0 + uVar3;
        local_d8 = local_d8 + lVar8;
        local_a8 = local_a8 + lVar8;
      } while (uVar11 != uVar24);
    }
  }
  else if (((int)param_3 < (int)param_2) && (0 < (int)uVar24)) {
    sVar18 = (size_t)iVar25;
    uVar11 = 0;
    lVar8 = (long)(int)uVar26 * (long)iVar25 * lVar12;
    lVar7 = (long)(int)uVar26 * (long)iVar25 * (long)(int)uVar3 * lVar12;
    local_e8 = 0;
    local_ec = -1;
    do {
      if ((0 < (int)uVar3) && (0 < (int)uVar26)) {
        local_a8 = local_e8;
        local_a0 = 0;
        local_b0 = local_d8;
        iVar23 = local_ec;
        do {
          if (0 < (int)uVar4) {
            uVar22 = 0;
            iVar28 = *(int *)(param_1 + local_a0 * 4);
            iVar27 = iVar25 * (iVar28 + iVar23);
            lVar20 = local_a8;
            lVar19 = local_b0;
            do {
              lVar17 = 0;
              uVar14 = 0;
              iVar29 = iVar27;
              do {
                lVar9 = (long)iVar29;
                if ((long)iVar28 <= (long)uVar14) {
                  lVar9 = lVar20 + lVar17;
                }
                memcpy((void *)(param_7 + lVar9),(void *)(lVar19 + lVar17),sVar18);
                uVar14 = uVar14 + 1;
                iVar29 = iVar29 - iVar25;
                lVar17 = lVar17 + sVar18;
              } while (uVar4 != uVar14);
              iVar27 = iVar27 + iVar25 * uVar4;
              uVar22 = uVar22 + 1;
              lVar19 = lVar19 + sVar18 * lVar12;
              lVar20 = lVar20 + sVar18 * lVar12;
            } while (uVar22 != uVar26);
          }
          iVar23 = iVar23 + uVar26 * uVar4;
          local_a0 = local_a0 + 1;
          local_b0 = local_b0 + lVar8;
          local_a8 = local_a8 + lVar8;
        } while (local_a0 != uVar3);
      }
      local_ec = local_ec + uVar26 * uVar3 * uVar4;
      uVar11 = uVar11 + 1;
      local_d8 = local_d8 + lVar7;
      local_e8 = local_e8 + lVar7;
    } while (uVar11 != uVar24);
  }
  return;
}


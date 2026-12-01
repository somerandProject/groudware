// rea decompile_all
// name: FUN_0035f4cc
// address: 0x35f4cc
// body: available
// range: 0x35f4cc-0x35fc07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035f4cc(long param_1,uint param_2,uint param_3,int *param_4,long param_5,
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
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  long lVar18;
  size_t sVar19;
  long lVar20;
  ulong uVar21;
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
  int local_ec;
  long local_e8;
  long local_d8;
  long local_b0;
  long local_a8;
  ulong local_a0;
  long local_98;
  long local_90;
  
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
    uVar12 = (ulong)uVar4;
    if (*param_4 < 6) {
      if (uVar4 < 8) {
        uVar15 = 0;
        uVar25 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        piVar14 = param_4 + 6;
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar15;
        do {
          piVar16 = piVar14 + -4;
          piVar17 = piVar14 + -2;
          piVar2 = piVar14 + 2;
          uVar35 = *(undefined8 *)piVar14;
          uVar21 = uVar21 - 8;
          piVar14 = piVar14 + 8;
          iVar24 = (int)*(undefined8 *)piVar16 * iVar24;
          iVar26 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar26;
          iVar28 = (int)*(undefined8 *)piVar17 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)piVar2 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar15 == uVar12) goto LAB_0035f618;
      }
      lVar13 = uVar12 - uVar15;
      piVar14 = param_4 + uVar15 + 2;
      do {
        lVar13 = lVar13 + -1;
        uVar25 = *piVar14 * uVar25;
        piVar14 = piVar14 + 1;
      } while (lVar13 != 0);
    }
    else {
      if (uVar4 < 8) {
        uVar15 = 0;
        uVar25 = 1;
      }
      else {
        uVar15 = uVar12 & 0xfffffff8;
        puVar11 = (undefined8 *)(*(long *)(param_4 + 2) + 0x10);
        iVar24 = 1;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar15;
        do {
          puVar1 = puVar11 + -2;
          puVar6 = puVar11 + -1;
          puVar7 = puVar11 + 1;
          uVar35 = *puVar11;
          uVar21 = uVar21 - 8;
          puVar11 = puVar11 + 4;
          iVar24 = (int)*puVar1 * iVar24;
          iVar26 = (int)((ulong)*puVar1 >> 0x20) * iVar26;
          iVar28 = (int)*puVar6 * iVar28;
          iVar29 = (int)((ulong)*puVar6 >> 0x20) * iVar29;
          iVar30 = (int)uVar35 * iVar30;
          iVar31 = (int)((ulong)uVar35 >> 0x20) * iVar31;
          iVar32 = (int)*puVar7 * iVar32;
          iVar33 = (int)((ulong)*puVar7 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        uVar25 = iVar30 * iVar24 * iVar32 * iVar28 * iVar31 * iVar26 * iVar33 * iVar29;
        if (uVar15 == uVar12) goto LAB_0035f618;
      }
      lVar13 = uVar12 - uVar15;
      piVar14 = (int *)(*(long *)(param_4 + 2) + uVar15 * 4);
      do {
        lVar13 = lVar13 + -1;
        uVar25 = *piVar14 * uVar25;
        piVar14 = piVar14 + 1;
      } while (lVar13 != 0);
    }
  }
LAB_0035f618:
  iVar24 = *param_4;
  if ((int)(uVar4 + 1) < (int)uVar5) {
    lVar13 = (long)(int)(uVar4 + 1);
    uVar27 = (uVar5 - uVar4) - 2;
    uVar12 = (ulong)uVar27 + 1;
    if (iVar24 < 6) {
      if (uVar27 < 7) {
        uVar27 = 1;
        lVar8 = lVar13;
      }
      else {
        uVar15 = uVar12 & 0x1fffffff8;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar8 = uVar15 + lVar13;
        piVar14 = param_4 + lVar13 + 6;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar21 = uVar15;
        do {
          piVar16 = piVar14 + -4;
          piVar17 = piVar14 + -2;
          piVar2 = piVar14 + 2;
          uVar35 = *(undefined8 *)piVar14;
          uVar21 = uVar21 - 8;
          piVar14 = piVar14 + 8;
          iVar26 = (int)*(undefined8 *)piVar16 * iVar26;
          iVar28 = (int)((ulong)*(undefined8 *)piVar16 >> 0x20) * iVar28;
          iVar29 = (int)*(undefined8 *)piVar17 * iVar29;
          iVar30 = (int)((ulong)*(undefined8 *)piVar17 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*(undefined8 *)piVar2 * iVar33;
          iVar34 = (int)((ulong)*(undefined8 *)piVar2 >> 0x20) * iVar34;
        } while (uVar21 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar12 == uVar15) goto LAB_0035f74c;
      }
      iVar26 = uVar5 - (int)lVar8;
      piVar14 = param_4 + lVar8 + 2;
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar14 * uVar27;
        piVar14 = piVar14 + 1;
      } while (iVar26 != 0);
    }
    else {
      if (uVar27 < 7) {
        uVar27 = 1;
      }
      else {
        uVar15 = uVar12 & 0x1fffffff8;
        lVar8 = lVar13 * 4;
        iVar26 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        lVar13 = uVar15 + lVar13;
        puVar11 = (undefined8 *)(*(long *)(param_4 + 2) + lVar8 + 0x10);
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        uVar21 = uVar15;
        do {
          puVar1 = puVar11 + -2;
          puVar6 = puVar11 + -1;
          puVar7 = puVar11 + 1;
          uVar35 = *puVar11;
          uVar21 = uVar21 - 8;
          puVar11 = puVar11 + 4;
          iVar26 = (int)*puVar1 * iVar26;
          iVar28 = (int)((ulong)*puVar1 >> 0x20) * iVar28;
          iVar29 = (int)*puVar6 * iVar29;
          iVar30 = (int)((ulong)*puVar6 >> 0x20) * iVar30;
          iVar31 = (int)uVar35 * iVar31;
          iVar32 = (int)((ulong)uVar35 >> 0x20) * iVar32;
          iVar33 = (int)*puVar7 * iVar33;
          iVar34 = (int)((ulong)*puVar7 >> 0x20) * iVar34;
        } while (uVar21 != 0);
        uVar27 = iVar31 * iVar26 * iVar33 * iVar29 * iVar32 * iVar28 * iVar34 * iVar30;
        if (uVar12 == uVar15) goto LAB_0035f74c;
      }
      iVar26 = uVar5 - (int)lVar13;
      piVar14 = (int *)(*(long *)(param_4 + 2) + lVar13 * 4);
      do {
        iVar26 = iVar26 + -1;
        uVar27 = *piVar14 * uVar27;
        piVar14 = piVar14 + 1;
      } while (iVar26 != 0);
    }
  }
  else {
    uVar27 = 1;
  }
LAB_0035f74c:
  piVar14 = *(int **)(param_4 + 2);
  if ((int)(uVar5 + 1) < iVar24) {
    lVar13 = (long)(int)(uVar5 + 1);
    uVar12 = iVar24 - lVar13;
    if (uVar12 < 2) {
      iVar26 = 1;
      lVar8 = lVar13;
    }
    else {
      uVar15 = uVar12 & 0xfffffffffffffffe;
      piVar17 = param_4 + lVar13;
      iVar28 = 1;
      lVar8 = uVar15 + lVar13;
      piVar16 = piVar14 + lVar13;
      iVar26 = 1;
      uVar21 = uVar15;
      do {
        piVar17 = piVar17 + 2;
        piVar2 = piVar16;
        if (iVar24 < 6) {
          piVar2 = piVar17;
        }
        piVar16 = piVar16 + 2;
        uVar21 = uVar21 - 2;
        iVar28 = *piVar2 * iVar28;
        iVar26 = piVar2[1] * iVar26;
      } while (uVar21 != 0);
      iVar26 = iVar26 * iVar28;
      if (uVar12 == uVar15) goto LAB_0035f818;
    }
    piVar16 = param_4 + lVar8 + 2;
    piVar17 = piVar14 + lVar8;
    do {
      piVar2 = piVar17;
      if (iVar24 < 6) {
        piVar2 = piVar16;
      }
      lVar8 = lVar8 + 1;
      piVar16 = piVar16 + 1;
      iVar26 = *piVar2 * iVar26;
      piVar17 = piVar17 + 1;
    } while (lVar8 < iVar24);
  }
  else {
    iVar26 = 1;
  }
LAB_0035f818:
  piVar16 = piVar14;
  if (iVar24 < 6) {
    piVar16 = param_4 + 2;
  }
  if (iVar24 < 6) {
    piVar14 = param_4 + 2;
  }
  uVar4 = *(uint *)((long)piVar16 +
                   (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
  uVar5 = *(uint *)((long)piVar14 +
                   (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2));
  lVar13 = (long)(int)uVar5;
  local_d8 = param_5;
  if ((int)param_2 < (int)param_3) {
    if (0 < (int)uVar25) {
      sVar19 = (size_t)iVar26;
      lVar8 = (long)(int)uVar27 * (long)iVar26 * lVar13;
      local_a8 = 0;
      lVar9 = (long)(int)uVar27 * (long)iVar26 * (long)(int)uVar4 * lVar13;
      uVar12 = 0;
      local_b0._0_4_ = -1;
      do {
        if ((0 < (int)uVar4) && (0 < (int)uVar27)) {
          uVar21 = 0;
          local_98 = local_d8;
          local_90 = local_a8;
          iVar24 = (int)local_b0;
          do {
            if (0 < (int)uVar5) {
              uVar15 = 0;
              lVar20 = local_98;
              lVar23 = local_90;
              do {
                lVar18 = 0;
                uVar22 = 0;
                do {
                  iVar28 = (int)*(undefined8 *)(param_1 + uVar22 * 8);
                  if ((long)(iVar28 + -1) < (long)uVar21) {
                    lVar10 = lVar23 + lVar18;
                  }
                  else {
                    lVar10 = (long)(int)(((int)uVar22 +
                                         uVar5 * ((int)uVar15 + uVar27 * (iVar24 + iVar28))) *
                                        iVar26);
                  }
                  memcpy((void *)(param_7 + lVar10),(void *)(lVar20 + lVar18),sVar19);
                  uVar22 = uVar22 + 1;
                  lVar18 = lVar18 + sVar19;
                } while (uVar5 != uVar22);
                uVar15 = uVar15 + 1;
                lVar20 = lVar20 + sVar19 * lVar13;
                lVar23 = lVar23 + sVar19 * lVar13;
              } while (uVar15 != uVar27);
            }
            uVar21 = uVar21 + 1;
            iVar24 = iVar24 + -1;
            local_98 = local_98 + lVar8;
            local_90 = local_90 + lVar8;
          } while (uVar21 != uVar4);
        }
        uVar12 = uVar12 + 1;
        local_b0._0_4_ = (int)local_b0 + uVar4;
        local_d8 = local_d8 + lVar9;
        local_a8 = local_a8 + lVar9;
      } while (uVar12 != uVar25);
    }
  }
  else if (((int)param_3 < (int)param_2) && (0 < (int)uVar25)) {
    sVar19 = (size_t)iVar26;
    uVar12 = 0;
    lVar9 = (long)(int)uVar27 * (long)iVar26 * lVar13;
    lVar8 = (long)(int)uVar27 * (long)iVar26 * (long)(int)uVar4 * lVar13;
    local_e8 = 0;
    local_ec = 0;
    do {
      if ((0 < (int)uVar4) && (0 < (int)uVar27)) {
        local_a8 = local_e8;
        local_a0 = 0;
        local_b0 = local_d8;
        iVar24 = local_ec;
        do {
          if (0 < (int)uVar5) {
            uVar21 = 0;
            lVar18 = *(long *)(param_1 + local_a0 * 8) << 0x20;
            lVar20 = lVar18 + -0x100000000;
            lVar18 = 0x100000000 - lVar18;
            lVar23 = lVar20;
            if (lVar20 < 0) {
              lVar23 = -1;
            }
            lVar10 = lVar20;
            if (lVar20 <= lVar18) {
              lVar10 = lVar18;
            }
            iVar28 = (int)lVar23;
            if (0 < lVar23) {
              iVar28 = 1;
            }
            iVar28 = iVar26 * (iVar24 + iVar28 * (int)((ulong)lVar10 >> 0x20));
            lVar18 = local_a8;
            lVar23 = local_b0;
            do {
              lVar10 = 0;
              uVar15 = 0;
              iVar29 = iVar28;
              do {
                lVar3 = lVar18 + lVar10;
                if ((long)uVar15 <= lVar20 >> 0x20) {
                  lVar3 = (long)iVar29;
                }
                memcpy((void *)(param_7 + lVar3),(void *)(lVar23 + lVar10),sVar19);
                uVar15 = uVar15 + 1;
                iVar29 = iVar29 - iVar26;
                lVar10 = lVar10 + sVar19;
              } while (uVar5 != uVar15);
              iVar28 = iVar28 + iVar26 * uVar5;
              uVar21 = uVar21 + 1;
              lVar23 = lVar23 + sVar19 * lVar13;
              lVar18 = lVar18 + sVar19 * lVar13;
            } while (uVar21 != uVar27);
          }
          iVar24 = iVar24 + uVar27 * uVar5;
          local_a0 = local_a0 + 1;
          local_b0 = local_b0 + lVar9;
          local_a8 = local_a8 + lVar9;
        } while (local_a0 != uVar4);
      }
      local_ec = local_ec + uVar27 * uVar4 * uVar5;
      uVar12 = uVar12 + 1;
      local_d8 = local_d8 + lVar8;
      local_e8 = local_e8 + lVar8;
    } while (uVar12 != uVar25);
  }
  return;
}


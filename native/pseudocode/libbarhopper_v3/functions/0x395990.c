// rea decompile_all
// name: FUN_00395990
// address: 0x395990
// body: available
// range: 0x395990-0x395fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00395990(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 long param_7,undefined8 param_8,long param_9,uint *param_10,long param_11,
                 undefined8 param_12,undefined8 param_13,void *param_14)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  size_t __n;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  ulong uVar29;
  ulong uVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  uint *puVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined8 uVar43;
  int local_7c;
  uint local_6c;
  uint local_68;
  
  sVar7 = *(short *)(param_1 + 10);
  sVar8 = *(short *)(param_1 + 0xc);
  sVar9 = *(short *)(param_1 + 2);
  sVar10 = *(short *)(param_1 + 4);
  uVar28 = *param_10;
  uVar21 = (ulong)uVar28;
  puVar32 = *(uint **)(param_4 + 2);
  puVar34 = *(uint **)(param_6 + 2);
  puVar27 = puVar34 + 2;
  puVar5 = puVar34 + 1;
  puVar12 = puVar34 + 3;
  if (*param_6 < 6) {
    puVar27 = (uint *)(param_6 + 4);
    puVar5 = (uint *)(param_6 + 3);
    puVar34 = (uint *)(param_6 + 2);
    puVar12 = (uint *)(param_6 + 5);
  }
  puVar4 = puVar32 + 3;
  puVar13 = puVar32 + 1;
  puVar14 = puVar32;
  if (*param_4 < 6) {
    puVar4 = (uint *)(param_4 + 5);
    puVar13 = (uint *)(param_4 + 3);
    puVar14 = (uint *)(param_4 + 2);
  }
  puVar26 = param_10 + 2;
  puVar25 = *(uint **)puVar26;
  uVar17 = *puVar13;
  puVar32 = puVar32 + 2;
  if (*param_4 < 6) {
    puVar32 = (uint *)(param_4 + 4);
  }
  uVar18 = *puVar32;
  uVar24 = *puVar5;
  puVar5 = puVar25 + 3;
  if ((int)uVar28 < 6) {
    puVar5 = param_10 + 5;
  }
  uVar23 = *puVar27;
  puVar27 = puVar25;
  if ((int)uVar28 < 6) {
    puVar27 = puVar26;
  }
  uVar1 = *puVar27;
  if ((int)*puVar14 <= (int)*puVar27) {
    uVar1 = *puVar14;
  }
  uVar2 = *puVar12;
  if ((int)*puVar4 <= (int)*puVar12) {
    uVar2 = *puVar4;
  }
  uVar3 = *puVar5;
  if ((int)*puVar34 <= (int)*puVar5) {
    uVar3 = *puVar34;
  }
  if ((int)uVar28 < 6) {
    local_68 = param_10[3];
    local_6c = param_10[4];
    if ((int)uVar28 < 1) {
      __n = 4;
      goto LAB_00395b74;
    }
    if (7 < uVar28) goto LAB_00395b08;
LAB_00395ae0:
    uVar29 = 0;
    uVar30 = 1;
LAB_00395b50:
    lVar22 = uVar21 - uVar29;
    puVar27 = puVar26 + uVar29;
    do {
      lVar22 = lVar22 + -1;
      uVar30 = (ulong)(*puVar27 * (int)uVar30);
      puVar27 = puVar27 + 1;
    } while (lVar22 != 0);
  }
  else {
    local_68 = puVar25[1];
    local_6c = puVar25[2];
    puVar26 = puVar25;
    if (uVar28 < 8) goto LAB_00395ae0;
LAB_00395b08:
    uVar29 = uVar21 & 0xfffffff8;
    puVar27 = puVar26 + 4;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar40 = 1;
    iVar41 = 1;
    iVar42 = 1;
    uVar30 = uVar29;
    do {
      puVar5 = puVar27 + -4;
      puVar34 = puVar27 + -2;
      puVar12 = puVar27 + 2;
      uVar43 = *(undefined8 *)puVar27;
      uVar30 = uVar30 - 8;
      puVar27 = puVar27 + 8;
      iVar35 = (int)*(undefined8 *)puVar5 * iVar35;
      iVar36 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar36;
      iVar37 = (int)*(undefined8 *)puVar34 * iVar37;
      iVar38 = (int)((ulong)*(undefined8 *)puVar34 >> 0x20) * iVar38;
      iVar39 = (int)uVar43 * iVar39;
      iVar40 = (int)((ulong)uVar43 >> 0x20) * iVar40;
      iVar41 = (int)*(undefined8 *)puVar12 * iVar41;
      iVar42 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar42;
    } while (uVar30 != 0);
    uVar30 = (ulong)(uint)(iVar39 * iVar35 * iVar41 * iVar37 * iVar40 * iVar36 * iVar42 * iVar38);
    if (uVar29 != uVar21) goto LAB_00395b50;
  }
  __n = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
LAB_00395b74:
  memset(param_14,0,__n);
  if (0 < (int)uVar1) {
    uVar28 = 0;
    do {
      if (0 < (int)uVar17) {
        uVar31 = 0;
        local_7c = -(int)sVar10;
        do {
          if (0 < (int)uVar18) {
            uVar33 = 0;
            iVar35 = -(int)sVar9;
            do {
              if (0 < (int)uVar2) {
                uVar15 = 0;
                do {
                  if (0 < (int)uVar24) {
                    uVar16 = 0;
                    iVar36 = local_7c;
                    do {
                      if ((0 < (int)uVar23) && (0 < (int)uVar3)) {
                        uVar19 = 0;
                        iVar38 = uVar16 + (uVar31 * (int)sVar8 - (int)sVar10);
                        iVar37 = iVar35;
                        do {
                          iVar39 = uVar19 + (uVar33 * (int)sVar7 - (int)sVar9);
                          if ((((-1 < iVar39) && (iVar38 < (int)local_68)) && (-1 < iVar38)) &&
                             (iVar39 < (int)local_6c)) {
                            uVar20 = 0;
                            do {
                              iVar39 = param_6[3] * uVar20;
                              uVar11 = uVar20 + param_10[5] *
                                                (iVar37 + param_10[4] *
                                                          (iVar36 + uVar28 * param_10[3]));
                              uVar21 = -(ulong)(uVar11 >> 0x1f) & 0xfffffffc00000000 |
                                       (ulong)uVar11 << 2;
                              uVar20 = uVar20 + 1;
                              *(int *)((long)param_14 + uVar21) =
                                   *(int *)((long)param_14 + uVar21) +
                                   (int)*(char *)(param_7 +
                                                 (int)(uVar15 + (uVar19 + (uVar16 + iVar39) *
                                                                          param_6[4]) * param_6[5]))
                                   * (int)*(short *)(param_5 +
                                                    (long)(int)(uVar15 + (uVar33 + (uVar31 + param_4
                                                  [3] * uVar28) * param_4[4]) * param_4[5]) * 2);
                            } while (uVar3 != uVar20);
                          }
                          uVar19 = uVar19 + 1;
                          iVar37 = iVar37 + 1;
                        } while (uVar19 != uVar23);
                      }
                      uVar16 = uVar16 + 1;
                      iVar36 = iVar36 + 1;
                    } while (uVar16 != uVar24);
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 != uVar2);
              }
              uVar33 = uVar33 + 1;
              iVar35 = iVar35 + sVar7;
            } while (uVar33 != uVar18);
          }
          uVar31 = uVar31 + 1;
          local_7c = local_7c + sVar8;
        } while (uVar31 != uVar17);
      }
      uVar28 = uVar28 + 1;
    } while (uVar28 != uVar1);
    if (0 < (int)uVar1) {
      uVar28 = 0;
      do {
        if (0 < (int)local_68) {
          uVar17 = 0;
          do {
            if (0 < (int)local_6c) {
              uVar18 = 0;
              do {
                if (0 < (int)uVar3) {
                  uVar21 = 0;
                  if (param_9 == 0) {
                    do {
                      uVar24 = *(uint *)(param_3 + uVar21 * 4);
                      iVar36 = *(int *)(param_2 + uVar21 * 4);
                      iVar37 = (int)uVar21 +
                               param_10[5] *
                               (uVar18 + param_10[4] * (uVar17 + uVar28 * param_10[3]));
                      iVar35 = 1 << (ulong)(uVar24 & 0x1f);
                      if ((int)uVar24 < 1) {
                        iVar35 = 1;
                      }
                      uVar23 = 0;
                      if ((int)uVar24 < 1) {
                        uVar23 = -uVar24;
                      }
                      lVar22 = (long)iVar35 * (long)*(int *)((long)param_14 + (long)iVar37 * 4);
                      if (((int)lVar22 == iVar36) && (lVar22 = (long)iVar36, iVar36 == -0x80000000))
                      {
                        uVar29 = 0x7fffffff;
                      }
                      else {
                        lVar22 = lVar22 * iVar36;
                        lVar6 = 0x40000000;
                        if (lVar22 < 0) {
                          lVar6 = -0x3fffffff;
                        }
                        uVar30 = lVar6 + lVar22;
                        uVar29 = uVar30 + 0x7fffffff;
                        if (-1 < (long)uVar30) {
                          uVar29 = uVar30;
                        }
                        uVar29 = uVar29 >> 0x1f;
                      }
                      uVar24 = (uint)(-1L << ((ulong)uVar23 & 0x3f));
                      iVar35 = (int)(uint)uVar29 >> (uVar23 & 0x1f);
                      if ((int)(((uint)(uVar29 >> 0x1f) & 1) + ((int)~uVar24 >> 1)) <
                          (int)((uint)uVar29 & (uVar24 ^ 0xffffffff))) {
                        iVar35 = iVar35 + 1;
                      }
                      if (iVar35 < -0x7fff) {
                        iVar35 = -0x8000;
                      }
                      uVar21 = uVar21 + 1;
                      if (0x7ffe < iVar35) {
                        iVar35 = 0x7fff;
                      }
                      *(short *)(param_11 + (long)iVar37 * 2) = (short)iVar35;
                    } while (uVar3 != uVar21);
                  }
                  else {
                    do {
                      lVar22 = uVar21 * 4;
                      iVar37 = (int)uVar21 +
                               param_10[5] *
                               (uVar18 + param_10[4] * (uVar17 + uVar28 * param_10[3]));
                      uVar23 = *(uint *)(param_3 + lVar22);
                      iVar36 = *(int *)(param_2 + lVar22);
                      iVar35 = 1 << (ulong)(uVar23 & 0x1f);
                      uVar24 = 0;
                      if ((int)uVar23 < 1) {
                        uVar24 = -uVar23;
                      }
                      if ((int)uVar23 < 1) {
                        iVar35 = 1;
                      }
                      iVar35 = iVar35 * (*(int *)(param_9 + lVar22) +
                                        *(int *)((long)param_14 + (long)iVar37 * 4));
                      if (iVar35 == iVar36) {
                        lVar22 = (long)iVar36;
                        if (iVar36 != -0x80000000) goto LAB_00395e28;
                        uVar29 = 0x7fffffff;
                      }
                      else {
                        lVar22 = (long)iVar35;
LAB_00395e28:
                        lVar22 = lVar22 * iVar36;
                        lVar6 = 0x40000000;
                        if (lVar22 < 0) {
                          lVar6 = -0x3fffffff;
                        }
                        uVar30 = lVar6 + lVar22;
                        uVar29 = uVar30 + 0x7fffffff;
                        if (-1 < (long)uVar30) {
                          uVar29 = uVar30;
                        }
                        uVar29 = uVar29 >> 0x1f;
                      }
                      uVar23 = (uint)(-1L << ((ulong)uVar24 & 0x3f));
                      iVar35 = (int)(uint)uVar29 >> (uVar24 & 0x1f);
                      if ((int)(((uint)(uVar29 >> 0x1f) & 1) + ((int)~uVar23 >> 1)) <
                          (int)((uint)uVar29 & (uVar23 ^ 0xffffffff))) {
                        iVar35 = iVar35 + 1;
                      }
                      if (iVar35 < -0x7fff) {
                        iVar35 = -0x8000;
                      }
                      uVar21 = uVar21 + 1;
                      if (0x7ffe < iVar35) {
                        iVar35 = 0x7fff;
                      }
                      *(short *)(param_11 + (long)iVar37 * 2) = (short)iVar35;
                    } while (uVar3 != uVar21);
                  }
                }
                uVar18 = uVar18 + 1;
              } while (uVar18 != local_6c);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != local_68);
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 != uVar1);
    }
  }
  return;
}


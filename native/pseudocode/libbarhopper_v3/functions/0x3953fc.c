// rea decompile_all
// name: FUN_003953fc
// address: 0x3953fc
// body: available
// range: 0x3953fc-0x39598f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003953fc(long param_1,long param_2,long param_3,int *param_4,long param_5,int *param_6,
                 long param_7,undefined8 param_8,long param_9,uint *param_10,long param_11,
                 undefined8 param_12,undefined8 param_13,void *param_14)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  size_t __n;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  long lVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  uint *puVar31;
  uint uVar32;
  uint *puVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  undefined8 uVar42;
  int local_7c;
  uint local_6c;
  uint local_68;
  
  sVar8 = *(short *)(param_1 + 10);
  sVar9 = *(short *)(param_1 + 0xc);
  sVar10 = *(short *)(param_1 + 2);
  sVar11 = *(short *)(param_1 + 4);
  uVar27 = *param_10;
  uVar22 = (ulong)uVar27;
  puVar31 = *(uint **)(param_4 + 2);
  puVar33 = *(uint **)(param_6 + 2);
  puVar26 = puVar33 + 2;
  puVar5 = puVar33 + 1;
  puVar13 = puVar33 + 3;
  if (*param_6 < 6) {
    puVar26 = (uint *)(param_6 + 4);
    puVar5 = (uint *)(param_6 + 3);
    puVar33 = (uint *)(param_6 + 2);
    puVar13 = (uint *)(param_6 + 5);
  }
  puVar4 = puVar31 + 3;
  puVar14 = puVar31 + 1;
  puVar15 = puVar31;
  if (*param_4 < 6) {
    puVar4 = (uint *)(param_4 + 5);
    puVar14 = (uint *)(param_4 + 3);
    puVar15 = (uint *)(param_4 + 2);
  }
  puVar25 = param_10 + 2;
  puVar24 = *(uint **)puVar25;
  uVar17 = *puVar14;
  puVar31 = puVar31 + 2;
  if (*param_4 < 6) {
    puVar31 = (uint *)(param_4 + 4);
  }
  uVar19 = *puVar31;
  uVar6 = *puVar5;
  puVar5 = puVar24 + 3;
  if ((int)uVar27 < 6) {
    puVar5 = param_10 + 5;
  }
  uVar7 = *puVar26;
  puVar26 = puVar24;
  if ((int)uVar27 < 6) {
    puVar26 = puVar25;
  }
  uVar1 = *puVar26;
  if ((int)*puVar15 <= (int)*puVar26) {
    uVar1 = *puVar15;
  }
  uVar2 = *puVar13;
  if ((int)*puVar4 <= (int)*puVar13) {
    uVar2 = *puVar4;
  }
  uVar3 = *puVar5;
  if ((int)*puVar33 <= (int)*puVar5) {
    uVar3 = *puVar33;
  }
  if ((int)uVar27 < 6) {
    local_68 = param_10[3];
    local_6c = param_10[4];
    if ((int)uVar27 < 1) {
      __n = 8;
      goto LAB_003955e0;
    }
    if (7 < uVar27) goto LAB_00395574;
LAB_0039554c:
    uVar28 = 0;
    uVar29 = 1;
LAB_003955bc:
    lVar23 = uVar22 - uVar28;
    puVar26 = puVar25 + uVar28;
    do {
      lVar23 = lVar23 + -1;
      uVar29 = (ulong)(*puVar26 * (int)uVar29);
      puVar26 = puVar26 + 1;
    } while (lVar23 != 0);
  }
  else {
    local_68 = puVar24[1];
    local_6c = puVar24[2];
    puVar25 = puVar24;
    if (uVar27 < 8) goto LAB_0039554c;
LAB_00395574:
    uVar28 = uVar22 & 0xfffffff8;
    puVar26 = puVar25 + 4;
    iVar34 = 1;
    iVar35 = 1;
    iVar36 = 1;
    iVar37 = 1;
    iVar38 = 1;
    iVar39 = 1;
    iVar40 = 1;
    iVar41 = 1;
    uVar29 = uVar28;
    do {
      puVar5 = puVar26 + -4;
      puVar33 = puVar26 + -2;
      puVar13 = puVar26 + 2;
      uVar42 = *(undefined8 *)puVar26;
      uVar29 = uVar29 - 8;
      puVar26 = puVar26 + 8;
      iVar34 = (int)*(undefined8 *)puVar5 * iVar34;
      iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar35;
      iVar36 = (int)*(undefined8 *)puVar33 * iVar36;
      iVar37 = (int)((ulong)*(undefined8 *)puVar33 >> 0x20) * iVar37;
      iVar38 = (int)uVar42 * iVar38;
      iVar39 = (int)((ulong)uVar42 >> 0x20) * iVar39;
      iVar40 = (int)*(undefined8 *)puVar13 * iVar40;
      iVar41 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) * iVar41;
    } while (uVar29 != 0);
    uVar29 = (ulong)(uint)(iVar38 * iVar34 * iVar40 * iVar36 * iVar39 * iVar35 * iVar41 * iVar37);
    if (uVar28 != uVar22) goto LAB_003955bc;
  }
  __n = -(uVar29 >> 0x1f) & 0xfffffff800000000 | uVar29 << 3;
LAB_003955e0:
  memset(param_14,0,__n);
  if (0 < (int)uVar1) {
    uVar27 = 0;
    do {
      if (0 < (int)uVar17) {
        uVar30 = 0;
        local_7c = -(int)sVar11;
        do {
          if (0 < (int)uVar19) {
            uVar32 = 0;
            iVar34 = -(int)sVar10;
            do {
              if (0 < (int)uVar2) {
                uVar16 = 0;
                do {
                  if (0 < (int)uVar6) {
                    uVar18 = 0;
                    iVar35 = local_7c;
                    do {
                      if ((0 < (int)uVar7) && (0 < (int)uVar3)) {
                        uVar20 = 0;
                        iVar37 = uVar18 + (uVar30 * (int)sVar9 - (int)sVar11);
                        iVar36 = iVar34;
                        do {
                          iVar38 = uVar20 + (uVar32 * (int)sVar8 - (int)sVar10);
                          if ((((-1 < iVar38) && (iVar37 < (int)local_68)) && (-1 < iVar37)) &&
                             (iVar38 < (int)local_6c)) {
                            uVar21 = 0;
                            do {
                              iVar38 = param_6[3] * uVar21;
                              uVar12 = uVar21 + param_10[5] *
                                                (iVar36 + param_10[4] *
                                                          (iVar35 + uVar27 * param_10[3]));
                              uVar22 = -(ulong)(uVar12 >> 0x1f) & 0xfffffff800000000 |
                                       (ulong)uVar12 << 3;
                              uVar21 = uVar21 + 1;
                              *(long *)((long)param_14 + uVar22) =
                                   *(long *)((long)param_14 + uVar22) +
                                   (long)*(char *)(param_7 +
                                                  (int)(uVar16 + (uVar20 + (uVar18 + iVar38) *
                                                                           param_6[4]) * param_6[5])
                                                  ) *
                                   (long)*(short *)(param_5 +
                                                   (long)(int)(uVar16 + (uVar32 + (uVar30 + param_4[
                                                  3] * uVar27) * param_4[4]) * param_4[5]) * 2);
                            } while (uVar3 != uVar21);
                          }
                          uVar20 = uVar20 + 1;
                          iVar36 = iVar36 + 1;
                        } while (uVar20 != uVar7);
                      }
                      uVar18 = uVar18 + 1;
                      iVar35 = iVar35 + 1;
                    } while (uVar18 != uVar6);
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 != uVar2);
              }
              uVar32 = uVar32 + 1;
              iVar34 = iVar34 + sVar8;
            } while (uVar32 != uVar19);
          }
          uVar30 = uVar30 + 1;
          local_7c = local_7c + sVar9;
        } while (uVar30 != uVar17);
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar1);
    if (0 < (int)uVar1) {
      uVar27 = 0;
      do {
        if (0 < (int)local_68) {
          uVar17 = 0;
          do {
            if (0 < (int)local_6c && 0 < (int)uVar3) {
              uVar19 = 0;
              do {
                uVar22 = 0;
                if (param_9 == 0) {
                  do {
                    iVar35 = *(int *)(param_2 + uVar22 * 4);
                    iVar36 = *(int *)(param_3 + uVar22 * 4);
                    iVar37 = (int)uVar22 +
                             param_10[5] * (uVar19 + param_10[4] * (uVar17 + uVar27 * param_10[3]));
                    iVar34 = iVar35 + 0x8000 >> 0x10;
                    if (0x7ffeffff < iVar35) {
                      iVar34 = 0x7fff;
                    }
                    iVar34 = (int)((1L << ((ulong)(0xe - iVar36) & 0x3f)) +
                                   *(long *)((long)param_14 + (long)iVar37 * 8) * (long)iVar34 >>
                                  ((ulong)(0xf - iVar36) & 0x3f));
                    if (iVar34 < -0x7fff) {
                      iVar34 = -0x8000;
                    }
                    uVar22 = uVar22 + 1;
                    if (0x7ffe < iVar34) {
                      iVar34 = 0x7fff;
                    }
                    *(short *)(param_11 + (long)iVar37 * 2) = (short)iVar34;
                  } while (uVar3 != uVar22);
                }
                else {
                  do {
                    iVar35 = *(int *)(param_2 + uVar22 * 4);
                    iVar37 = (int)uVar22 +
                             param_10[5] * (uVar19 + param_10[4] * (uVar17 + uVar27 * param_10[3]));
                    iVar36 = *(int *)(param_3 + uVar22 * 4);
                    iVar34 = iVar35 + 0x8000 >> 0x10;
                    if (0x7ffeffff < iVar35) {
                      iVar34 = 0x7fff;
                    }
                    iVar34 = (int)((1L << ((ulong)(0xe - iVar36) & 0x3f)) +
                                   (*(long *)(param_9 + uVar22 * 8) +
                                   *(long *)((long)param_14 + (long)iVar37 * 8)) * (long)iVar34 >>
                                  ((ulong)(0xf - iVar36) & 0x3f));
                    if (iVar34 < -0x7fff) {
                      iVar34 = -0x8000;
                    }
                    uVar22 = uVar22 + 1;
                    if (0x7ffe < iVar34) {
                      iVar34 = 0x7fff;
                    }
                    *(short *)(param_11 + (long)iVar37 * 2) = (short)iVar34;
                  } while (uVar3 != uVar22);
                }
                uVar19 = uVar19 + 1;
              } while (uVar19 != local_6c);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 != local_68);
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 != uVar1);
    }
  }
  return;
}


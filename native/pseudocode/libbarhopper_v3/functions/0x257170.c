// rea decompile_all
// name: FUN_00257170
// address: 0x257170
// body: available
// range: 0x257170-0x257757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00257170(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  byte *pbVar15;
  long lVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  uint *puVar19;
  undefined1 (*pauVar20) [16];
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint *puVar24;
  long lVar25;
  ulong uVar26;
  uint uVar27;
  ulong uVar28;
  byte bVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x18);
  lVar25 = (long)iVar3;
  uVar30 = *param_2;
  uVar14 = (ulong)uVar30;
  param_2 = param_2 + 2;
  puVar19 = *(uint **)param_2;
  if ((int)uVar30 < 6) {
    puVar19 = param_2;
  }
  uVar18 = (ulong)(uVar30 - 1);
  if ((int)uVar30 < 1) {
    uVar11 = 1;
  }
  else {
    if (uVar30 == 1) {
      uVar22 = 0;
      uVar11 = 1;
    }
    else {
      uVar28 = 0;
      uVar22 = uVar14 & 0xfffffffe;
      puVar24 = puVar19 + 1;
      iVar10 = 1;
      iVar9 = 1;
      uVar26 = uVar18;
      do {
        if (uVar26 == 0) {
          uVar11 = 1;
          if ((uVar28 | 1) != uVar18) goto LAB_002571f8;
LAB_00257240:
          uVar12 = 1;
        }
        else {
          uVar11 = puVar24[-1];
          if ((uVar28 | 1) == uVar18) goto LAB_00257240;
LAB_002571f8:
          uVar12 = *puVar24;
        }
        uVar28 = uVar28 + 2;
        iVar10 = uVar11 * iVar10;
        iVar9 = uVar12 * iVar9;
        puVar24 = puVar24 + 2;
        uVar26 = uVar26 - 2;
      } while (uVar28 != uVar22);
      uVar11 = iVar9 * iVar10;
      if (uVar22 == uVar14) goto LAB_00257254;
    }
    lVar23 = uVar14 - uVar22;
    puVar19 = puVar19 + uVar22;
    lVar21 = uVar18 - uVar22;
    do {
      if (lVar21 == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = *puVar19;
      }
      uVar11 = uVar12 * uVar11;
      lVar23 = lVar23 + -1;
      puVar19 = puVar19 + 1;
      lVar21 = lVar21 + -1;
    } while (lVar23 != 0);
  }
LAB_00257254:
  uVar14 = -(ulong)(uVar30 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
  puVar19 = *(uint **)param_2;
  if ((int)uVar30 < 6) {
    puVar19 = param_2;
  }
  uVar30 = *(uint *)((long)puVar19 + uVar14);
  piVar8 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar8 = param_4 + 2;
  }
  uVar12 = *(uint *)((long)piVar8 + uVar14);
  if ((int)uVar30 <= (int)uVar12) {
    uVar12 = uVar30;
  }
  if (0 < (int)uVar11) {
    lVar21 = (long)(int)uVar12;
    uVar28 = (ulong)uVar12;
    uVar14 = 0;
    pauVar20 = (undefined1 (*) [16])(param_3 + 0x10);
    uVar18 = uVar28 & 0xffffffe0;
    do {
      if ((int)uVar12 < 1) {
        uVar30 = 0;
LAB_0025749c:
        iVar10 = 0;
      }
      else {
        if (uVar12 < 0x20) {
          uVar30 = 0;
          uVar26 = 0;
LAB_00257354:
          lVar23 = uVar28 - uVar26;
          pbVar15 = (byte *)(param_3 + uVar26);
          uVar27 = uVar30;
          do {
            uVar30 = (uint)*pbVar15;
            if (*pbVar15 <= uVar27) {
              uVar30 = uVar27;
            }
            lVar23 = lVar23 + -1;
            pbVar15 = pbVar15 + 1;
            uVar27 = uVar30;
          } while (lVar23 != 0);
        }
        else {
          auVar31 = ZEXT816(0);
          auVar32 = ZEXT816(0);
          uVar26 = uVar18;
          pauVar17 = pauVar20;
          do {
            pauVar1 = pauVar17 + -1;
            auVar7 = *pauVar17;
            uVar26 = uVar26 - 0x20;
            pauVar17 = pauVar17 + 2;
            auVar31 = NEON_umax(auVar31,*pauVar1,1);
            auVar32 = NEON_umax(auVar32,auVar7,1);
          } while (uVar26 != 0);
          auVar31 = NEON_umax(auVar31,auVar32,1);
          bVar29 = NEON_umaxv(auVar31,1);
          uVar30 = (uint)bVar29;
          uVar26 = uVar18;
          if (uVar18 != uVar28) goto LAB_00257354;
        }
        if ((int)uVar12 < 1) goto LAB_0025749c;
        uVar26 = 0;
        iVar10 = 0;
        if (iVar3 == -0x80000000) {
          do {
            iVar9 = *(byte *)(param_3 + uVar26) - uVar30;
            if (iVar5 <= iVar9) {
              iVar9 = iVar9 << (ulong)(uVar4 & 0x1f);
              if (iVar9 == -0x80000000) {
                uVar22 = 0x7fffffff;
              }
              else {
                lVar16 = (long)iVar9 * -0x80000000;
                lVar23 = 0x40000000;
                if (lVar16 < 0) {
                  lVar23 = -0x3fffffff;
                }
                lVar23 = lVar23 + lVar16;
                lVar16 = lVar23 + 0x7fffffff;
                if (-1 < lVar23) {
                  lVar16 = lVar23;
                }
                uVar22 = lVar16 >> 0x1f;
              }
              uVar22 = FUN_0025efa4(uVar22 & 0xffffffff);
              iVar10 = iVar10 + ((int)(uint)uVar22 >> 0xc);
              if (((uint)(uVar22 >> 0x1f) & 1) + 0x7ff < ((uint)uVar22 & 0xfff)) {
                iVar10 = iVar10 + 1;
              }
            }
            uVar26 = uVar26 + 1;
          } while (uVar28 != uVar26);
        }
        else {
          do {
            iVar9 = *(byte *)(param_3 + uVar26) - uVar30;
            if (iVar5 <= iVar9) {
              iVar9 = iVar9 << (ulong)(uVar4 & 0x1f);
              lVar23 = lVar25 * lVar25;
              if (iVar9 != iVar3) {
                lVar23 = iVar9 * lVar25;
              }
              lVar16 = 0x40000000;
              if (lVar23 < 0) {
                lVar16 = -0x3fffffff;
              }
              uVar22 = lVar16 + lVar23;
              uVar2 = uVar22 + 0x7fffffff;
              if (-1 < (long)uVar22) {
                uVar2 = uVar22;
              }
              uVar22 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
              iVar10 = iVar10 + ((int)(uint)uVar22 >> 0xc);
              if (((uint)(uVar22 >> 0x1f) & 1) + 0x7ff < ((uint)uVar22 & 0xfff)) {
                iVar10 = iVar10 + 1;
              }
            }
            uVar26 = uVar26 + 1;
          } while (uVar28 != uVar26);
        }
      }
      iVar9 = FUN_0025f27c(iVar10 << (ulong)((uint)LZCOUNT(iVar10) & 0x1f) ^ 0x80000000);
      if (0 < (int)uVar12) {
        uVar6 = 0x23 - (uint)LZCOUNT(iVar10);
        uVar27 = ~(uint)(-1L << ((ulong)uVar6 & 0x3f));
        uVar26 = 0;
        if (iVar3 == -0x80000000) {
          do {
            while (iVar10 = *(byte *)(param_3 + uVar26) - uVar30, iVar5 <= iVar10) {
              iVar10 = iVar10 << (ulong)(uVar4 & 0x1f);
              if (iVar10 == -0x80000000) {
                iVar10 = FUN_0025efa4(0x7fffffff);
                if (iVar9 != iVar10) goto LAB_00257544;
LAB_00257594:
                lVar23 = (long)iVar9 * (long)iVar9;
                if (iVar9 != -0x80000000) goto LAB_002575ac;
                uVar13 = 0x7fffffff;
              }
              else {
                lVar16 = (long)iVar10 * -0x80000000;
                lVar23 = 0x40000000;
                if (lVar16 < 0) {
                  lVar23 = -0x3fffffff;
                }
                lVar23 = lVar23 + lVar16;
                lVar16 = lVar23 + 0x7fffffff;
                if (-1 < lVar23) {
                  lVar16 = lVar23;
                }
                iVar10 = FUN_0025efa4(lVar16 >> 0x1f & 0xffffffff);
                if (iVar9 == iVar10) goto LAB_00257594;
LAB_00257544:
                lVar23 = (long)iVar10 * (long)iVar9;
LAB_002575ac:
                lVar16 = 0x40000000;
                if (lVar23 < 0) {
                  lVar16 = -0x3fffffff;
                }
                uVar22 = lVar16 + lVar23;
                uVar2 = uVar22 + 0x7fffffff;
                if (-1 < (long)uVar22) {
                  uVar2 = uVar22;
                }
                uVar13 = (uint)(uVar2 >> 0x1f);
              }
              iVar10 = (int)uVar13 >> (uVar6 & 0x1f);
              if (((int)uVar27 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar27)) {
                iVar10 = iVar10 + 1;
              }
              if (0xfe < iVar10) {
                iVar10 = 0xff;
              }
              *(byte *)(param_5 + uVar26) = (byte)iVar10 & ((byte)(iVar10 >> 0x1f) ^ 0xff);
              uVar26 = uVar26 + 1;
              if (uVar28 == uVar26) goto LAB_002572c8;
            }
            *(undefined1 *)(param_5 + uVar26) = 0;
            uVar26 = uVar26 + 1;
          } while (uVar28 != uVar26);
        }
        else {
          do {
            while (iVar10 = *(byte *)(param_3 + uVar26) - uVar30, iVar5 <= iVar10) {
              iVar10 = iVar10 << (ulong)(uVar4 & 0x1f);
              lVar23 = lVar25 * lVar25;
              if (iVar10 != iVar3) {
                lVar23 = iVar10 * lVar25;
              }
              lVar16 = 0x40000000;
              if (lVar23 < 0) {
                lVar16 = -0x3fffffff;
              }
              uVar22 = lVar16 + lVar23;
              uVar2 = uVar22 + 0x7fffffff;
              if (-1 < (long)uVar22) {
                uVar2 = uVar22;
              }
              iVar10 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
              if (iVar9 == iVar10) {
                lVar23 = (long)iVar9 * (long)iVar9;
                if (iVar9 != -0x80000000) goto LAB_002576a4;
                uVar13 = 0x7fffffff;
              }
              else {
                lVar23 = (long)iVar10 * (long)iVar9;
LAB_002576a4:
                lVar16 = 0x40000000;
                if (lVar23 < 0) {
                  lVar16 = -0x3fffffff;
                }
                uVar22 = lVar16 + lVar23;
                uVar2 = uVar22 + 0x7fffffff;
                if (-1 < (long)uVar22) {
                  uVar2 = uVar22;
                }
                uVar13 = (uint)(uVar2 >> 0x1f);
              }
              iVar10 = (int)uVar13 >> (uVar6 & 0x1f);
              if (((int)uVar27 >> 1) - ((int)uVar13 >> 0x1f) < (int)(uVar13 & uVar27)) {
                iVar10 = iVar10 + 1;
              }
              if (0xfe < iVar10) {
                iVar10 = 0xff;
              }
              *(byte *)(param_5 + uVar26) = (byte)iVar10 & ((byte)(iVar10 >> 0x1f) ^ 0xff);
              uVar26 = uVar26 + 1;
              if (uVar28 == uVar26) goto LAB_002572c8;
            }
            *(undefined1 *)(param_5 + uVar26) = 0;
            uVar26 = uVar26 + 1;
          } while (uVar28 != uVar26);
        }
      }
LAB_002572c8:
      uVar14 = uVar14 + 1;
      pauVar20 = (undefined1 (*) [16])(*pauVar20 + lVar21);
      param_3 = param_3 + lVar21;
      param_5 = param_5 + lVar21;
    } while (uVar14 != uVar11);
  }
  return;
}


// rea decompile_all
// name: FUN_00262ee0
// address: 0x262ee0
// body: available
// range: 0x262ee0-0x2634e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262ee0(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  byte *pbVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  uint *puVar19;
  undefined1 (*pauVar20) [16];
  long lVar21;
  ulong uVar22;
  long lVar23;
  uint *puVar24;
  long lVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  byte bVar29;
  uint uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar4 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x18);
  lVar25 = (long)iVar4;
  uVar30 = *param_2;
  uVar15 = (ulong)uVar30;
  param_2 = param_2 + 2;
  puVar19 = *(uint **)param_2;
  if ((int)uVar30 < 6) {
    puVar19 = param_2;
  }
  uVar18 = (ulong)(uVar30 - 1);
  if ((int)uVar30 < 1) {
    uVar12 = 1;
  }
  else {
    if (uVar30 == 1) {
      uVar22 = 0;
      uVar12 = 1;
    }
    else {
      uVar28 = 0;
      uVar22 = uVar15 & 0xfffffffe;
      puVar24 = puVar19 + 1;
      iVar11 = 1;
      iVar10 = 1;
      uVar27 = uVar18;
      do {
        if (uVar27 == 0) {
          uVar12 = 1;
          if ((uVar28 | 1) != uVar18) goto LAB_00262f68;
LAB_00262fb0:
          uVar13 = 1;
        }
        else {
          uVar12 = puVar24[-1];
          if ((uVar28 | 1) == uVar18) goto LAB_00262fb0;
LAB_00262f68:
          uVar13 = *puVar24;
        }
        uVar28 = uVar28 + 2;
        iVar11 = uVar12 * iVar11;
        iVar10 = uVar13 * iVar10;
        puVar24 = puVar24 + 2;
        uVar27 = uVar27 - 2;
      } while (uVar28 != uVar22);
      uVar12 = iVar10 * iVar11;
      if (uVar22 == uVar15) goto LAB_00262fc4;
    }
    lVar23 = uVar15 - uVar22;
    puVar19 = puVar19 + uVar22;
    lVar21 = uVar18 - uVar22;
    do {
      if (lVar21 == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = *puVar19;
      }
      uVar12 = uVar13 * uVar12;
      lVar23 = lVar23 + -1;
      puVar19 = puVar19 + 1;
      lVar21 = lVar21 + -1;
    } while (lVar23 != 0);
  }
LAB_00262fc4:
  uVar15 = -(ulong)(uVar30 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
  puVar19 = *(uint **)param_2;
  if ((int)uVar30 < 6) {
    puVar19 = param_2;
  }
  uVar30 = *(uint *)((long)puVar19 + uVar15);
  piVar9 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar9 = param_4 + 2;
  }
  uVar13 = *(uint *)((long)piVar9 + uVar15);
  if ((int)uVar30 <= (int)uVar13) {
    uVar13 = uVar30;
  }
  if (0 < (int)uVar12) {
    uVar28 = (ulong)uVar13;
    uVar15 = 0;
    pauVar20 = (undefined1 (*) [16])(param_3 + 0x10);
    uVar18 = uVar28 & 0xffffffe0;
    do {
      if ((int)uVar13 < 1) {
        uVar30 = 0;
LAB_00263214:
        iVar11 = 0;
      }
      else {
        if (uVar13 < 0x20) {
          uVar30 = 0;
          uVar27 = 0;
LAB_002630cc:
          lVar21 = uVar28 - uVar27;
          pbVar16 = (byte *)(param_3 + uVar27);
          uVar26 = uVar30;
          do {
            uVar30 = (uint)*pbVar16;
            if (*pbVar16 <= uVar26) {
              uVar30 = uVar26;
            }
            lVar21 = lVar21 + -1;
            pbVar16 = pbVar16 + 1;
            uVar26 = uVar30;
          } while (lVar21 != 0);
        }
        else {
          auVar31 = ZEXT816(0);
          auVar32 = ZEXT816(0);
          uVar27 = uVar18;
          pauVar17 = pauVar20;
          do {
            pauVar1 = pauVar17 + -1;
            auVar8 = *pauVar17;
            uVar27 = uVar27 - 0x20;
            pauVar17 = pauVar17 + 2;
            auVar31 = NEON_umax(auVar31,*pauVar1,1);
            auVar32 = NEON_umax(auVar32,auVar8,1);
          } while (uVar27 != 0);
          auVar31 = NEON_umax(auVar31,auVar32,1);
          bVar29 = NEON_umaxv(auVar31,1);
          uVar30 = (uint)bVar29;
          uVar27 = uVar18;
          if (uVar18 != uVar28) goto LAB_002630cc;
        }
        if ((int)uVar13 < 1) goto LAB_00263214;
        uVar27 = 0;
        iVar11 = 0;
        if (iVar4 == -0x80000000) {
          do {
            iVar10 = *(byte *)(param_3 + uVar27) - uVar30;
            if (iVar6 <= iVar10) {
              iVar10 = iVar10 << (ulong)(uVar5 & 0x1f);
              if (iVar10 == -0x80000000) {
                uVar22 = 0x7fffffff;
              }
              else {
                lVar23 = (long)iVar10 * -0x80000000;
                lVar21 = 0x40000000;
                if (lVar23 < 0) {
                  lVar21 = -0x3fffffff;
                }
                lVar21 = lVar21 + lVar23;
                lVar23 = lVar21 + 0x7fffffff;
                if (-1 < lVar21) {
                  lVar23 = lVar21;
                }
                uVar22 = lVar23 >> 0x1f;
              }
              uVar22 = FUN_0025efa4(uVar22 & 0xffffffff);
              iVar11 = iVar11 + ((int)(uint)uVar22 >> 0xc);
              if (((uint)(uVar22 >> 0x1f) & 1) + 0x7ff < ((uint)uVar22 & 0xfff)) {
                iVar11 = iVar11 + 1;
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar28 != uVar27);
        }
        else {
          do {
            iVar10 = *(byte *)(param_3 + uVar27) - uVar30;
            if (iVar6 <= iVar10) {
              iVar10 = iVar10 << (ulong)(uVar5 & 0x1f);
              lVar21 = lVar25 * lVar25;
              if (iVar10 != iVar4) {
                lVar21 = iVar10 * lVar25;
              }
              lVar23 = 0x40000000;
              if (lVar21 < 0) {
                lVar23 = -0x3fffffff;
              }
              uVar22 = lVar23 + lVar21;
              uVar3 = uVar22 + 0x7fffffff;
              if (-1 < (long)uVar22) {
                uVar3 = uVar22;
              }
              uVar22 = FUN_0025efa4(uVar3 >> 0x1f & 0xffffffff);
              iVar11 = iVar11 + ((int)(uint)uVar22 >> 0xc);
              if (((uint)(uVar22 >> 0x1f) & 1) + 0x7ff < ((uint)uVar22 & 0xfff)) {
                iVar11 = iVar11 + 1;
              }
            }
            uVar27 = uVar27 + 1;
          } while (uVar28 != uVar27);
        }
      }
      iVar10 = FUN_0025f27c(iVar11 << (ulong)((uint)LZCOUNT(iVar11) & 0x1f) ^ 0x80000000);
      if (0 < (int)uVar13) {
        uVar7 = 0x1b - (uint)LZCOUNT(iVar11);
        uVar26 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
        uVar27 = 0;
        if (iVar4 == -0x80000000) {
          do {
            while (iVar11 = *(byte *)(param_3 + uVar27) - uVar30, iVar6 <= iVar11) {
              iVar11 = iVar11 << (ulong)(uVar5 & 0x1f);
              if (iVar11 == -0x80000000) {
                iVar11 = FUN_0025efa4(0x7fffffff);
                if (iVar10 != iVar11) goto LAB_002632bc;
LAB_0026330c:
                lVar21 = (long)iVar10 * (long)iVar10;
                if (iVar10 != -0x80000000) goto LAB_00263324;
                uVar14 = 0x7fffffff;
              }
              else {
                lVar23 = (long)iVar11 * -0x80000000;
                lVar21 = 0x40000000;
                if (lVar23 < 0) {
                  lVar21 = -0x3fffffff;
                }
                lVar21 = lVar21 + lVar23;
                lVar23 = lVar21 + 0x7fffffff;
                if (-1 < lVar21) {
                  lVar23 = lVar21;
                }
                iVar11 = FUN_0025efa4(lVar23 >> 0x1f & 0xffffffff);
                if (iVar10 == iVar11) goto LAB_0026330c;
LAB_002632bc:
                lVar21 = (long)iVar11 * (long)iVar10;
LAB_00263324:
                lVar23 = 0x40000000;
                if (lVar21 < 0) {
                  lVar23 = -0x3fffffff;
                }
                uVar22 = lVar23 + lVar21;
                uVar3 = uVar22 + 0x7fffffff;
                if (-1 < (long)uVar22) {
                  uVar3 = uVar22;
                }
                uVar14 = (uint)(uVar3 >> 0x1f);
              }
              iVar11 = (int)uVar14 >> (uVar7 & 0x1f);
              if (((int)uVar26 >> 1) - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar26)) {
                iVar11 = iVar11 + 1;
              }
              if (0xfffe < iVar11) {
                iVar11 = 0xffff;
              }
              uVar2 = 0x8000;
              if (-1 < iVar11) {
                uVar2 = (ushort)iVar11 ^ 0x8000;
              }
              *(ushort *)(param_5 + uVar27 * 2) = uVar2;
              uVar27 = uVar27 + 1;
              if (uVar28 == uVar27) goto LAB_0026303c;
            }
            *(undefined2 *)(param_5 + uVar27 * 2) = 0x8000;
            uVar27 = uVar27 + 1;
          } while (uVar28 != uVar27);
        }
        else {
          do {
            while (iVar11 = *(byte *)(param_3 + uVar27) - uVar30, iVar6 <= iVar11) {
              iVar11 = iVar11 << (ulong)(uVar5 & 0x1f);
              lVar21 = lVar25 * lVar25;
              if (iVar11 != iVar4) {
                lVar21 = iVar11 * lVar25;
              }
              lVar23 = 0x40000000;
              if (lVar21 < 0) {
                lVar23 = -0x3fffffff;
              }
              uVar22 = lVar23 + lVar21;
              uVar3 = uVar22 + 0x7fffffff;
              if (-1 < (long)uVar22) {
                uVar3 = uVar22;
              }
              iVar11 = FUN_0025efa4(uVar3 >> 0x1f & 0xffffffff);
              if (iVar10 == iVar11) {
                lVar21 = (long)iVar10 * (long)iVar10;
                if (iVar10 != -0x80000000) goto LAB_00263428;
                uVar14 = 0x7fffffff;
              }
              else {
                lVar21 = (long)iVar11 * (long)iVar10;
LAB_00263428:
                lVar23 = 0x40000000;
                if (lVar21 < 0) {
                  lVar23 = -0x3fffffff;
                }
                uVar22 = lVar23 + lVar21;
                uVar3 = uVar22 + 0x7fffffff;
                if (-1 < (long)uVar22) {
                  uVar3 = uVar22;
                }
                uVar14 = (uint)(uVar3 >> 0x1f);
              }
              iVar11 = (int)uVar14 >> (uVar7 & 0x1f);
              if (((int)uVar26 >> 1) - ((int)uVar14 >> 0x1f) < (int)(uVar14 & uVar26)) {
                iVar11 = iVar11 + 1;
              }
              if (0xfffe < iVar11) {
                iVar11 = 0xffff;
              }
              uVar2 = 0x8000;
              if (-1 < iVar11) {
                uVar2 = (ushort)iVar11 ^ 0x8000;
              }
              *(ushort *)(param_5 + uVar27 * 2) = uVar2;
              uVar27 = uVar27 + 1;
              if (uVar28 == uVar27) goto LAB_0026303c;
            }
            *(undefined2 *)(param_5 + uVar27 * 2) = 0x8000;
            uVar27 = uVar27 + 1;
          } while (uVar28 != uVar27);
        }
      }
LAB_0026303c:
      uVar15 = uVar15 + 1;
      pauVar20 = (undefined1 (*) [16])(*pauVar20 + (int)uVar13);
      param_3 = param_3 + (int)uVar13;
      param_5 = param_5 + (-(ulong)(uVar13 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar13 << 1);
    } while (uVar15 != uVar12);
  }
  return;
}


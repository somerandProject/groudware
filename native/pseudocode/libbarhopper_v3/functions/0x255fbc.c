// rea decompile_all
// name: FUN_00255fbc
// address: 0x255fbc
// body: available
// range: 0x255fbc-0x2565af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00255fbc(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  int *piVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  ulong uVar17;
  char *pcVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  ulong uVar21;
  uint *puVar22;
  undefined1 (*pauVar23) [16];
  long lVar24;
  ulong uVar25;
  long lVar26;
  uint *puVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  char cVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x18);
  lVar28 = (long)iVar3;
  uVar6 = *param_2;
  uVar17 = (ulong)uVar6;
  param_2 = param_2 + 2;
  puVar22 = *(uint **)param_2;
  if ((int)uVar6 < 6) {
    puVar22 = param_2;
  }
  uVar21 = (ulong)(uVar6 - 1);
  if ((int)uVar6 < 1) {
    uVar13 = 1;
  }
  else {
    if (uVar6 == 1) {
      uVar25 = 0;
      uVar13 = 1;
    }
    else {
      uVar30 = 0;
      uVar25 = uVar17 & 0xfffffffe;
      puVar27 = puVar22 + 1;
      iVar12 = 1;
      iVar11 = 1;
      uVar29 = uVar21;
      do {
        if (uVar29 == 0) {
          uVar13 = 1;
          if ((uVar30 | 1) != uVar21) goto LAB_00256044;
LAB_0025608c:
          uVar14 = 1;
        }
        else {
          uVar13 = puVar27[-1];
          if ((uVar30 | 1) == uVar21) goto LAB_0025608c;
LAB_00256044:
          uVar14 = *puVar27;
        }
        uVar30 = uVar30 + 2;
        iVar12 = uVar13 * iVar12;
        iVar11 = uVar14 * iVar11;
        puVar27 = puVar27 + 2;
        uVar29 = uVar29 - 2;
      } while (uVar30 != uVar25);
      uVar13 = iVar11 * iVar12;
      if (uVar25 == uVar17) goto LAB_002560a0;
    }
    lVar26 = uVar17 - uVar25;
    puVar22 = puVar22 + uVar25;
    lVar24 = uVar21 - uVar25;
    do {
      if (lVar24 == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = *puVar22;
      }
      uVar13 = uVar14 * uVar13;
      lVar26 = lVar26 + -1;
      puVar22 = puVar22 + 1;
      lVar24 = lVar24 + -1;
    } while (lVar26 != 0);
  }
LAB_002560a0:
  uVar17 = -(ulong)(uVar6 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar21 << 2;
  puVar22 = *(uint **)param_2;
  if ((int)uVar6 < 6) {
    puVar22 = param_2;
  }
  uVar6 = *(uint *)((long)puVar22 + uVar17);
  piVar9 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar9 = param_4 + 2;
  }
  uVar14 = *(uint *)((long)piVar9 + uVar17);
  if ((int)uVar6 <= (int)uVar14) {
    uVar14 = uVar6;
  }
  if (0 < (int)uVar13) {
    lVar24 = (long)(int)uVar14;
    uVar30 = (ulong)uVar14;
    uVar17 = 0;
    pauVar23 = (undefined1 (*) [16])(param_3 + 0x10);
    uVar21 = uVar30 & 0xffffffe0;
    do {
      if ((int)uVar14 < 1) {
        iVar12 = 0;
        cVar31 = -0x80;
      }
      else {
        if (uVar14 < 0x20) {
          cVar31 = -0x80;
          uVar29 = 0;
LAB_002561a4:
          lVar26 = uVar30 - uVar29;
          pcVar18 = (char *)(param_3 + uVar29);
          do {
            cVar10 = *pcVar18;
            if (*pcVar18 <= cVar31) {
              cVar10 = cVar31;
            }
            cVar31 = cVar10;
            lVar26 = lVar26 + -1;
            pcVar18 = pcVar18 + 1;
          } while (lVar26 != 0);
        }
        else {
          auVar32[8] = 0x80;
          auVar32._0_8_ = 0x8080808080808080;
          auVar32[9] = 0x80;
          auVar32[10] = 0x80;
          auVar32[0xb] = 0x80;
          auVar32[0xc] = 0x80;
          auVar32[0xd] = 0x80;
          auVar32[0xe] = 0x80;
          auVar32[0xf] = 0x80;
          auVar33[8] = 0x80;
          auVar33._0_8_ = 0x8080808080808080;
          auVar33[9] = 0x80;
          auVar33[10] = 0x80;
          auVar33[0xb] = 0x80;
          auVar33[0xc] = 0x80;
          auVar33[0xd] = 0x80;
          auVar33[0xe] = 0x80;
          auVar33[0xf] = 0x80;
          uVar29 = uVar21;
          pauVar20 = pauVar23;
          do {
            pauVar1 = pauVar20 + -1;
            auVar8 = *pauVar20;
            uVar29 = uVar29 - 0x20;
            pauVar20 = pauVar20 + 2;
            auVar32 = NEON_smax(auVar32,*pauVar1,1);
            auVar33 = NEON_smax(auVar33,auVar8,1);
          } while (uVar29 != 0);
          auVar32 = NEON_smax(auVar32,auVar33,1);
          cVar31 = NEON_smaxv(auVar32,1);
          uVar29 = uVar21;
          if (uVar21 != uVar30) goto LAB_002561a4;
        }
        if ((int)uVar14 < 1) {
          iVar12 = 0;
        }
        else {
          uVar29 = 0;
          iVar12 = 0;
          if (iVar3 == -0x80000000) {
            do {
              iVar11 = (int)*(char *)(param_3 + uVar29) - (int)cVar31;
              if (iVar5 <= iVar11) {
                iVar11 = iVar11 << (ulong)(uVar4 & 0x1f);
                if (iVar11 == -0x80000000) {
                  uVar25 = 0x7fffffff;
                }
                else {
                  lVar19 = (long)iVar11 * -0x80000000;
                  lVar26 = 0x40000000;
                  if (lVar19 < 0) {
                    lVar26 = -0x3fffffff;
                  }
                  lVar26 = lVar26 + lVar19;
                  lVar19 = lVar26 + 0x7fffffff;
                  if (-1 < lVar26) {
                    lVar19 = lVar26;
                  }
                  uVar25 = lVar19 >> 0x1f;
                }
                uVar25 = FUN_0025efa4(uVar25 & 0xffffffff);
                iVar12 = iVar12 + ((int)(uint)uVar25 >> 0xc);
                if (((uint)(uVar25 >> 0x1f) & 1) + 0x7ff < ((uint)uVar25 & 0xfff)) {
                  iVar12 = iVar12 + 1;
                }
              }
              uVar29 = uVar29 + 1;
            } while (uVar30 != uVar29);
          }
          else {
            do {
              iVar11 = (int)*(char *)(param_3 + uVar29) - (int)cVar31;
              if (iVar5 <= iVar11) {
                iVar11 = iVar11 << (ulong)(uVar4 & 0x1f);
                lVar26 = lVar28 * lVar28;
                if (iVar11 != iVar3) {
                  lVar26 = iVar11 * lVar28;
                }
                lVar19 = 0x40000000;
                if (lVar26 < 0) {
                  lVar19 = -0x3fffffff;
                }
                uVar25 = lVar19 + lVar26;
                uVar2 = uVar25 + 0x7fffffff;
                if (-1 < (long)uVar25) {
                  uVar2 = uVar25;
                }
                uVar25 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
                iVar12 = iVar12 + ((int)(uint)uVar25 >> 0xc);
                if (((uint)(uVar25 >> 0x1f) & 1) + 0x7ff < ((uint)uVar25 & 0xfff)) {
                  iVar12 = iVar12 + 1;
                }
              }
              uVar29 = uVar29 + 1;
            } while (uVar30 != uVar29);
          }
        }
      }
      iVar11 = FUN_0025f27c(iVar12 << (ulong)((uint)LZCOUNT(iVar12) & 0x1f) ^ 0x80000000);
      if (0 < (int)uVar14) {
        uVar7 = 0x23 - (uint)LZCOUNT(iVar12);
        uVar6 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
        uVar29 = 0;
        if (iVar3 == -0x80000000) {
          do {
            while (iVar12 = (int)*(char *)(param_3 + uVar29) - (int)cVar31, iVar5 <= iVar12) {
              iVar12 = iVar12 << (ulong)(uVar4 & 0x1f);
              if (iVar12 == -0x80000000) {
                iVar12 = FUN_0025efa4(0x7fffffff);
                if (iVar11 != iVar12) goto LAB_00256394;
LAB_002563e4:
                lVar26 = (long)iVar11 * (long)iVar11;
                if (iVar11 != -0x80000000) goto LAB_002563fc;
                uVar16 = 0x7fffffff;
              }
              else {
                lVar19 = (long)iVar12 * -0x80000000;
                lVar26 = 0x40000000;
                if (lVar19 < 0) {
                  lVar26 = -0x3fffffff;
                }
                lVar26 = lVar26 + lVar19;
                lVar19 = lVar26 + 0x7fffffff;
                if (-1 < lVar26) {
                  lVar19 = lVar26;
                }
                iVar12 = FUN_0025efa4(lVar19 >> 0x1f & 0xffffffff);
                if (iVar11 == iVar12) goto LAB_002563e4;
LAB_00256394:
                lVar26 = (long)iVar12 * (long)iVar11;
LAB_002563fc:
                lVar19 = 0x40000000;
                if (lVar26 < 0) {
                  lVar19 = -0x3fffffff;
                }
                uVar25 = lVar19 + lVar26;
                uVar2 = uVar25 + 0x7fffffff;
                if (-1 < (long)uVar25) {
                  uVar2 = uVar25;
                }
                uVar16 = (uint)(uVar2 >> 0x1f);
              }
              iVar12 = (int)uVar16 >> (uVar7 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar6)) {
                iVar12 = iVar12 + 1;
              }
              if (0xfe < iVar12) {
                iVar12 = 0xff;
              }
              bVar15 = 0x80;
              if (-1 < iVar12) {
                bVar15 = (byte)iVar12 ^ 0x80;
              }
              *(byte *)(param_5 + uVar29) = bVar15;
              uVar29 = uVar29 + 1;
              if (uVar30 == uVar29) goto LAB_00256114;
            }
            *(undefined1 *)(param_5 + uVar29) = 0x80;
            uVar29 = uVar29 + 1;
          } while (uVar30 != uVar29);
        }
        else {
          do {
            iVar12 = (int)*(char *)(param_3 + uVar29) - (int)cVar31;
            if (iVar12 < iVar5) {
              bVar15 = 0x80;
            }
            else {
              iVar12 = iVar12 << (ulong)(uVar4 & 0x1f);
              lVar26 = lVar28 * lVar28;
              if (iVar12 != iVar3) {
                lVar26 = iVar12 * lVar28;
              }
              lVar19 = 0x40000000;
              if (lVar26 < 0) {
                lVar19 = -0x3fffffff;
              }
              uVar25 = lVar19 + lVar26;
              uVar2 = uVar25 + 0x7fffffff;
              if (-1 < (long)uVar25) {
                uVar2 = uVar25;
              }
              iVar12 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
              if (iVar11 == iVar12) {
                lVar26 = (long)iVar11 * (long)iVar11;
                if (iVar11 != -0x80000000) goto LAB_00256500;
                uVar16 = 0x7fffffff;
              }
              else {
                lVar26 = (long)iVar12 * (long)iVar11;
LAB_00256500:
                lVar19 = 0x40000000;
                if (lVar26 < 0) {
                  lVar19 = -0x3fffffff;
                }
                uVar25 = lVar19 + lVar26;
                uVar2 = uVar25 + 0x7fffffff;
                if (-1 < (long)uVar25) {
                  uVar2 = uVar25;
                }
                uVar16 = (uint)(uVar2 >> 0x1f);
              }
              iVar12 = (int)uVar16 >> (uVar7 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar6)) {
                iVar12 = iVar12 + 1;
              }
              if (0xfe < iVar12) {
                iVar12 = 0xff;
              }
              bVar15 = 0x80;
              if (-1 < iVar12) {
                bVar15 = (byte)iVar12 ^ 0x80;
              }
            }
            *(byte *)(param_5 + uVar29) = bVar15;
            uVar29 = uVar29 + 1;
          } while (uVar30 != uVar29);
        }
      }
LAB_00256114:
      uVar17 = uVar17 + 1;
      pauVar23 = (undefined1 (*) [16])(*pauVar23 + lVar24);
      param_3 = param_3 + lVar24;
      param_5 = param_5 + lVar24;
    } while (uVar17 != uVar13);
  }
  return;
}


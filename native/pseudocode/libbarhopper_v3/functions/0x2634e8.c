// rea decompile_all
// name: FUN_002634e8
// address: 0x2634e8
// body: available
// range: 0x2634e8-0x263ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002634e8(long param_1,uint *param_2,long param_3,int *param_4,long param_5)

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
  ushort uVar15;
  uint uVar16;
  ulong uVar17;
  char *pcVar18;
  undefined1 (*pauVar19) [16];
  ulong uVar20;
  uint *puVar21;
  undefined1 (*pauVar22) [16];
  long lVar23;
  ulong uVar24;
  long lVar25;
  uint *puVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  char cVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x18);
  lVar27 = (long)iVar3;
  uVar6 = *param_2;
  uVar17 = (ulong)uVar6;
  param_2 = param_2 + 2;
  puVar21 = *(uint **)param_2;
  if ((int)uVar6 < 6) {
    puVar21 = param_2;
  }
  uVar20 = (ulong)(uVar6 - 1);
  if ((int)uVar6 < 1) {
    uVar13 = 1;
  }
  else {
    if (uVar6 == 1) {
      uVar24 = 0;
      uVar13 = 1;
    }
    else {
      uVar29 = 0;
      uVar24 = uVar17 & 0xfffffffe;
      puVar26 = puVar21 + 1;
      iVar12 = 1;
      iVar11 = 1;
      uVar28 = uVar20;
      do {
        if (uVar28 == 0) {
          uVar13 = 1;
          if ((uVar29 | 1) != uVar20) goto LAB_00263570;
LAB_002635b8:
          uVar14 = 1;
        }
        else {
          uVar13 = puVar26[-1];
          if ((uVar29 | 1) == uVar20) goto LAB_002635b8;
LAB_00263570:
          uVar14 = *puVar26;
        }
        uVar29 = uVar29 + 2;
        iVar12 = uVar13 * iVar12;
        iVar11 = uVar14 * iVar11;
        puVar26 = puVar26 + 2;
        uVar28 = uVar28 - 2;
      } while (uVar29 != uVar24);
      uVar13 = iVar11 * iVar12;
      if (uVar24 == uVar17) goto LAB_002635cc;
    }
    lVar25 = uVar17 - uVar24;
    puVar21 = puVar21 + uVar24;
    lVar23 = uVar20 - uVar24;
    do {
      if (lVar23 == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = *puVar21;
      }
      uVar13 = uVar14 * uVar13;
      lVar25 = lVar25 + -1;
      puVar21 = puVar21 + 1;
      lVar23 = lVar23 + -1;
    } while (lVar25 != 0);
  }
LAB_002635cc:
  uVar17 = -(ulong)(uVar6 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar20 << 2;
  puVar21 = *(uint **)param_2;
  if ((int)uVar6 < 6) {
    puVar21 = param_2;
  }
  uVar6 = *(uint *)((long)puVar21 + uVar17);
  piVar9 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar9 = param_4 + 2;
  }
  uVar14 = *(uint *)((long)piVar9 + uVar17);
  if ((int)uVar6 <= (int)uVar14) {
    uVar14 = uVar6;
  }
  if (0 < (int)uVar13) {
    uVar29 = (ulong)uVar14;
    uVar17 = 0;
    pauVar22 = (undefined1 (*) [16])(param_3 + 0x10);
    uVar20 = uVar29 & 0xffffffe0;
    do {
      if ((int)uVar14 < 1) {
        iVar12 = 0;
        cVar30 = -0x80;
      }
      else {
        if (uVar14 < 0x20) {
          cVar30 = -0x80;
          uVar28 = 0;
LAB_002636d8:
          lVar23 = uVar29 - uVar28;
          pcVar18 = (char *)(param_3 + uVar28);
          do {
            cVar10 = *pcVar18;
            if (*pcVar18 <= cVar30) {
              cVar10 = cVar30;
            }
            cVar30 = cVar10;
            lVar23 = lVar23 + -1;
            pcVar18 = pcVar18 + 1;
          } while (lVar23 != 0);
        }
        else {
          auVar31[8] = 0x80;
          auVar31._0_8_ = 0x8080808080808080;
          auVar31[9] = 0x80;
          auVar31[10] = 0x80;
          auVar31[0xb] = 0x80;
          auVar31[0xc] = 0x80;
          auVar31[0xd] = 0x80;
          auVar31[0xe] = 0x80;
          auVar31[0xf] = 0x80;
          auVar32[8] = 0x80;
          auVar32._0_8_ = 0x8080808080808080;
          auVar32[9] = 0x80;
          auVar32[10] = 0x80;
          auVar32[0xb] = 0x80;
          auVar32[0xc] = 0x80;
          auVar32[0xd] = 0x80;
          auVar32[0xe] = 0x80;
          auVar32[0xf] = 0x80;
          uVar28 = uVar20;
          pauVar19 = pauVar22;
          do {
            pauVar1 = pauVar19 + -1;
            auVar8 = *pauVar19;
            uVar28 = uVar28 - 0x20;
            pauVar19 = pauVar19 + 2;
            auVar31 = NEON_smax(auVar31,*pauVar1,1);
            auVar32 = NEON_smax(auVar32,auVar8,1);
          } while (uVar28 != 0);
          auVar31 = NEON_smax(auVar31,auVar32,1);
          cVar30 = NEON_smaxv(auVar31,1);
          uVar28 = uVar20;
          if (uVar20 != uVar29) goto LAB_002636d8;
        }
        if ((int)uVar14 < 1) {
          iVar12 = 0;
        }
        else {
          uVar28 = 0;
          iVar12 = 0;
          if (iVar3 == -0x80000000) {
            do {
              iVar11 = (int)*(char *)(param_3 + uVar28) - (int)cVar30;
              if (iVar5 <= iVar11) {
                iVar11 = iVar11 << (ulong)(uVar4 & 0x1f);
                if (iVar11 == -0x80000000) {
                  uVar24 = 0x7fffffff;
                }
                else {
                  lVar25 = (long)iVar11 * -0x80000000;
                  lVar23 = 0x40000000;
                  if (lVar25 < 0) {
                    lVar23 = -0x3fffffff;
                  }
                  lVar23 = lVar23 + lVar25;
                  lVar25 = lVar23 + 0x7fffffff;
                  if (-1 < lVar23) {
                    lVar25 = lVar23;
                  }
                  uVar24 = lVar25 >> 0x1f;
                }
                uVar24 = FUN_0025efa4(uVar24 & 0xffffffff);
                iVar12 = iVar12 + ((int)(uint)uVar24 >> 0xc);
                if (((uint)(uVar24 >> 0x1f) & 1) + 0x7ff < ((uint)uVar24 & 0xfff)) {
                  iVar12 = iVar12 + 1;
                }
              }
              uVar28 = uVar28 + 1;
            } while (uVar29 != uVar28);
          }
          else {
            do {
              iVar11 = (int)*(char *)(param_3 + uVar28) - (int)cVar30;
              if (iVar5 <= iVar11) {
                iVar11 = iVar11 << (ulong)(uVar4 & 0x1f);
                lVar23 = lVar27 * lVar27;
                if (iVar11 != iVar3) {
                  lVar23 = iVar11 * lVar27;
                }
                lVar25 = 0x40000000;
                if (lVar23 < 0) {
                  lVar25 = -0x3fffffff;
                }
                uVar24 = lVar25 + lVar23;
                uVar2 = uVar24 + 0x7fffffff;
                if (-1 < (long)uVar24) {
                  uVar2 = uVar24;
                }
                uVar24 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
                iVar12 = iVar12 + ((int)(uint)uVar24 >> 0xc);
                if (((uint)(uVar24 >> 0x1f) & 1) + 0x7ff < ((uint)uVar24 & 0xfff)) {
                  iVar12 = iVar12 + 1;
                }
              }
              uVar28 = uVar28 + 1;
            } while (uVar29 != uVar28);
          }
        }
      }
      iVar11 = FUN_0025f27c(iVar12 << (ulong)((uint)LZCOUNT(iVar12) & 0x1f) ^ 0x80000000);
      if (0 < (int)uVar14) {
        uVar7 = 0x1b - (uint)LZCOUNT(iVar12);
        uVar6 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
        uVar28 = 0;
        if (iVar3 == -0x80000000) {
          do {
            while (iVar12 = (int)*(char *)(param_3 + uVar28) - (int)cVar30, iVar5 <= iVar12) {
              iVar12 = iVar12 << (ulong)(uVar4 & 0x1f);
              if (iVar12 == -0x80000000) {
                iVar12 = FUN_0025efa4(0x7fffffff);
                if (iVar11 != iVar12) goto LAB_002638c8;
LAB_00263918:
                lVar23 = (long)iVar11 * (long)iVar11;
                if (iVar11 != -0x80000000) goto LAB_00263930;
                uVar16 = 0x7fffffff;
              }
              else {
                lVar25 = (long)iVar12 * -0x80000000;
                lVar23 = 0x40000000;
                if (lVar25 < 0) {
                  lVar23 = -0x3fffffff;
                }
                lVar23 = lVar23 + lVar25;
                lVar25 = lVar23 + 0x7fffffff;
                if (-1 < lVar23) {
                  lVar25 = lVar23;
                }
                iVar12 = FUN_0025efa4(lVar25 >> 0x1f & 0xffffffff);
                if (iVar11 == iVar12) goto LAB_00263918;
LAB_002638c8:
                lVar23 = (long)iVar12 * (long)iVar11;
LAB_00263930:
                lVar25 = 0x40000000;
                if (lVar23 < 0) {
                  lVar25 = -0x3fffffff;
                }
                uVar24 = lVar25 + lVar23;
                uVar2 = uVar24 + 0x7fffffff;
                if (-1 < (long)uVar24) {
                  uVar2 = uVar24;
                }
                uVar16 = (uint)(uVar2 >> 0x1f);
              }
              iVar12 = (int)uVar16 >> (uVar7 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar6)) {
                iVar12 = iVar12 + 1;
              }
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              uVar15 = 0x8000;
              if (-1 < iVar12) {
                uVar15 = (ushort)iVar12 ^ 0x8000;
              }
              *(ushort *)(param_5 + uVar28 * 2) = uVar15;
              uVar28 = uVar28 + 1;
              if (uVar29 == uVar28) goto LAB_00263644;
            }
            *(undefined2 *)(param_5 + uVar28 * 2) = 0x8000;
            uVar28 = uVar28 + 1;
          } while (uVar29 != uVar28);
        }
        else {
          do {
            iVar12 = (int)*(char *)(param_3 + uVar28) - (int)cVar30;
            if (iVar12 < iVar5) {
              uVar15 = 0x8000;
            }
            else {
              iVar12 = iVar12 << (ulong)(uVar4 & 0x1f);
              lVar23 = lVar27 * lVar27;
              if (iVar12 != iVar3) {
                lVar23 = iVar12 * lVar27;
              }
              lVar25 = 0x40000000;
              if (lVar23 < 0) {
                lVar25 = -0x3fffffff;
              }
              uVar24 = lVar25 + lVar23;
              uVar2 = uVar24 + 0x7fffffff;
              if (-1 < (long)uVar24) {
                uVar2 = uVar24;
              }
              iVar12 = FUN_0025efa4(uVar2 >> 0x1f & 0xffffffff);
              if (iVar11 == iVar12) {
                lVar23 = (long)iVar11 * (long)iVar11;
                if (iVar11 != -0x80000000) goto LAB_00263a34;
                uVar16 = 0x7fffffff;
              }
              else {
                lVar23 = (long)iVar12 * (long)iVar11;
LAB_00263a34:
                lVar25 = 0x40000000;
                if (lVar23 < 0) {
                  lVar25 = -0x3fffffff;
                }
                uVar24 = lVar25 + lVar23;
                uVar2 = uVar24 + 0x7fffffff;
                if (-1 < (long)uVar24) {
                  uVar2 = uVar24;
                }
                uVar16 = (uint)(uVar2 >> 0x1f);
              }
              iVar12 = (int)uVar16 >> (uVar7 & 0x1f);
              if (((int)uVar6 >> 1) - ((int)uVar16 >> 0x1f) < (int)(uVar16 & uVar6)) {
                iVar12 = iVar12 + 1;
              }
              if (0xfffe < iVar12) {
                iVar12 = 0xffff;
              }
              uVar15 = 0x8000;
              if (-1 < iVar12) {
                uVar15 = (ushort)iVar12 ^ 0x8000;
              }
            }
            *(ushort *)(param_5 + uVar28 * 2) = uVar15;
            uVar28 = uVar28 + 1;
          } while (uVar29 != uVar28);
        }
      }
LAB_00263644:
      uVar17 = uVar17 + 1;
      pauVar22 = (undefined1 (*) [16])(*pauVar22 + (int)uVar14);
      param_3 = param_3 + (int)uVar14;
      param_5 = param_5 + (-(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1);
    } while (uVar17 != uVar13);
  }
  return;
}


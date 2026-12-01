// rea decompile_all
// name: FUN_00258210
// address: 0x258210
// body: available
// range: 0x258210-0x258753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00258210(long param_1,uint *param_2,short *param_3,int *param_4,short *param_5)

{
  undefined1 (*pauVar1) [16];
  short *psVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  undefined1 auVar6 [16];
  int *piVar7;
  uint uVar8;
  short *psVar9;
  ulong uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  short *psVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint *puVar20;
  ulong uVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  long lVar26;
  uint *puVar27;
  short *psVar28;
  ulong uVar29;
  long lVar30;
  short sVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  uVar15 = *param_2;
  uVar16 = (ulong)uVar15;
  param_2 = param_2 + 2;
  puVar20 = *(uint **)param_2;
  if ((int)uVar15 < 6) {
    puVar20 = param_2;
  }
  uVar17 = (ulong)(uVar15 - 1);
  if ((int)uVar15 < 1) {
    uVar8 = 1;
  }
  else {
    if (uVar15 == 1) {
      uVar24 = 0;
      uVar8 = 1;
    }
    else {
      uVar18 = 0;
      uVar24 = uVar16 & 0xfffffffe;
      puVar27 = puVar20 + 1;
      iVar23 = 1;
      iVar11 = 1;
      uVar21 = uVar17;
      do {
        if (uVar21 == 0) {
          uVar8 = 1;
          if ((uVar18 | 1) == uVar17) goto LAB_002582d0;
LAB_00258288:
          uVar14 = *puVar27;
        }
        else {
          uVar8 = puVar27[-1];
          if ((uVar18 | 1) != uVar17) goto LAB_00258288;
LAB_002582d0:
          uVar14 = 1;
        }
        uVar18 = uVar18 + 2;
        iVar23 = uVar8 * iVar23;
        iVar11 = uVar14 * iVar11;
        puVar27 = puVar27 + 2;
        uVar21 = uVar21 - 2;
      } while (uVar18 != uVar24);
      uVar8 = iVar11 * iVar23;
      if (uVar24 == uVar16) goto LAB_002582e4;
    }
    lVar26 = uVar16 - uVar24;
    puVar20 = puVar20 + uVar24;
    lVar22 = uVar17 - uVar24;
    do {
      if (lVar22 == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = *puVar20;
      }
      uVar8 = uVar14 * uVar8;
      lVar26 = lVar26 + -1;
      puVar20 = puVar20 + 1;
      lVar22 = lVar22 + -1;
    } while (lVar26 != 0);
  }
LAB_002582e4:
  uVar16 = -(ulong)(uVar15 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2;
  puVar20 = *(uint **)param_2;
  if ((int)uVar15 < 6) {
    puVar20 = param_2;
  }
  uVar15 = *(uint *)((long)puVar20 + uVar16);
  piVar7 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar7 = param_4 + 2;
  }
  uVar14 = *(uint *)((long)piVar7 + uVar16);
  if ((int)uVar15 <= (int)uVar14) {
    uVar14 = uVar15;
  }
  uVar16 = (ulong)uVar14;
  if (0 < (int)uVar8) {
    lVar22 = 0;
    uVar17 = 0;
    pauVar25 = (undefined1 (*) [16])(param_3 + 8);
    uVar24 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | uVar16 << 1;
    uVar21 = uVar16 & 0xfffffff0;
    uVar18 = uVar16 & 0xfffffff8;
    psVar28 = param_3;
    do {
      if ((int)uVar14 < 1) {
LAB_00258528:
        iVar23 = 0;
      }
      else {
        if (uVar14 < 0x10) {
          sVar31 = -0x8000;
          uVar19 = 0;
LAB_00258400:
          lVar26 = uVar16 - uVar19;
          psVar9 = param_3 + uVar19 + lVar22;
          do {
            sVar5 = *psVar9;
            if (*psVar9 <= sVar31) {
              sVar5 = sVar31;
            }
            sVar31 = sVar5;
            lVar26 = lVar26 + -1;
            psVar9 = psVar9 + 1;
          } while (lVar26 != 0);
        }
        else {
          auVar33._8_2_ = 0x8000;
          auVar33._0_8_ = 0x8000800080008000;
          auVar33._10_2_ = 0x8000;
          auVar33._12_2_ = 0x8000;
          auVar33._14_2_ = 0x8000;
          auVar36._8_2_ = 0x8000;
          auVar36._0_8_ = 0x8000800080008000;
          auVar36._10_2_ = 0x8000;
          auVar36._12_2_ = 0x8000;
          auVar36._14_2_ = 0x8000;
          uVar19 = uVar21;
          pauVar12 = pauVar25;
          do {
            pauVar1 = pauVar12 + -1;
            auVar39 = *pauVar12;
            uVar19 = uVar19 - 0x10;
            pauVar12 = pauVar12 + 2;
            auVar33 = NEON_smax(auVar33,*pauVar1,2);
            auVar36 = NEON_smax(auVar36,auVar39,2);
          } while (uVar19 != 0);
          auVar33 = NEON_smax(auVar33,auVar36,2);
          sVar31 = NEON_smaxv(auVar33,2);
          uVar19 = uVar21;
          if (uVar21 != uVar16) goto LAB_00258400;
        }
        if ((int)uVar14 < 1) goto LAB_00258528;
        iVar23 = 0;
        psVar13 = param_5;
        uVar19 = uVar16;
        psVar9 = psVar28;
        do {
          iVar3 = *(int *)(param_1 + 8);
          uVar4 = *(uint *)(param_1 + 0xc);
          iVar11 = 1 << (ulong)(uVar4 & 0x1f);
          uVar15 = 0;
          if ((int)uVar4 < 1) {
            uVar15 = -uVar4;
          }
          if ((int)uVar4 < 1) {
            iVar11 = 1;
          }
          iVar11 = iVar11 * ((int)*psVar9 - (int)sVar31);
          if (iVar11 == iVar3) {
            lVar26 = (long)iVar3;
            if (iVar3 != -0x80000000) goto LAB_0025844c;
            uVar10 = 0x7fffffff;
          }
          else {
            lVar26 = (long)iVar11;
LAB_0025844c:
            lVar26 = lVar26 * iVar3;
            lVar30 = 0x40000000;
            if (lVar26 < 0) {
              lVar30 = -0x3fffffff;
            }
            uVar29 = lVar30 + lVar26;
            uVar10 = uVar29 + 0x7fffffff;
            if (-1 < (long)uVar29) {
              uVar10 = uVar29;
            }
            uVar10 = uVar10 >> 0x1f;
          }
          iVar11 = (int)(uint)uVar10 >> (uVar15 & 0x1f);
          uVar15 = (uint)(-1L << ((ulong)uVar15 & 0x3f));
          if ((int)(((uint)(uVar10 >> 0x1f) & 1) + ((int)~uVar15 >> 1)) <
              (int)((uint)uVar10 & (uVar15 ^ 0xffffffff))) {
            iVar11 = iVar11 + 1;
          }
          if (iVar11 < -0xfffe) {
            iVar11 = -0xffff;
          }
          uVar15 = 0x7fff;
          if (iVar11 < 1) {
            uVar15 = iVar11 + 0x7fff;
          }
          psVar2 = (short *)(*(long *)(param_1 + 0x30) +
                            (ulong)(ushort)((short)((uint)(int)(short)uVar15 >> 7) + 0x100) * 2);
          sVar5 = *psVar2;
          uVar19 = uVar19 - 1;
          psVar9 = psVar9 + 1;
          sVar5 = sVar5 + (short)((uVar15 & 0x7f) * (int)(short)(psVar2[1] - sVar5) + 0x40 >> 7);
          *psVar13 = sVar5;
          iVar23 = iVar23 + sVar5;
          psVar13 = psVar13 + 1;
        } while (uVar19 != 0);
      }
      uVar15 = (uint)(((long)iVar23 << ((ulong)((int)LZCOUNT(iVar23) - 1) & 0x3f)) + 0x2000U >> 0xe)
      ;
      if ((int)uVar15 < 0x10001) {
        uVar15 = 0x10000;
      }
      if (0x1fffe < (int)uVar15) {
        uVar15 = 0x1ffff;
      }
      if (0 < (int)uVar14) {
        uVar19 = (ulong)(((uint)(int)(short)uVar15 >> 7 ^ 0xff00) + 0x100) & 0xffff;
        uVar4 = 0x1fU - (int)LZCOUNT(iVar23) & 0xff;
        uVar29 = (ulong)uVar4;
        sVar31 = *(short *)(*(long *)(param_1 + 0x38) + uVar19 * 2);
        lVar26 = (long)(1 << (ulong)(uVar4 - 1 & 0x1f));
        lVar30 = (long)(short)(sVar31 + (short)((uVar15 & 0x7f) *
                                                (int)(short)(*(short *)(*(long *)(param_1 + 0x38) +
                                                                        uVar19 * 2 + 2) - sVar31) +
                                                0x40 >> 7));
        if (uVar14 < 8) {
          uVar19 = 0;
        }
        else {
          uVar19 = uVar18;
          psVar9 = param_5;
          do {
            uVar19 = uVar19 - 8;
            auVar40._0_8_ = -uVar29;
            auVar40._8_8_ = -uVar29;
            auVar38._0_8_ = lVar30 * (int)psVar9[6] + lVar26;
            auVar38._8_8_ = lVar30 * (int)psVar9[7] + lVar26;
            auVar35._0_8_ = lVar30 * (int)*psVar9 + lVar26;
            auVar35._8_8_ = lVar30 * (int)psVar9[1] + lVar26;
            auVar32._0_8_ = lVar30 * (int)psVar9[2] + lVar26;
            auVar32._8_8_ = lVar30 * (int)psVar9[3] + lVar26;
            auVar33 = NEON_sshl(auVar32,auVar40,8);
            auVar36 = NEON_sshl(auVar35,auVar40,8);
            auVar39 = NEON_sshl(auVar38,auVar40,8);
            auVar6._8_8_ = lVar30 * (int)psVar9[5] + lVar26;
            auVar6._0_8_ = lVar30 * (int)psVar9[4] + lVar26;
            auVar41 = NEON_sshl(auVar6,auVar40,8);
            auVar42._0_4_ = auVar41._0_4_;
            auVar42._4_4_ = auVar41._8_4_;
            auVar37._0_4_ = auVar36._0_4_;
            auVar37._4_4_ = auVar36._8_4_;
            auVar42._8_4_ = auVar39._0_4_;
            auVar42._12_4_ = auVar39._8_4_;
            auVar37._8_4_ = auVar33._0_4_;
            auVar37._12_4_ = auVar33._8_4_;
            auVar33 = NEON_smax(auVar37,ZEXT816(0),4);
            auVar36 = NEON_smax(auVar42,ZEXT816(0),4);
            auVar39._8_4_ = 0x7fff;
            auVar39._0_8_ = 0x7fff00007fff;
            auVar39._12_4_ = 0x7fff;
            auVar33 = NEON_smin(auVar33,auVar39,4);
            auVar41._8_4_ = 0x7fff;
            auVar41._0_8_ = 0x7fff00007fff;
            auVar41._12_4_ = 0x7fff;
            auVar36 = NEON_smin(auVar36,auVar41,4);
            auVar34._0_8_ =
                 CONCAT26(auVar33._12_2_,
                          CONCAT24(auVar33._8_2_,CONCAT22(auVar33._4_2_,auVar33._0_2_)));
            auVar34._8_2_ = auVar36._0_2_;
            auVar34._10_2_ = auVar36._4_2_;
            auVar34._12_2_ = auVar36._8_2_;
            auVar34._14_2_ = auVar36._12_2_;
            *(long *)(psVar9 + 4) = auVar34._8_8_;
            *(undefined8 *)psVar9 = auVar34._0_8_;
            psVar9 = psVar9 + 8;
          } while (uVar19 != 0);
          uVar19 = uVar18;
          if (uVar18 == uVar16) goto LAB_00258388;
        }
        do {
          uVar10 = uVar19 + 1;
          uVar15 = (uint)(lVar26 + param_5[uVar19] * lVar30 >> (uVar29 & 0x3f));
          uVar15 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
          if (0x7ffe < (int)uVar15) {
            uVar15 = 0x7fff;
          }
          param_5[uVar19] = (short)uVar15;
          uVar19 = uVar10;
        } while (uVar16 != uVar10);
      }
LAB_00258388:
      uVar17 = uVar17 + 1;
      pauVar25 = (undefined1 (*) [16])((long)*pauVar25 + uVar24);
      lVar22 = lVar22 + (int)uVar14;
      param_5 = (short *)((long)param_5 + uVar24);
      psVar28 = (short *)((long)psVar28 + uVar24);
    } while (uVar17 != uVar8);
  }
  return;
}


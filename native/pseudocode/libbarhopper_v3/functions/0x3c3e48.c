// rea decompile_all
// name: thunk_FUN_003ca6c4
// address: 0x3c3e48
// body: available
// range: 0x3c3e48-0x3c3e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003ca6c4(short *param_1,short *param_2,int param_3,uint param_4,uint param_5,
                       uint param_6,int param_7,long param_8)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  int iVar18;
  int iVar19;
  int iVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int iVar32;
  long lVar33;
  uint uVar34;
  short *psVar35;
  long lVar36;
  long lVar37;
  short *psVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  byte bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  
  if (0 < (int)param_5) {
    iVar7 = -param_7;
    uVar2 = 0;
    if ((int)param_4 < 1) {
      uVar2 = param_4;
    }
    iVar5 = 1 << (ulong)(param_4 & 0x1f);
    uVar4 = 0;
    if ((int)param_4 < 1) {
      uVar4 = -param_4;
    }
    if ((int)param_4 < 1) {
      iVar5 = 1;
    }
    uVar6 = ~(uint)(-1L << ((ulong)uVar4 & 0x3f));
    uVar29 = 0;
    lVar30 = (long)(int)param_6;
    uVar31 = -(ulong)(param_6 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_6 << 1;
    uVar39 = (undefined1)uVar2;
    uVar40 = (undefined1)(uVar2 >> 8);
    uVar41 = (undefined1)(uVar2 >> 0x10);
    bVar42 = (byte)(uVar2 >> 0x18);
    do {
      if ((int)param_6 < 8) {
        lVar33 = 0;
      }
      else {
        lVar33 = 0;
        psVar35 = param_2;
        psVar38 = param_1;
        do {
          sVar21 = *psVar38;
          sVar22 = psVar38[1];
          sVar23 = psVar38[2];
          sVar24 = psVar38[3];
          sVar25 = *psVar35;
          sVar26 = psVar35[1];
          sVar27 = psVar35[2];
          sVar28 = psVar35[3];
          iVar32 = iVar5 * CONCAT13((char)((uint)(int)sVar22 >> 0x18),
                                    CONCAT12((char)((uint)(int)sVar22 >> 0x10),sVar22)) *
                   CONCAT13((char)((uint)(int)sVar26 >> 0x18),
                            CONCAT12((char)((uint)(int)sVar26 >> 0x10),sVar26));
          iVar15 = iVar5 * CONCAT13((char)((uint)(int)sVar23 >> 0x18),
                                    CONCAT12((char)((uint)(int)sVar23 >> 0x10),sVar23)) *
                   CONCAT13((char)((uint)(int)sVar27 >> 0x18),
                            CONCAT12((char)((uint)(int)sVar27 >> 0x10),sVar27));
          iVar16 = iVar5 * CONCAT13((char)((uint)(int)sVar24 >> 0x18),
                                    CONCAT12((char)((uint)(int)sVar24 >> 0x10),sVar24)) *
                   CONCAT13((char)((uint)(int)sVar28 >> 0x18),
                            CONCAT12((char)((uint)(int)sVar28 >> 0x10),sVar28));
          auVar43._0_4_ = iVar5 * psVar38[4] * (int)psVar35[4];
          auVar43._4_4_ = iVar5 * psVar38[5] * (int)psVar35[5];
          auVar43._8_4_ = iVar5 * psVar38[6] * (int)psVar35[6];
          auVar43._12_4_ = iVar5 * psVar38[7] * (int)psVar35[7];
          auVar44._4_4_ = param_3;
          auVar44._0_4_ = param_3;
          auVar44._8_4_ = param_3;
          auVar44._12_4_ = param_3;
          auVar13[4] = (char)iVar32;
          auVar13._0_4_ =
               iVar5 * CONCAT13((char)((uint)(int)sVar21 >> 0x18),
                                CONCAT12((char)((uint)(int)sVar21 >> 0x10),sVar21)) *
               CONCAT13((char)((uint)(int)sVar25 >> 0x18),
                        CONCAT12((char)((uint)(int)sVar25 >> 0x10),sVar25));
          auVar13[5] = (char)((uint)iVar32 >> 8);
          auVar13[6] = (char)((uint)iVar32 >> 0x10);
          auVar13[7] = (char)((uint)iVar32 >> 0x18);
          auVar13[8] = (char)iVar15;
          auVar13[9] = (char)((uint)iVar15 >> 8);
          auVar13[10] = (char)((uint)iVar15 >> 0x10);
          auVar13[0xb] = (char)((uint)iVar15 >> 0x18);
          auVar13[0xc] = (char)iVar16;
          auVar13[0xd] = (char)((uint)iVar16 >> 8);
          auVar13[0xe] = (char)((uint)iVar16 >> 0x10);
          auVar13[0xf] = (char)((uint)iVar16 >> 0x18);
          auVar46 = NEON_sqrdmulh(auVar13,auVar44,4);
          auVar47._4_4_ = param_3;
          auVar47._0_4_ = param_3;
          auVar47._8_4_ = param_3;
          auVar47._12_4_ = param_3;
          auVar44 = NEON_sqrdmulh(auVar43,auVar47,4);
          bVar49 = auVar46[3] & bVar42;
          bVar50 = auVar46[7] & bVar42;
          bVar51 = auVar46[0xb] & bVar42;
          bVar52 = auVar46[0xf] & bVar42;
          bVar53 = auVar44[3] & bVar42;
          bVar54 = auVar44[7] & bVar42;
          bVar55 = auVar44[0xb] & bVar42;
          bVar56 = auVar44[0xf] & bVar42;
          iVar32 = (int)(char)bVar50 >> 7;
          iVar15 = (int)(char)bVar51 >> 7;
          iVar16 = (int)(char)bVar52 >> 7;
          iVar18 = (int)(char)bVar54 >> 7;
          iVar19 = (int)(char)bVar55 >> 7;
          iVar20 = (int)(char)bVar56 >> 7;
          auVar14[3] = (char)bVar49 >> 7;
          auVar14._0_3_ = (int3)((int)(char)bVar49 >> 7);
          auVar14[4] = (char)iVar32;
          auVar14[5] = (char)((uint)iVar32 >> 8);
          auVar14[6] = (char)((uint)iVar32 >> 0x10);
          auVar14[7] = (char)bVar50 >> 7;
          auVar14[8] = (char)iVar15;
          auVar14[9] = (char)((uint)iVar15 >> 8);
          auVar14[10] = (char)((uint)iVar15 >> 0x10);
          auVar14[0xb] = (char)bVar51 >> 7;
          auVar14[0xc] = (char)iVar16;
          auVar14[0xd] = (char)((uint)iVar16 >> 8);
          auVar14[0xe] = (char)((uint)iVar16 >> 0x10);
          auVar14[0xf] = (char)bVar52 >> 7;
          auVar47 = NEON_sqadd(auVar46,auVar14,4);
          auVar17[3] = (char)bVar53 >> 7;
          auVar17._0_3_ = (int3)((int)(char)bVar53 >> 7);
          auVar17[4] = (char)iVar18;
          auVar17[5] = (char)((uint)iVar18 >> 8);
          auVar17[6] = (char)((uint)iVar18 >> 0x10);
          auVar17[7] = (char)bVar54 >> 7;
          auVar17[8] = (char)iVar19;
          auVar17[9] = (char)((uint)iVar19 >> 8);
          auVar17[10] = (char)((uint)iVar19 >> 0x10);
          auVar17[0xb] = (char)bVar55 >> 7;
          auVar17[0xc] = (char)iVar20;
          auVar17[0xd] = (char)((uint)iVar20 >> 8);
          auVar17[0xe] = (char)((uint)iVar20 >> 0x10);
          auVar17[0xf] = (char)bVar56 >> 7;
          auVar44 = NEON_sqadd(auVar44,auVar17,4);
          auVar9[4] = uVar39;
          auVar9._0_4_ = uVar2;
          auVar9[5] = uVar40;
          auVar9[6] = uVar41;
          auVar9[7] = bVar42;
          auVar9[8] = uVar39;
          auVar9[9] = uVar40;
          auVar9[10] = uVar41;
          auVar9[0xb] = bVar42;
          auVar9[0xc] = uVar39;
          auVar9[0xd] = uVar40;
          auVar9[0xe] = uVar41;
          auVar9[0xf] = bVar42;
          auVar47 = NEON_srshl(auVar47,auVar9,4);
          auVar10[4] = uVar39;
          auVar10._0_4_ = uVar2;
          auVar10[5] = uVar40;
          auVar10[6] = uVar41;
          auVar10[7] = bVar42;
          auVar10[8] = uVar39;
          auVar10[9] = uVar40;
          auVar10[10] = uVar41;
          auVar10[0xb] = bVar42;
          auVar10[0xc] = uVar39;
          auVar10[0xd] = uVar40;
          auVar10[0xe] = uVar41;
          auVar10[0xf] = bVar42;
          auVar44 = NEON_srshl(auVar44,auVar10,4);
          auVar48._0_4_ = auVar47._0_4_ + iVar7;
          auVar48._4_4_ = auVar47._4_4_ + iVar7;
          auVar48._8_4_ = auVar47._8_4_ + iVar7;
          auVar48._12_4_ = auVar47._12_4_ + iVar7;
          auVar45._0_4_ = auVar44._0_4_ + iVar7;
          auVar45._4_4_ = auVar44._4_4_ + iVar7;
          auVar45._8_4_ = auVar44._8_4_ + iVar7;
          auVar45._12_4_ = auVar44._12_4_ + iVar7;
          auVar46._8_4_ = 0x7f;
          auVar46._0_8_ = 0x7f0000007f;
          auVar46._12_4_ = 0x7f;
          auVar47 = NEON_smin(auVar48,auVar46,4);
          auVar8._8_4_ = 0x7f;
          auVar8._0_8_ = 0x7f0000007f;
          auVar8._12_4_ = 0x7f;
          auVar44 = NEON_smin(auVar45,auVar8,4);
          auVar11._8_4_ = 0xffffff80;
          auVar11._0_8_ = 0xffffff80ffffff80;
          auVar11._12_4_ = 0xffffff80;
          auVar47 = NEON_smax(auVar47,auVar11,4);
          auVar12._8_4_ = 0xffffff80;
          auVar12._0_8_ = 0xffffff80ffffff80;
          auVar12._12_4_ = 0xffffff80;
          auVar44 = NEON_smax(auVar44,auVar12,4);
          *(ulong *)(param_8 + lVar33) =
               CONCAT17(auVar44[0xc],
                        CONCAT16(auVar44[8],
                                 CONCAT15(auVar44[4],
                                          CONCAT14(auVar44[0],
                                                   CONCAT13(auVar47[0xc],
                                                            CONCAT12(auVar47[8],
                                                                     CONCAT11(auVar47[4],auVar47[0])
                                                                    ))))));
          lVar33 = lVar33 + 8;
          psVar35 = psVar35 + 8;
          psVar38 = psVar38 + 8;
        } while (lVar33 <= (int)(param_6 - 8));
      }
      if ((int)lVar33 < (int)param_6) {
        lVar33 = (long)(int)lVar33;
        if (param_3 == -0x80000000) {
          do {
            iVar32 = iVar5 * param_1[lVar33] * (int)param_2[lVar33];
            if (iVar32 == -0x80000000) {
              uVar34 = 0x7fffffff;
            }
            else {
              lVar36 = (long)iVar32 * -0x80000000;
              lVar37 = 0x40000000;
              if (lVar36 < 0) {
                lVar37 = -0x3fffffff;
              }
              uVar1 = lVar37 + lVar36;
              uVar3 = uVar1 + 0x7fffffff;
              if (-1 < (long)uVar1) {
                uVar3 = uVar1;
              }
              uVar34 = (uint)(uVar3 >> 0x1f);
            }
            iVar32 = ((int)uVar34 >> (uVar4 & 0x1f)) - param_7;
            if (((int)uVar6 >> 1) - ((int)uVar34 >> 0x1f) < (int)(uVar34 & uVar6)) {
              iVar32 = iVar32 + 1;
            }
            if (iVar32 < -0x7f) {
              iVar32 = -0x80;
            }
            if (0x7e < iVar32) {
              iVar32 = 0x7f;
            }
            *(char *)(param_8 + lVar33) = (char)iVar32;
            lVar33 = lVar33 + 1;
          } while (lVar30 != lVar33);
        }
        else {
          do {
            iVar32 = iVar5 * param_1[lVar33] * (int)param_2[lVar33];
            lVar37 = (long)param_3;
            if (iVar32 != param_3) {
              lVar37 = (long)iVar32;
            }
            lVar37 = lVar37 * param_3;
            lVar36 = 0x40000000;
            if (lVar37 < 0) {
              lVar36 = -0x3fffffff;
            }
            uVar1 = lVar36 + lVar37;
            uVar3 = uVar1 + 0x7fffffff;
            if (-1 < (long)uVar1) {
              uVar3 = uVar1;
            }
            uVar34 = (uint)(uVar3 >> 0x1f);
            iVar32 = ((int)uVar34 >> (uVar4 & 0x1f)) - param_7;
            if (((int)uVar6 >> 1) - ((int)uVar34 >> 0x1f) < (int)(uVar34 & uVar6)) {
              iVar32 = iVar32 + 1;
            }
            if (iVar32 < -0x7f) {
              iVar32 = -0x80;
            }
            if (0x7e < iVar32) {
              iVar32 = 0x7f;
            }
            *(char *)(param_8 + lVar33) = (char)iVar32;
            lVar33 = lVar33 + 1;
          } while (lVar30 != lVar33);
        }
      }
      uVar29 = uVar29 + 1;
      param_1 = (short *)((long)param_1 + uVar31);
      param_2 = (short *)((long)param_2 + uVar31);
      param_8 = param_8 + lVar30;
    } while (uVar29 != param_5);
  }
  return;
}


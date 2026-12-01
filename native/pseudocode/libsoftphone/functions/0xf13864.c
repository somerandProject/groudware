// rea decompile_all
// name: FUN_00f13864
// address: 0xf13864
// body: available
// range: 0xf13864-0xf1630f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f13864(long param_1,long param_2,long param_3,uint param_4,int param_5,undefined4 param_6
                 ,undefined4 param_7,undefined4 param_8,int param_9,int param_10,undefined8 param_11
                 ,undefined4 *param_12)

{
  undefined1 (*pauVar1) [12];
  float *pfVar2;
  undefined8 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  undefined1 auVar15 [16];
  bool bVar16;
  bool bVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  float *pfVar27;
  ulong uVar28;
  float *pfVar29;
  long lVar30;
  float *pfVar31;
  int iVar32;
  float *pfVar33;
  undefined8 *puVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  float *pfVar40;
  int iVar41;
  undefined8 uVar42;
  uint uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  double dVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar77;
  undefined8 uVar78;
  float fVar79;
  undefined8 uVar80;
  float fVar81;
  double __x;
  float fVar82;
  float fVar83;
  undefined8 uVar84;
  undefined8 uVar85;
  undefined8 uVar86;
  float fVar87;
  float local_2cfc;
  float local_2ce4;
  float afStack_2cd8 [240];
  float afStack_2918 [2];
  undefined8 local_2910;
  float afStack_2908 [237];
  float local_2554;
  float local_2550;
  float local_254c;
  float local_2548;
  float local_2544;
  float local_2540;
  float local_253c;
  float local_1670;
  float local_166c;
  float local_1668;
  float local_1664;
  float local_1660;
  float local_165c;
  undefined1 auStack_1658 [4];
  float afStack_1654 [958];
  float afStack_75c [2];
  undefined1 auStack_754 [128];
  float local_6d4 [19];
  float local_688 [19];
  float local_63c [19];
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  float local_5c8 [2];
  undefined8 auStack_5c0 [117];
  float local_218;
  float local_210;
  uint local_20c [18];
  uint local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  float local_130 [18];
  float local_e8 [18];
  
  if (param_3 != 0) {
    iVar21 = *(int *)(param_1 + 0x1d10);
    uVar8 = (param_9 * 0x5f) / 0x32;
    if ((int)(param_4 & 0xfffffffe) <= (int)uVar8) {
      uVar8 = param_4 & 0xfffffffe;
    }
    if (0 < (int)(uVar8 - iVar21)) {
      pfVar4 = (float *)(param_1 + 0x1cf4);
      pfVar5 = (float *)(param_1 + 0x1cec);
      pfVar6 = (float *)(param_1 + 0x1ce4);
      fVar44 = 0.00057 / (float)(1 << (ulong)(param_10 - 8U &
                                              ((int)(param_10 - 8U) >> 0x1f ^ 0xffffffffU) & 0x1f));
      param_9 = param_9 / 0x32;
      fVar44 = fVar44 * fVar44;
      iVar32 = uVar8 - iVar21;
      do {
        iVar10 = *(int *)(param_1 + 0x1d0c);
        iVar13 = iVar32 - param_9;
        iVar11 = *(int *)(param_1 + 8);
        iVar41 = param_9;
        if (iVar13 == 0 || iVar32 < param_9) {
          iVar41 = iVar32;
        }
        iVar32 = 10;
        if (iVar10 < 10) {
          iVar32 = iVar10 + 1;
        }
        iVar22 = 0x19;
        if (iVar10 < 0x19) {
          iVar22 = iVar10 + 1;
        }
        iVar23 = 100;
        if (iVar10 < 100) {
          iVar23 = iVar10 + 1;
        }
        if (iVar11 == 16000) {
          iVar41 = iVar41 * 3;
          iVar24 = iVar21 * 3;
          if (iVar41 < 0) {
            iVar41 = iVar41 + 1;
          }
          if (iVar24 < 0) {
            iVar24 = iVar24 + 1;
          }
LAB_00f13b4c:
          iVar41 = iVar41 >> 1;
          iVar24 = iVar24 >> 1;
        }
        else {
          iVar24 = iVar21;
          if (iVar11 == 48000) {
            if (iVar41 < 0) {
              iVar41 = iVar41 + 1;
            }
            if (iVar21 < 0) {
              iVar24 = iVar21 + 1;
            }
            goto LAB_00f13b4c;
          }
        }
        uVar42 = *(undefined8 *)(param_2 + 0x58);
        if (iVar10 == 0) {
          iVar25 = 0xf0;
          *(undefined4 *)(param_1 + 0x168c) = 0xf0;
        }
        else {
          iVar25 = *(int *)(param_1 + 0x168c);
        }
        iVar9 = iVar41;
        if (0x2d0 - iVar25 <= iVar41) {
          iVar9 = 0x2d0 - iVar25;
        }
        fVar45 = (float)FUN_00f16310(param_11,param_3,param_1 + (long)iVar25 * 4 + 0xb4c,
                                     param_1 + 0x1da4,iVar9,iVar24,param_6,param_7,param_8,iVar11);
        iVar11 = *(int *)(param_1 + 0x168c) + iVar41;
        fVar45 = fVar45 + *(float *)(param_1 + 0x1d20);
        *(float *)(param_1 + 0x1d20) = fVar45;
        if (iVar11 < 0x2d0) {
          *(int *)(param_1 + 0x168c) = iVar11;
        }
        else {
          iVar11 = *(int *)(param_1 + 0x1d14);
          lVar38 = (long)iVar11;
          fVar46 = 1.0 / (float)iVar32;
          iVar32 = -99;
          if (iVar11 < 99) {
            iVar32 = 1;
          }
          lVar30 = 0x12c8;
          *(int *)(param_1 + 0x1d14) = iVar32 + iVar11;
          lVar35 = 0xb4c;
          pfVar27 = (float *)((ulong)auStack_1658 | 4);
          pfVar29 = afStack_75c;
          do {
            fVar47 = *(float *)(&UNK_002e0c20 + lVar35);
            pfVar31 = (float *)(param_1 + lVar35);
            lVar35 = lVar35 + 4;
            pfVar27[-1] = fVar47 * *pfVar31;
            pfVar33 = (float *)(param_1 + lVar30);
            lVar30 = lVar30 + -4;
            *pfVar27 = fVar47 * pfVar31[0xf0];
            pfVar29[-1] = fVar47 * *pfVar33;
            *pfVar29 = fVar47 * pfVar33[0xf0];
            pfVar27 = pfVar27 + 2;
            pfVar29 = pfVar29 + -2;
          } while (lVar35 != 0xf0c);
          memmove((void *)(param_1 + 0xb4c),(void *)(param_1 + 0x12cc),0x3c0);
          iVar41 = iVar41 + *(int *)(param_1 + 0x168c);
          uVar48 = FUN_00f16310(param_11,param_3,param_1 + 0xf0c,param_1 + 0x1da4,iVar41 + -0x2d0,
                                (iVar24 + 0x2d0) - *(int *)(param_1 + 0x168c),param_6,param_7,
                                param_8,*(undefined4 *)(param_1 + 8));
          *(undefined4 *)(param_1 + 0x1d20) = uVar48;
          *(int *)(param_1 + 0x168c) = iVar41 + -0x1e0;
          FUN_00ee5b5c(uVar42,auStack_1658,afStack_2908 + 0xec);
          if (NAN(afStack_2908[0xec])) {
            uVar48 = 0;
          }
          else {
            lVar35 = 0;
            pfVar27 = &local_254c;
            pfVar29 = &local_165c;
            do {
              fVar79 = pfVar27[-1] + pfVar29[-1];
              fVar77 = *pfVar27 - *pfVar29;
              fVar58 = *pfVar27 + *pfVar29;
              fVar74 = fVar79 * fVar79;
              fVar73 = fVar77 * fVar77;
              fVar49 = pfVar29[-1] - pfVar27[-1];
              fVar62 = 0.0;
              fVar47 = 0.0;
              if (1e-18 <= fVar74 + fVar73) {
                fVar79 = fVar79 * fVar77;
                if (fVar73 <= fVar74) {
                  fVar82 = -1.5707964;
                  if (0.0 <= fVar77) {
                    fVar82 = 1.5707964;
                  }
                  fVar47 = -1.5707964;
                  if (0.0 <= fVar79) {
                    fVar47 = 1.5707964;
                  }
                  fVar47 = (fVar82 + (fVar79 * (fVar74 + fVar73 * 0.43157974)) /
                                     ((fVar74 + fVar73 * 0.678484) * (fVar74 + fVar73 * 0.08595542))
                           ) - fVar47;
                }
                else {
                  fVar47 = *(float *)(&DAT_002695d8 + (ulong)(fVar77 < 0.0) * 4) -
                           (fVar79 * (fVar74 * 0.43157974 + fVar73)) /
                           ((fVar74 * 0.678484 + fVar73) * (fVar74 * 0.08595542 + fVar73));
                }
              }
              lVar30 = param_1 + lVar35;
              fVar77 = fVar58 * fVar58;
              fVar74 = fVar49 * fVar49;
              fVar73 = fVar47 * 0.15915494 - *(float *)(lVar30 + 0x10);
              fVar79 = fVar73 - *(float *)(lVar30 + 0x3d0);
              if (1e-18 <= fVar74 + fVar77) {
                fVar58 = fVar49 * fVar58;
                if (fVar74 <= fVar77) {
                  fVar82 = -1.5707964;
                  if (0.0 <= fVar49) {
                    fVar82 = 1.5707964;
                  }
                  fVar62 = -1.5707964;
                  if (0.0 <= fVar58) {
                    fVar62 = 1.5707964;
                  }
                  fVar62 = (fVar82 + (fVar58 * (fVar74 * 0.43157974 + fVar77)) /
                                     ((fVar74 * 0.678484 + fVar77) * (fVar74 * 0.08595542 + fVar77))
                           ) - fVar62;
                }
                else {
                  fVar62 = *(float *)(&DAT_002695d8 + (ulong)(fVar49 < 0.0) * 4) -
                           (fVar58 * (fVar74 + fVar77 * 0.43157974)) /
                           ((fVar74 + fVar77 * 0.678484) * (fVar74 + fVar77 * 0.08595542));
                }
              }
              fVar74 = fVar62 * 0.15915494 - fVar47 * 0.15915494;
              fVar73 = fVar74 - fVar73;
              lVar19 = lrintf(fVar79);
              fVar47 = fVar79 - (float)lVar19;
              fVar47 = fVar47 * fVar47;
              lVar20 = lrintf(fVar73);
              fVar49 = fVar73 - (float)lVar20;
              fVar49 = fVar49 * fVar49;
              *(float *)((long)afStack_2cd8 + lVar35 + 4) =
                   ABS(fVar79 - (float)lVar19) + ABS(fVar73 - (float)lVar20);
              fVar49 = fVar49 * fVar49;
              fVar58 = *(float *)(lVar30 + 0x790);
              *(float *)((long)local_5c8 + lVar35) = 1.0 / (fVar49 * 62341.816 + 1.0) + -0.015;
              *(float *)((long)afStack_2918 + lVar35 + 4) =
                   1.0 / ((fVar58 + fVar47 * fVar47 + fVar49 + fVar49) * 0.25 * 62341.816 + 1.0) +
                   -0.015;
              lVar35 = lVar35 + 4;
              pfVar29 = pfVar29 + -2;
              pfVar27 = pfVar27 + 2;
              *(float *)(lVar30 + 0x10) = fVar62 * 0.15915494;
              *(float *)(lVar30 + 0x3d0) = fVar74;
              *(float *)(lVar30 + 0x790) = fVar49;
            } while (lVar35 != 0x3bc);
            lVar35 = 0;
            fVar62 = local_5c8[1];
            fVar49 = local_5c8[1];
            fVar58 = local_5c8[1];
            fVar47 = local_5c8[1];
            do {
              auVar60._12_4_ = fVar47;
              auVar60._8_4_ = fVar58;
              auVar60._4_4_ = fVar49;
              auVar60._0_4_ = fVar62;
              pauVar1 = (undefined1 (*) [12])((long)auStack_5c0 + lVar35);
              uVar42 = *(undefined8 *)((long)auStack_5c0 + lVar35 + 8);
              fVar58 = (float)uVar42;
              fVar47 = (float)((ulong)uVar42 >> 0x20);
              fVar62 = (float)*(undefined8 *)*pauVar1;
              fVar49 = (float)((ulong)*(undefined8 *)*pauVar1 >> 0x20);
              auVar72 = *(undefined1 (*) [16])((long)local_5c8 + lVar35);
              puVar14 = (uint *)((long)afStack_2918 + lVar35 + 8);
              fVar82 = (float)((ulong)*(undefined8 *)((long)afStack_2908 + lVar35) >> 0x20);
              uVar42 = *(undefined8 *)puVar14;
              uVar43 = *puVar14;
              uVar12 = *(uint *)((long)afStack_2908 + lVar35 + -4);
              auVar61._12_4_ = fVar47;
              auVar61._0_12_ = *pauVar1;
              auVar61 = NEON_ext(auVar60,auVar61,0xc,1);
              auVar75._0_4_ = -(uint)(fVar62 < auVar72._0_4_);
              auVar75._4_4_ = -(uint)(fVar49 < auVar72._4_4_);
              auVar75._8_4_ = -(uint)(fVar58 < auVar72._8_4_);
              auVar75._12_4_ = -(uint)(fVar47 < auVar72._12_4_);
              auVar15._12_4_ = fVar47;
              auVar15._0_12_ = *pauVar1;
              auVar76._12_4_ = fVar47;
              auVar76._0_12_ = *pauVar1;
              auVar76 = auVar76 ^ (auVar15 ^ auVar72) & auVar75;
              auVar72._0_4_ = -(uint)(auVar61._0_4_ < auVar76._0_4_);
              auVar72._4_4_ = -(uint)(auVar61._4_4_ < auVar76._4_4_);
              auVar72._8_4_ = -(uint)(auVar61._8_4_ < auVar76._8_4_);
              auVar72._12_4_ = -(uint)(auVar61._12_4_ < auVar76._12_4_);
              auVar76 = auVar76 ^ (auVar76 ^ auVar61) & auVar72;
              fVar73 = auVar76._0_4_ + -0.1;
              fVar74 = auVar76._4_4_ + -0.1;
              fVar77 = auVar76._8_4_ + -0.1;
              fVar79 = auVar76._12_4_ + -0.1;
              *(float *)((long)afStack_2908 + lVar35) =
                   (float)((uint)fVar77 ^
                          ((uint)fVar77 ^ *(uint *)((long)afStack_2908 + lVar35)) &
                          -(uint)(fVar77 < (float)*(undefined8 *)((long)afStack_2908 + lVar35))) *
                   0.9;
              *(float *)((long)afStack_2908 + lVar35 + 4) =
                   (float)((uint)fVar79 ^ ((uint)fVar79 ^ (uint)fVar82) & -(uint)(fVar79 < fVar82))
                   * 0.9;
              *(float *)((long)afStack_2918 + lVar35 + 8) =
                   (float)((uint)fVar73 ^ ((uint)fVar73 ^ uVar43) & -(uint)(fVar73 < (float)uVar42))
                   * 0.9;
              *(float *)((long)afStack_2908 + lVar35 + -4) =
                   (float)((uint)fVar74 ^
                          ((uint)fVar74 ^ uVar12) & -(uint)(fVar74 < (float)((ulong)uVar42 >> 0x20))
                          ) * 0.9;
              lVar35 = lVar35 + 0x10;
            } while (lVar35 != 0x3b0);
            fVar62 = local_218;
            if (local_218 <= local_210) {
              fVar62 = local_210;
            }
            if (fVar62 <= fVar47) {
              fVar47 = fVar62;
            }
            if (afStack_2908[0xea] <= fVar47 + -0.1) {
              afStack_2908[0xea] = fVar47 + -0.1;
            }
            afStack_2908[0xea] = afStack_2908[0xea] * 0.9;
            lVar35 = param_1 + lVar38 * 0x40;
            *(undefined4 *)(lVar35 + 0x1dc0) = 0;
            pfVar27 = (float *)(lVar35 + 0x1dc0);
            if (*(int *)(param_1 + 0x1d0c) == 0) {
              *(undefined8 *)(param_1 + 0x1b68) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1b60) = 0x501502f9501502f9;
              *(undefined4 *)(param_1 + 0x1bb0) = 0xd01502f9;
              *(undefined4 *)(param_1 + 0x1bb4) = 0xd01502f9;
              *(undefined8 *)(param_1 + 0x1ba8) = 0xd01502f9d01502f9;
              *(undefined4 *)(param_1 + 0x1bc0) = 0xd01502f9;
              *(undefined4 *)(param_1 + 0x1bc4) = 0xd01502f9;
              *(undefined8 *)(param_1 + 0x1bb8) = 0xd01502f9d01502f9;
              *(undefined8 *)(param_1 + 0x1b78) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1b70) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1b88) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1b80) = 0x501502f9501502f9;
              *(undefined4 *)(param_1 + 0x1bd0) = 0xd01502f9;
              *(undefined4 *)(param_1 + 0x1bd4) = 0xd01502f9;
              *(undefined8 *)(param_1 + 0x1bc8) = 0xd01502f9d01502f9;
              *(undefined4 *)(param_1 + 0x1be0) = 0xd01502f9;
              *(undefined4 *)(param_1 + 0x1be4) = 0xd01502f9;
              *(undefined8 *)(param_1 + 0x1bd8) = 0xd01502f9d01502f9;
              *(undefined8 *)(param_1 + 0x1b98) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1b90) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1ba0) = 0x501502f9501502f9;
              *(undefined8 *)(param_1 + 0x1be8) = 0xd01502f9d01502f9;
            }
            dVar59 = log((double)((afStack_2908[0xec] + afStack_2908[0xec]) *
                                  (afStack_2908[0xec] + afStack_2908[0xec]) +
                                  (local_2554 + local_2554) * (local_2554 + local_2554) +
                                  local_2550 * local_2550 + local_1660 * local_1660 +
                                  local_254c * local_254c + local_165c * local_165c +
                                  local_2548 * local_2548 + local_1668 * local_1668 +
                                  local_2544 * local_2544 + local_1664 * local_1664 +
                                  local_2540 * local_2540 + local_1670 * local_1670 +
                                  local_253c * local_253c + local_166c * local_166c + 1e-10));
            fVar49 = (float)dVar59 * 0.7213475;
            local_2cfc = 0.0;
            uVar28 = 4;
            fVar62 = 0.0;
            fVar73 = 0.0;
            fVar74 = 0.0;
            fVar58 = 0.0;
            local_63c[0] = fVar49;
            local_2ce4 = 0.0;
            fVar47 = 0.0;
            uVar37 = 0;
            do {
              uVar7 = uVar37 + 1;
              uVar43 = *(uint *)(&UNK_002e1b2c + uVar7 * 4);
              fVar79 = 0.0;
              fVar77 = 0.0;
              fVar82 = 0.0;
              if ((int)uVar28 < (int)uVar43) {
                uVar36 = -(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2;
                uVar39 = -(uVar28 >> 0x1f) & 0xfffffff800000000 | uVar28 << 3;
                lVar35 = (long)(int)uVar43 - (long)(int)uVar28;
                fVar82 = 0.0;
                fVar77 = 0.0;
                pfVar29 = (float *)(((ulong)(afStack_2908 + 0xec) | 4) + uVar39);
                fVar79 = 0.0;
                pfVar31 = (float *)((long)afStack_2cd8 + uVar36);
                pfVar33 = (float *)((long)afStack_2918 + uVar36);
                pfVar40 = (float *)((long)afStack_1654 - uVar39);
                do {
                  pfVar2 = pfVar29 + -1;
                  fVar63 = *pfVar29;
                  lVar35 = lVar35 + -1;
                  pfVar29 = pfVar29 + 2;
                  fVar64 = *pfVar33;
                  fVar63 = *pfVar2 * *pfVar2 + pfVar40[-1] * pfVar40[-1] + fVar63 * fVar63 +
                           *pfVar40 * *pfVar40;
                  if (fVar64 <= 0.0) {
                    fVar64 = 0.0;
                  }
                  fVar79 = fVar79 + fVar63;
                  fVar77 = fVar77 + fVar63 * fVar64;
                  fVar82 = fVar82 + (fVar63 + fVar63) * (0.5 - *pfVar31);
                  pfVar31 = pfVar31 + 1;
                  pfVar33 = pfVar33 + 1;
                  pfVar40 = pfVar40 + -2;
                } while (lVar35 != 0);
              }
              uVar48 = 0;
              if ((1e+09 <= fVar79) || (NAN(fVar79))) goto LAB_00f16294;
              fVar63 = fVar79 + 1e-10;
              fVar64 = SQRT(fVar63);
              *(float *)(param_1 + (long)*(int *)(param_1 + 0x1d08) * 0x48 + uVar37 * 4 + 0x16e0) =
                   fVar79;
              if (NAN(fVar64)) {
                fVar64 = sqrtf(fVar63);
              }
              dVar59 = log((double)fVar63);
              fVar81 = (float)dVar59;
              local_130[uVar37] = fVar81;
              dVar59 = log((double)fVar63);
              local_63c[uVar7] = (float)dVar59 * 0.7213475;
              *(float *)(param_1 + (long)*(int *)(param_1 + 0x1d08) * 0x48 + uVar37 * 4 + 0x1920) =
                   fVar81;
              if (*(int *)(param_1 + 0x1d0c) == 0) {
                lVar35 = param_1 + uVar37 * 4;
                *(float *)(lVar35 + 0x1b60) = fVar81;
                *(float *)(lVar35 + 0x1ba8) = fVar81;
                fVar63 = fVar81;
                fVar83 = fVar81;
              }
              else {
                lVar35 = param_1 + uVar37 * 4;
                fVar63 = *(float *)(lVar35 + 0x1b60);
                fVar83 = *(float *)(lVar35 + 0x1ba8);
              }
              pfVar31 = (float *)(lVar35 + 0x1ba8);
              pfVar29 = (float *)(lVar35 + 0x1b60);
              if (fVar83 <= fVar63 + 7.5) {
LAB_00f143c0:
                if (fVar83 < fVar81) goto LAB_00f143c8;
LAB_00f14408:
                fVar63 = *pfVar29;
                if (fVar81 < fVar63) {
                  fVar63 = fVar81 + 15.0;
                  if (fVar83 <= fVar81 + 15.0) {
                    fVar63 = fVar83;
                  }
                  fVar83 = fVar63;
                  *pfVar29 = fVar81;
                  *pfVar31 = fVar83;
                  fVar63 = fVar81;
                }
              }
              else {
                if (fVar81 - fVar63 < fVar83 - fVar81) {
                  fVar83 = fVar83 + -0.01;
                  *pfVar31 = fVar83;
                  goto LAB_00f143c0;
                }
                *pfVar29 = fVar63 + 0.01;
                if (fVar81 <= fVar83) goto LAB_00f14408;
LAB_00f143c8:
                *pfVar31 = fVar81;
                fVar63 = fVar81 + -15.0;
                if (fVar81 + -15.0 <= *pfVar29) {
                  fVar63 = *pfVar29;
                }
                *pfVar29 = fVar63;
                fVar83 = fVar81;
              }
              lVar35 = param_1 + uVar37 * 4;
              fVar50 = SQRT(*(float *)(lVar35 + 0x16e0));
              if (NAN(fVar50)) {
                fVar50 = sqrtf(*(float *)(lVar35 + 0x16e0));
              }
              fVar65 = *(float *)(lVar35 + 0x16e0);
              fVar51 = SQRT(*(float *)(lVar35 + 0x1728));
              if (NAN(fVar51)) {
                fVar51 = sqrtf(*(float *)(lVar35 + 0x1728));
              }
              fVar66 = *(float *)(lVar35 + 0x1728);
              lVar35 = param_1 + uVar37 * 4;
              fVar52 = SQRT(*(float *)(lVar35 + 6000));
              if (NAN(fVar52)) {
                fVar52 = sqrtf(*(float *)(lVar35 + 6000));
              }
              fVar67 = *(float *)(lVar35 + 6000);
              fVar53 = SQRT(*(float *)(lVar35 + 0x17b8));
              if (NAN(fVar53)) {
                fVar53 = sqrtf(*(float *)(lVar35 + 0x17b8));
              }
              fVar68 = *(float *)(lVar35 + 0x17b8);
              lVar35 = param_1 + uVar37 * 4;
              fVar54 = SQRT(*(float *)(lVar35 + 0x1800));
              if (NAN(fVar54)) {
                fVar54 = sqrtf(*(float *)(lVar35 + 0x1800));
              }
              fVar69 = *(float *)(lVar35 + 0x1800);
              fVar55 = SQRT(*(float *)(lVar35 + 0x1848));
              if (NAN(fVar55)) {
                fVar55 = sqrtf(*(float *)(lVar35 + 0x1848));
              }
              fVar70 = *(float *)(lVar35 + 0x1848);
              lVar35 = param_1 + uVar37 * 4;
              fVar56 = SQRT(*(float *)(lVar35 + 0x1890));
              if (NAN(fVar56)) {
                fVar56 = sqrtf(*(float *)(lVar35 + 0x1890));
              }
              fVar71 = *(float *)(lVar35 + 0x1890);
              fVar57 = SQRT(*(float *)(lVar35 + 0x18d8));
              if (NAN(fVar57)) {
                fVar57 = sqrtf(*(float *)(lVar35 + 0x18d8));
              }
              __x = (double)((fVar65 + 0.0 + fVar66 + fVar67 + fVar68 + fVar69 + fVar70 + fVar71 +
                             *(float *)(lVar35 + 0x18d8)) * 8.0) + 1e-15;
              dVar59 = SQRT(__x);
              fVar57 = fVar50 + 0.0 + fVar51 + fVar52 + fVar53 + fVar54 + fVar55 + fVar56 + fVar57;
              if (NAN(dVar59)) {
                dVar59 = sqrt(__x);
              }
              fVar50 = 0.99;
              if (fVar57 / (float)dVar59 <= 0.99) {
                dVar59 = SQRT(__x);
                if (NAN(dVar59)) {
                  dVar59 = sqrt(__x);
                }
                fVar50 = fVar57 / (float)dVar59;
              }
              lVar35 = param_1 + uVar37 * 4;
              fVar51 = fVar50 * fVar50 * fVar50 * fVar50;
              fVar77 = fVar77 / (fVar79 + 1e-15);
              fVar50 = *(float *)(lVar35 + 0x1690) * fVar51;
              if (fVar77 <= fVar50) {
                fVar77 = fVar50;
              }
              local_e8[uVar37] = fVar77;
              local_2cfc = local_2cfc + fVar77;
              if (8 < uVar37) {
                local_2cfc = local_2cfc - local_130[uVar37 + 9];
              }
              fVar73 = fVar73 + fVar82 / (fVar79 + 1e-15);
              fVar47 = fVar47 + fVar64;
              local_2ce4 = local_2ce4 + (fVar81 - fVar63) / ((fVar83 - fVar63) + 1e-15);
              fVar58 = fVar58 + fVar51;
              fVar79 = ((float)((int)uVar37 + -0x12) * 0.03 + 1.0) * local_2cfc;
              fVar74 = fVar74 + fVar77 * (float)((int)uVar37 + -8);
              if (fVar62 <= fVar79) {
                fVar62 = fVar79;
              }
              *(float *)(lVar35 + 0x1690) = fVar77;
              uVar28 = (ulong)uVar43;
              uVar37 = uVar7;
            } while (uVar7 < 0x12);
            lVar35 = 4;
            local_6d4[0] = fVar49 + -2.5;
            local_688[0] = fVar49;
            fVar79 = local_6d4[0];
            iVar32 = 4;
            fVar77 = fVar49;
            do {
              iVar41 = *(int *)(&UNK_002e1b2c + lVar35);
              fVar82 = *(float *)((long)local_63c + lVar35);
              fVar63 = (float)(iVar41 - iVar32);
              fVar63 = (fVar63 + fVar63) * 0.25;
              fVar77 = fVar77 + fVar63;
              fVar79 = fVar79 - fVar63;
              if (fVar82 <= fVar77) {
                fVar77 = fVar82;
              }
              if (fVar79 <= fVar82 + -2.5) {
                fVar79 = fVar82 + -2.5;
              }
              *(float *)((long)local_688 + lVar35) = fVar77;
              *(float *)((long)local_6d4 + lVar35) = fVar79;
              lVar35 = lVar35 + 4;
              iVar32 = iVar41;
            } while (lVar35 != 0x4c);
            fVar77 = local_688[0x11] + 16.0;
            if (local_688[0x10] <= local_688[0x11] + 16.0) {
              fVar77 = local_688[0x10];
            }
            local_688[0x10] = fVar77;
            fVar79 = local_6d4[0x11] + -16.0;
            if (local_6d4[0x11] + -16.0 <= local_6d4[0x10]) {
              fVar79 = local_6d4[0x10];
            }
            fVar82 = fVar77 + 12.0;
            if (local_688[0xf] <= fVar77 + 12.0) {
              fVar82 = local_688[0xf];
            }
            local_6d4[0x10] = fVar79;
            local_688[0xf] = fVar82;
            fVar77 = fVar79 + -12.0;
            if (fVar79 + -12.0 <= local_6d4[0xf]) {
              fVar77 = local_6d4[0xf];
            }
            fVar79 = fVar82 + 12.0;
            if (local_688[0xe] <= fVar82 + 12.0) {
              fVar79 = local_688[0xe];
            }
            local_688[0xe] = fVar79;
            local_6d4[0xf] = fVar77;
            fVar82 = fVar77 + -12.0;
            if (fVar77 + -12.0 <= local_6d4[0xe]) {
              fVar82 = local_6d4[0xe];
            }
            fVar77 = fVar79 + 8.0;
            if (local_688[0xd] <= fVar79 + 8.0) {
              fVar77 = local_688[0xd];
            }
            local_6d4[0xe] = fVar82;
            local_688[0xd] = fVar77;
            fVar79 = fVar82 + -8.0;
            if (fVar82 + -8.0 <= local_6d4[0xd]) {
              fVar79 = local_6d4[0xd];
            }
            fVar82 = fVar77 + 8.0;
            if (local_688[0xc] <= fVar77 + 8.0) {
              fVar82 = local_688[0xc];
            }
            local_6d4[0xd] = fVar79;
            local_688[0xc] = fVar82;
            fVar77 = fVar79 + -8.0;
            if (fVar79 + -8.0 <= local_6d4[0xc]) {
              fVar77 = local_6d4[0xc];
            }
            fVar79 = fVar82 + 8.0;
            if (local_688[0xb] <= fVar82 + 8.0) {
              fVar79 = local_688[0xb];
            }
            local_6d4[0xc] = fVar77;
            local_688[0xb] = fVar79;
            fVar82 = fVar77 + -8.0;
            if (fVar77 + -8.0 <= local_6d4[0xb]) {
              fVar82 = local_6d4[0xb];
            }
            local_6d4[0xb] = fVar82;
            fVar77 = fVar79 + 4.0;
            if (local_688[10] <= fVar79 + 4.0) {
              fVar77 = local_688[10];
            }
            fVar79 = fVar82 + -4.0;
            if (fVar82 + -4.0 <= local_6d4[10]) {
              fVar79 = local_6d4[10];
            }
            local_688[10] = fVar77;
            local_6d4[10] = fVar79;
            fVar82 = fVar77 + 4.0;
            if (local_688[9] <= fVar77 + 4.0) {
              fVar82 = local_688[9];
            }
            fVar77 = fVar79 + -4.0;
            if (fVar79 + -4.0 <= local_6d4[9]) {
              fVar77 = local_6d4[9];
            }
            local_688[9] = fVar82;
            local_6d4[9] = fVar77;
            fVar79 = fVar82 + 4.0;
            if (local_688[8] <= fVar82 + 4.0) {
              fVar79 = local_688[8];
            }
            fVar82 = fVar77 + -4.0;
            if (fVar77 + -4.0 <= local_6d4[8]) {
              fVar82 = local_6d4[8];
            }
            local_688[8] = fVar79;
            local_6d4[8] = fVar82;
            fVar77 = fVar79 + 4.0;
            if (local_688[7] <= fVar79 + 4.0) {
              fVar77 = local_688[7];
            }
            local_688[7] = fVar77;
            fVar79 = fVar82 + -4.0;
            if (fVar82 + -4.0 <= local_6d4[7]) {
              fVar79 = local_6d4[7];
            }
            local_6d4[7] = fVar79;
            fVar82 = fVar77 + 2.0;
            if (local_688[6] <= fVar77 + 2.0) {
              fVar82 = local_688[6];
            }
            fVar77 = fVar79 + -2.0;
            if (fVar79 + -2.0 <= local_6d4[6]) {
              fVar77 = local_6d4[6];
            }
            local_688[6] = fVar82;
            local_6d4[6] = fVar77;
            fVar79 = fVar82 + 2.0;
            if (local_688[5] <= fVar82 + 2.0) {
              fVar79 = local_688[5];
            }
            fVar82 = fVar77 + -2.0;
            if (fVar77 + -2.0 <= local_6d4[5]) {
              fVar82 = local_6d4[5];
            }
            local_688[5] = fVar79;
            local_6d4[5] = fVar82;
            fVar77 = fVar79 + 2.0;
            if (local_688[4] <= fVar79 + 2.0) {
              fVar77 = local_688[4];
            }
            fVar79 = fVar82 + -2.0;
            if (fVar82 + -2.0 <= local_6d4[4]) {
              fVar79 = local_6d4[4];
            }
            local_688[4] = fVar77;
            local_6d4[4] = fVar79;
            fVar82 = fVar77 + 2.0;
            if (local_688[3] <= fVar77 + 2.0) {
              fVar82 = local_688[3];
            }
            fVar77 = fVar79 + -2.0;
            if (fVar79 + -2.0 <= local_6d4[3]) {
              fVar77 = local_6d4[3];
            }
            local_688[3] = fVar82;
            local_6d4[3] = fVar77;
            fVar79 = fVar82 + 2.0;
            if (local_688[2] <= fVar82 + 2.0) {
              fVar79 = local_688[2];
            }
            fVar82 = fVar77 + -2.0;
            if (fVar77 + -2.0 <= local_6d4[2]) {
              fVar82 = local_6d4[2];
            }
            local_688[2] = fVar79;
            local_6d4[2] = fVar82;
            fVar77 = fVar79 + 2.0;
            if (local_688[1] <= fVar79 + 2.0) {
              fVar77 = local_688[1];
            }
            fVar79 = fVar82 + -2.0;
            if (fVar82 + -2.0 <= local_6d4[1]) {
              fVar79 = local_6d4[1];
            }
            local_688[1] = fVar77;
            local_6d4[1] = fVar79;
            fVar82 = fVar77 + 2.0;
            if (fVar49 <= fVar77 + 2.0) {
              fVar82 = local_688[0];
            }
            lVar35 = 0;
            fVar77 = fVar79 + -2.0;
            if (fVar79 + -2.0 <= local_6d4[0]) {
              fVar77 = local_6d4[0];
            }
            local_688[0] = fVar82;
            local_6d4[0] = fVar77;
            while( true ) {
              fVar77 = fVar77 - fVar49;
              fVar49 = fVar49 - (fVar82 + 2.5);
              if (fVar77 <= 0.0) {
                fVar77 = 0.0;
              }
              if (fVar49 <= 0.0) {
                fVar49 = 0.0;
              }
              iVar32 = (int)((fVar77 + fVar49) * 64.0 + 0.5);
              if (0xfe < iVar32) {
                iVar32 = 0xff;
              }
              *(char *)(param_1 + 0x1ddc + lVar38 * 0x40 + lVar35) = (char)iVar32;
              if (lVar35 == 0x12) break;
              fVar49 = local_63c[lVar35 + 1];
              fVar77 = local_6d4[lVar35 + 1];
              fVar82 = local_688[lVar35 + 1];
              lVar35 = lVar35 + 1;
            }
            lVar35 = 0;
            fVar49 = 0.0;
            do {
              lVar19 = param_1 + lVar35 * 0x48;
              fVar77 = 1e+15;
              lVar30 = 0;
              puVar34 = (undefined8 *)(param_1 + 0x1960);
              do {
                fVar79 = *(float *)(lVar19 + 0x1920) - *(float *)(puVar34 + -8);
                fVar82 = *(float *)(lVar19 + 0x1924) - *(float *)((long)puVar34 + -0x3c);
                fVar66 = *(float *)(lVar19 + 0x1928) - *(float *)(puVar34 + -7);
                fVar55 = *(float *)(lVar19 + 0x192c) - *(float *)((long)puVar34 + -0x34);
                fVar63 = *(float *)(lVar19 + 0x1930) - *(float *)(puVar34 + -6);
                fVar53 = *(float *)(lVar19 + 0x1934) - *(float *)((long)puVar34 + -0x2c);
                fVar69 = *(float *)(lVar19 + 0x1938) - *(float *)(puVar34 + -5);
                fVar64 = *(float *)(lVar19 + 0x193c) - *(float *)((long)puVar34 + -0x24);
                fVar67 = *(float *)(lVar19 + 0x1940) - *(float *)(puVar34 + -4);
                fVar56 = *(float *)(lVar19 + 0x1944) - *(float *)((long)puVar34 + -0x1c);
                fVar81 = *(float *)(lVar19 + 0x1948) - *(float *)(puVar34 + -3);
                fVar54 = *(float *)(lVar19 + 0x194c) - *(float *)((long)puVar34 + -0x14);
                fVar83 = *(float *)(lVar19 + 0x1950) - *(float *)(puVar34 + -2);
                fVar68 = *(float *)(lVar19 + 0x1954) - *(float *)((long)puVar34 + -0xc);
                puVar3 = puVar34 + -1;
                uVar42 = *puVar34;
                puVar34 = puVar34 + 9;
                fVar50 = (float)*(undefined8 *)(lVar19 + 0x1958) - (float)*puVar3;
                fVar65 = (float)((ulong)*(undefined8 *)(lVar19 + 0x1958) >> 0x20) -
                         (float)((ulong)*puVar3 >> 0x20);
                fVar51 = (float)*(undefined8 *)(lVar19 + 0x1960) - (float)uVar42;
                fVar52 = (float)((ulong)*(undefined8 *)(lVar19 + 0x1960) >> 0x20) -
                         (float)((ulong)uVar42 >> 0x20);
                fVar79 = fVar79 * fVar79 + 0.0 + fVar82 * fVar82 + fVar66 * fVar66 + fVar55 * fVar55
                         + fVar63 * fVar63 + fVar53 * fVar53 + fVar69 * fVar69 + fVar64 * fVar64 +
                         fVar67 * fVar67 + fVar56 * fVar56 + fVar81 * fVar81 + fVar54 * fVar54 +
                         fVar83 * fVar83 + fVar68 * fVar68 + fVar50 * fVar50 + fVar65 * fVar65 +
                         fVar51 * fVar51 + fVar52 * fVar52;
                bVar16 = lVar35 != lVar30;
                lVar30 = lVar30 + 1;
                if (fVar79 <= fVar77 && bVar16) {
                  fVar77 = fVar79;
                }
              } while (lVar30 != 8);
              lVar35 = lVar35 + 1;
              fVar49 = fVar49 + fVar77;
            } while (lVar35 != 8);
            fVar49 = (fVar49 * 0.125) / 18.0;
            fVar77 = SQRT(fVar49);
            if (NAN(fVar77)) {
              fVar77 = sqrtf(fVar49);
            }
            iVar32 = *(int *)(param_1 + 0x16dc);
            fVar49 = 0.0;
            uVar37 = 4;
            fVar79 = 0.0;
            if (1 < iVar10) {
              fVar79 = 1.0 - 1.0 / (float)iVar23;
            }
            fVar82 = 0.0;
            fVar63 = 0.0;
            uVar28 = 0;
            fVar64 = 0.0;
            uVar43 = 0;
            do {
              uVar7 = uVar28 + 1;
              uVar12 = *(uint *)(&UNK_002e1b2c + uVar7 * 4);
              fVar81 = 0.0;
              iVar41 = (int)uVar37;
              if (iVar41 < (int)uVar12) {
                uVar37 = -(uVar37 >> 0x1f) & 0xfffffff800000000 | uVar37 << 3;
                lVar35 = (long)(int)uVar12 - (long)iVar41;
                pfVar29 = (float *)(((ulong)(afStack_2908 + 0xec) | 4) + uVar37);
                pfVar31 = (float *)((long)afStack_1654 - uVar37);
                fVar81 = 0.0;
                do {
                  pfVar33 = pfVar29 + -1;
                  fVar83 = *pfVar29;
                  lVar35 = lVar35 + -1;
                  pfVar29 = pfVar29 + 2;
                  fVar81 = fVar81 + *pfVar33 * *pfVar33 + pfVar31[-1] * pfVar31[-1] +
                                    fVar83 * fVar83 + *pfVar31 * *pfVar31;
                  pfVar31 = pfVar31 + -2;
                } while (lVar35 != 0);
              }
              lVar35 = param_1 + uVar28 * 4;
              if (fVar82 <= fVar81) {
                fVar82 = fVar81;
              }
              fVar83 = fVar64 + fVar81;
              if (10 < uVar28) {
                fVar83 = fVar64;
              }
              fVar64 = fVar79 * *(float *)(lVar35 + 0x1bf0);
              if (10 < uVar28) {
                fVar63 = fVar63 + fVar81;
              }
              if (fVar64 <= fVar81) {
                fVar64 = fVar81;
              }
              *(float *)(lVar35 + 0x1bf0) = fVar64;
              uVar26 = uVar43;
              if (fVar82 < fVar81 * 1e+09) {
                fVar50 = fVar81;
                if (fVar81 <= fVar64) {
                  fVar50 = fVar64;
                }
                fVar64 = fVar44 * (float)(int)(uVar12 - iVar41);
                bVar16 = false;
                bVar17 = false;
                bVar18 = false;
                if (fVar50 <= fVar44 * 3.0 * (float)(int)(uVar12 - iVar41)) {
                  bVar16 = false;
                  bVar17 = false;
                  bVar18 = true;
                  if (!NAN(fVar81) && !NAN(fVar64)) {
                    bVar16 = fVar81 < fVar64;
                    bVar17 = fVar81 == fVar64;
                    bVar18 = false;
                  }
                }
                uVar26 = (uint)uVar7;
                if (bVar17 || bVar16 != bVar18) {
                  uVar26 = uVar43;
                }
              }
              fVar50 = fVar49 * 0.05;
              fVar64 = fVar49 * *(float *)(&DAT_0026b288 + (ulong)((long)uVar28 < (long)iVar32) * 4)
              ;
              fVar49 = fVar50;
              if (fVar50 <= fVar81) {
                fVar49 = fVar81;
              }
              local_20c[uVar28] = (uint)(fVar81 < fVar64);
              uVar37 = (ulong)uVar12;
              uVar28 = uVar7;
              fVar64 = fVar83;
              uVar43 = uVar26;
            } while (uVar7 != 0x12);
            if (*(int *)(param_1 + 8) == 48000) {
              fVar82 = 10.0;
              if (iVar32 != 0x14) {
                fVar82 = 30.0;
              }
              fVar79 = fVar79 * *(float *)(param_1 + 0x1c38);
              fVar45 = fVar45 * 0.00027777778;
              if (fVar79 <= fVar45) {
                fVar79 = fVar45;
              }
              fVar64 = fVar45;
              if (fVar45 <= fVar79) {
                fVar64 = fVar79;
              }
              *(float *)(param_1 + 0x1c38) = fVar79;
              if ((fVar44 * fVar82 * 3.0 * 160.0 < fVar64) || (fVar44 * fVar82 * 160.0 < fVar45)) {
                uVar26 = 0x14;
              }
              fVar63 = fVar45 + fVar63;
              local_1c4 = (uint)(fVar45 < *(float *)(&DAT_0026b288 + (ulong)(iVar32 == 0x14) * 4) *
                                          fVar49);
            }
            fVar45 = fVar83 / fVar63;
            if (fVar63 <= fVar83) {
              fVar45 = 1.0;
            }
            *(float *)(param_1 + lVar38 * 0x40 + 0x1dd8) = fVar45;
            if (uVar26 == 0x14) {
              uVar26 = 0x14;
              if (local_1c4 != 0) {
                uVar26 = 0x12;
              }
            }
            else {
              uVar43 = uVar26 - 1;
              if ((uVar43 < 0x12) && (local_20c[(int)uVar43] != 0)) {
                uVar26 = uVar43;
              }
            }
            iVar32 = *(int *)(param_1 + 0x1d0c);
            dVar59 = log10((double)fVar47);
            fVar47 = (1.0 - 1.0 / (float)iVar22) * *(float *)(param_1 + 0x1d04);
            fVar45 = *(float *)(param_1 + 0x1d00) + -0.003;
            fVar49 = (float)dVar59 * 20.0;
            if (fVar45 <= fVar49) {
              fVar45 = fVar49;
            }
            *(float *)(param_1 + 0x1d00) = fVar45;
            fVar79 = 1.0 / (float)iVar22 + fVar47;
            if (fVar45 + -30.0 <= fVar49) {
              fVar79 = fVar47;
            }
            *(float *)(param_1 + 0x1d04) = fVar79;
            uVar43 = 0x14;
            if (2 < iVar32) {
              uVar43 = uVar26;
            }
            lVar35 = param_1 + lVar38 * 0x40;
            fVar79 = local_130[0] * 0.25 + 0.0 + local_130[1] * 0.25 + local_130[2] * 0.25 +
                     local_130[3] * 0.25 + local_130[4] * 0.25 + local_130[5] * 0.25 +
                     local_130[6] * 0.25 + local_130[7] * 0.25 + local_130[8] * 0.25 +
                     local_130[9] * 0.25 + local_130[10] * 0.25 + local_130[0xb] * 0.25 +
                     local_130[0xc] * 0.25 + local_130[0xd] * 0.25 + local_130[0xe] * 0.25 +
                     local_130[0xf] * 0.25;
            fVar82 = local_130[0] * 0.351851 + 0.0 + local_130[1] * 0.33833 +
                     local_130[2] * 0.311806 + local_130[3] * 0.2733 + local_130[4] * 0.224292 +
                     local_130[5] * 0.166664 + local_130[6] * 0.102631 + local_130[7] * 0.034654 +
                     local_130[8] * -0.034654 + local_130[9] * -0.102631 + local_130[10] * -0.166664
                     + local_130[0xb] * -0.224292 + local_130[0xc] * -0.2733 +
                     local_130[0xd] * -0.311806 + local_130[0xe] * -0.33833 +
                     local_130[0xf] * -0.351851;
            local_150 = CONCAT44(fVar82,fVar79);
            fVar63 = local_130[0] * 0.34676 + 0.0 + local_130[1] * 0.293969 +
                     local_130[2] * 0.196424 + local_130[3] * 0.068975 + local_130[4] * -0.068975 +
                     local_130[5] * -0.196424 + local_130[6] * -0.293969 + local_130[7] * -0.34676 +
                     local_130[8] * -0.34676 + local_130[9] * -0.293969 + local_130[10] * -0.196424
                     + local_130[0xb] * -0.068975 + local_130[0xc] * 0.068975 +
                     local_130[0xd] * 0.196424 + local_130[0xe] * 0.293969 +
                     local_130[0xf] * 0.34676;
            fVar81 = local_130[0] * 0.33833 + 0.0 + local_130[1] * 0.224292 +
                     local_130[2] * 0.034654 + local_130[3] * -0.166664 + local_130[4] * -0.311806 +
                     local_130[5] * -0.351851 + local_130[6] * -0.2733 + local_130[7] * -0.102631 +
                     local_130[8] * 0.102631 + local_130[9] * 0.2733 + local_130[10] * 0.351851 +
                     local_130[0xb] * 0.311806 + local_130[0xc] * 0.166664 +
                     local_130[0xd] * -0.034654 + local_130[0xe] * -0.224292 +
                     local_130[0xf] * -0.33833;
            local_148 = CONCAT44(fVar81,fVar63);
            local_140 = CONCAT44(local_130[0] * 0.311806 + 0.0 + local_130[1] * 0.034654 +
                                 local_130[2] * -0.2733 + local_130[3] * -0.33833 +
                                 local_130[4] * -0.102631 + local_130[5] * 0.224292 +
                                 local_130[6] * 0.351851 + local_130[7] * 0.166664 +
                                 local_130[8] * -0.166664 + local_130[9] * -0.351851 +
                                 local_130[10] * -0.224292 + local_130[0xb] * 0.102631 +
                                 local_130[0xc] * 0.33833 + local_130[0xd] * 0.2733 +
                                 local_130[0xe] * -0.034654 + local_130[0xf] * -0.311806,
                                 local_130[0] * 0.326641 + 0.0 + local_130[1] * 0.135299 +
                                 local_130[2] * -0.135299 + local_130[3] * -0.326641 +
                                 local_130[4] * -0.326641 + local_130[5] * -0.135299 +
                                 local_130[6] * 0.135299 + local_130[7] * 0.326641 +
                                 local_130[8] * 0.326641 + local_130[9] * 0.135299 +
                                 local_130[10] * -0.135299 + local_130[0xb] * -0.326641 +
                                 local_130[0xc] * -0.326641 + local_130[0xd] * -0.135299 +
                                 local_130[0xe] * 0.135299 + local_130[0xf] * 0.326641);
            uStack_138 = CONCAT44(local_130[0] * 0.2733 + 0.0 + local_130[1] * -0.166664 +
                                  local_130[2] * -0.33833 + local_130[3] * 0.034654 +
                                  local_130[4] * 0.351851 + local_130[5] * 0.102631 +
                                  local_130[6] * -0.311806 + local_130[7] * -0.224292 +
                                  local_130[8] * 0.224292 + local_130[9] * 0.311806 +
                                  local_130[10] * -0.102631 + local_130[0xb] * -0.351851 +
                                  local_130[0xc] * -0.034654 + local_130[0xd] * 0.33833 +
                                  local_130[0xe] * 0.166664 + local_130[0xf] * -0.2733,
                                  local_130[0] * 0.293969 + 0.0 + local_130[1] * -0.068975 +
                                  local_130[2] * -0.34676 + local_130[3] * -0.196424 +
                                  local_130[4] * 0.196424 + local_130[5] * 0.34676 +
                                  local_130[6] * 0.068975 + local_130[7] * -0.293969 +
                                  local_130[8] * -0.293969 + local_130[9] * 0.068975 +
                                  local_130[10] * 0.34676 + local_130[0xb] * 0.196424 +
                                  local_130[0xc] * -0.196424 + local_130[0xd] * -0.34676 +
                                  local_130[0xe] * -0.068975 + local_130[0xf] * 0.293969);
            fVar70 = *(float *)(param_1 + 0x1bb0) + *(float *)(param_1 + 0x1b68);
            fVar51 = *(float *)(param_1 + 0x1ba8) + *(float *)(param_1 + 0x1b60);
            fVar71 = *(float *)(param_1 + 0x1bb8) + *(float *)(param_1 + 0x1b70);
            fVar45 = *(float *)(param_1 + 0x1bbc) + *(float *)(param_1 + 0x1b74);
            fVar57 = *(float *)(param_1 + 0x1bb4) + *(float *)(param_1 + 0x1b6c);
            fVar65 = *(float *)(param_1 + 0x1bc4) + *(float *)(param_1 + 0x1b7c);
            fVar67 = *(float *)(param_1 + 0x1bc8) + *(float *)(param_1 + 0x1b80);
            fVar56 = *(float *)(param_1 + 0x1bc0) + *(float *)(param_1 + 0x1b78);
            fVar66 = *(float *)(param_1 + 0x1bcc) + *(float *)(param_1 + 0x1b84);
            fVar53 = *(float *)(param_1 + 0x1bd0) + *(float *)(param_1 + 0x1b88);
            fVar52 = *(float *)(param_1 + 0x1bd8) + *(float *)(param_1 + 0x1b90);
            fVar69 = *(float *)(param_1 + 0x1bd4) + *(float *)(param_1 + 0x1b8c);
            fVar55 = *(float *)(param_1 + 0x1bdc) + *(float *)(param_1 + 0x1b94);
            fVar68 = *(float *)(param_1 + 0x1be0) + *(float *)(param_1 + 0x1b98);
            fVar54 = *(float *)(param_1 + 0x1be4) + *(float *)(param_1 + 0x1b9c);
            fVar50 = *(float *)(param_1 + 0x1bac) + *(float *)(param_1 + 0x1b64);
            fVar73 = fVar73 / 18.0;
            fVar47 = fVar51 * 0.125 + 0.0 + fVar50 * 0.125 + fVar70 * 0.125 + fVar57 * 0.125 +
                     fVar71 * 0.125 + fVar45 * 0.125 + fVar56 * 0.125 + fVar65 * 0.125 +
                     fVar67 * 0.125 + fVar66 * 0.125 + fVar53 * 0.125 + fVar69 * 0.125 +
                     fVar52 * 0.125 + fVar55 * 0.125 + fVar68 * 0.125 + fVar54 * 0.125;
            fVar49 = fVar51 * 0.1759255 + 0.0 + fVar50 * 0.169165 + fVar70 * 0.155903 +
                     fVar57 * 0.13665 + fVar71 * 0.112146 + fVar45 * 0.083332 + fVar56 * 0.0513155 +
                     fVar65 * 0.017327 + fVar67 * -0.017327 + fVar66 * -0.0513155 +
                     fVar53 * -0.083332 + fVar69 * -0.112146 + fVar52 * -0.13665 +
                     fVar55 * -0.155903 + fVar68 * -0.169165 + fVar54 * -0.1759255;
            local_5f0 = CONCAT44(fVar49,fVar47);
            fVar64 = fVar51 * 0.17338 + 0.0 + fVar50 * 0.1469845 + fVar70 * 0.098212 +
                     fVar57 * 0.0344875 + fVar71 * -0.0344875 + fVar45 * -0.098212 +
                     fVar56 * -0.1469845 + fVar65 * -0.17338 + fVar67 * -0.17338 +
                     fVar66 * -0.1469845 + fVar53 * -0.098212 + fVar69 * -0.0344875 +
                     fVar52 * 0.0344875 + fVar55 * 0.098212 + fVar68 * 0.1469845 + fVar54 * 0.17338;
            fVar83 = fVar51 * 0.169165 + 0.0 + fVar50 * 0.112146 + fVar70 * 0.017327 +
                     fVar57 * -0.083332 + fVar71 * -0.155903 + fVar45 * -0.1759255 +
                     fVar56 * -0.13665 + fVar65 * -0.0513155 + fVar67 * 0.0513155 + fVar66 * 0.13665
                     + fVar53 * 0.1759255 + fVar69 * 0.155903 + fVar52 * 0.083332 +
                     fVar55 * -0.017327 + fVar68 * -0.112146 + fVar54 * -0.169165;
            local_5e8 = CONCAT44(fVar83,fVar64);
            local_5e0 = CONCAT44(fVar51 * 0.155903 + 0.0 + fVar50 * 0.017327 + fVar70 * -0.13665 +
                                 fVar57 * -0.169165 + fVar71 * -0.0513155 + fVar45 * 0.112146 +
                                 fVar56 * 0.1759255 + fVar65 * 0.083332 + fVar67 * -0.083332 +
                                 fVar66 * -0.1759255 + fVar53 * -0.112146 + fVar69 * 0.0513155 +
                                 fVar52 * 0.169165 + fVar55 * 0.13665 + fVar68 * -0.017327 +
                                 fVar54 * -0.155903,
                                 fVar51 * 0.1633205 + 0.0 + fVar50 * 0.0676495 + fVar70 * -0.0676495
                                 + fVar57 * -0.1633205 + fVar71 * -0.1633205 + fVar45 * -0.0676495 +
                                 fVar56 * 0.0676495 + fVar65 * 0.1633205 + fVar67 * 0.1633205 +
                                 fVar66 * 0.0676495 + fVar53 * -0.0676495 + fVar69 * -0.1633205 +
                                 fVar52 * -0.1633205 + fVar55 * -0.0676495 + fVar68 * 0.0676495 +
                                 fVar54 * 0.1633205);
            local_5d8 = CONCAT44(fVar51 * 0.13665 + 0.0 + fVar50 * -0.083332 + fVar70 * -0.169165 +
                                 fVar57 * 0.017327 + fVar71 * 0.1759255 + fVar45 * 0.0513155 +
                                 fVar56 * -0.155903 + fVar65 * -0.112146 + fVar67 * 0.112146 +
                                 fVar66 * 0.155903 + fVar53 * -0.0513155 + fVar69 * -0.1759255 +
                                 fVar52 * -0.017327 + fVar55 * 0.169165 + fVar68 * 0.083332 +
                                 fVar54 * -0.13665,
                                 fVar51 * 0.1469845 + 0.0 + fVar50 * -0.0344875 + fVar70 * -0.17338
                                 + fVar57 * -0.098212 + fVar71 * 0.098212 + fVar45 * 0.17338 +
                                 fVar56 * 0.0344875 + fVar65 * -0.1469845 + fVar67 * -0.1469845 +
                                 fVar66 * 0.0344875 + fVar53 * 0.17338 + fVar69 * 0.098212 +
                                 fVar52 * -0.098212 + fVar55 * -0.17338 + fVar68 * -0.0344875 +
                                 fVar54 * 0.1469845);
            iVar32 = *(int *)(param_1 + 0x1d0c);
            fVar45 = 0.5;
            if (9 < iVar32) {
              fVar45 = local_2ce4 / 18.0;
            }
            *pfVar27 = fVar73 + (1.0 - fVar73) * fVar45;
            fVar50 = *(float *)(param_1 + 0x16d8) * 0.8;
            fVar45 = fVar62 / 9.0;
            if (fVar62 / 9.0 <= fVar50) {
              fVar45 = fVar50;
            }
            *(float *)(param_1 + 0x16d8) = fVar45;
            *(float *)(lVar35 + 0x1db8) = fVar74 * 0.015625;
            iVar41 = *(int *)(param_1 + 0x1d08);
            fVar62 = 1.0 - fVar46;
            uVar12 = iVar41 + 8;
            if (-1 < iVar41 + 1) {
              uVar12 = iVar41 + 1;
            }
            *(uint *)(param_1 + 0x1d08) = (iVar41 + 1) - (uVar12 & 0xfffffff8);
            iVar41 = 10000;
            if (iVar32 < 9999) {
              iVar41 = iVar32 + 1;
            }
            *(int *)(param_1 + 0x1d0c) = iVar41;
            *(float *)(lVar35 + 0x1db4) = fVar45;
            fVar45 = (float)*(undefined8 *)(param_1 + 0x1c9c);
            fVar74 = (float)((ulong)*(undefined8 *)(param_1 + 0x1c9c) >> 0x20);
            uVar42 = *(undefined8 *)(param_1 + 0x1c3c);
            uVar78 = *(undefined8 *)(param_1 + 0x1c7c);
            uVar85 = *(undefined8 *)(param_1 + 0x1cbc);
            uVar80 = *(undefined8 *)(param_1 + 0x1c5c);
            fVar54 = fVar79 + fVar45;
            fVar55 = fVar82 + fVar74;
            fVar66 = (float)uVar42 + (float)uVar78;
            fVar50 = (float)((ulong)uVar42 >> 0x20);
            fVar51 = (float)((ulong)uVar78 >> 0x20);
            fVar67 = fVar50 + fVar51;
            fVar52 = (float)uVar85;
            fVar53 = (float)((ulong)uVar85 >> 0x20);
            fVar65 = (float)((ulong)uVar80 >> 0x20);
            fVar68 = ((float)uVar80 * 0.69693 + (fVar66 * 0.49195 - fVar54 * 0.12299)) -
                     fVar52 * 1.4349;
            fVar69 = (fVar65 * 0.69693 + (fVar67 * 0.49195 - fVar55 * 0.12299)) - fVar53 * 1.4349;
            uVar86 = *(undefined8 *)(param_1 + 0x1cc4);
            fVar66 = (fVar54 * 0.53452 - fVar66 * 0.26726) - (float)uVar80 * 0.53452;
            local_198 = CONCAT44((fVar55 * 0.53452 - fVar67 * 0.26726) - fVar65 * 0.53452,fVar66);
            uVar85 = *(undefined8 *)(param_1 + 0x1c44);
            uVar84 = *(undefined8 *)(param_1 + 0x1c84);
            fVar65 = (fVar79 - fVar45) * 0.63246 + ((float)uVar42 - (float)uVar78) * 0.31623;
            fVar67 = (fVar82 - fVar74) * 0.63246 + (fVar50 - fVar51) * 0.31623;
            local_1a8 = CONCAT44(fVar67,fVar65);
            fVar70 = (float)uVar86;
            fVar57 = (float)((ulong)uVar86 >> 0x20);
            fVar50 = (float)*(undefined8 *)(param_1 + 0x1ca4);
            fVar87 = (float)((ulong)*(undefined8 *)(param_1 + 0x1ca4) >> 0x20);
            fVar45 = (float)((ulong)uVar85 >> 0x20);
            fVar74 = (float)((ulong)uVar84 >> 0x20);
            fVar56 = (float)uVar85 + (float)uVar84;
            fVar71 = fVar63 + fVar50;
            fVar54 = (fVar63 - fVar50) * 0.63246 + ((float)uVar85 - (float)uVar84) * 0.31623;
            fVar55 = (fVar81 - fVar87) * 0.63246 + (fVar45 - fVar74) * 0.31623;
            local_1a0 = CONCAT44(fVar55,fVar54);
            fVar50 = (float)*(undefined8 *)(param_1 + 0x1c64);
            fVar51 = (float)((ulong)*(undefined8 *)(param_1 + 0x1c64) >> 0x20);
            local_190 = (fVar71 * 0.53452 - fVar56 * 0.26726) - fVar50 * 0.53452;
            fVar56 = (fVar50 * 0.69693 + (fVar56 * 0.49195 - fVar71 * 0.12299)) - fVar70 * 1.4349;
            fVar74 = (fVar51 * 0.69693 + ((fVar45 + fVar74) * 0.49195 - (fVar81 + fVar87) * 0.12299)
                     ) - fVar57 * 1.4349;
            *(undefined8 *)(param_1 + 0x1cbc) =
                 CONCAT44(fVar82 * fVar46 + fVar53 * fVar62,fVar79 * fVar46 + fVar52 * fVar62);
            *(undefined8 *)(param_1 + 0x1cc4) =
                 CONCAT44(fVar81 * fVar46 + fVar57 * fVar62,fVar63 * fVar46 + fVar70 * fVar62);
            fVar45 = *(float *)(param_1 + 0x1cdc);
            if (5 < iVar41) {
              fVar45 = fVar68 * fVar46 * fVar68 + fVar62 * fVar45;
              *(ulong *)(param_1 + 0x1cdc) =
                   CONCAT44(fVar69 * fVar46 * fVar69 + fVar62 * *(float *)(param_1 + 0x1ce0),fVar45)
              ;
              *(ulong *)pfVar6 =
                   CONCAT44(fVar74 * fVar46 * fVar74 +
                            fVar62 * (float)((ulong)*(undefined8 *)pfVar6 >> 0x20),
                            fVar56 * fVar46 * fVar56 + fVar62 * (float)*(undefined8 *)pfVar6);
              *(ulong *)pfVar5 =
                   CONCAT44(fVar67 * fVar46 * fVar67 +
                            fVar62 * (float)((ulong)*(undefined8 *)pfVar5 >> 0x20),
                            fVar65 * fVar46 * fVar65 + fVar62 * (float)*(undefined8 *)pfVar5);
              *(ulong *)pfVar4 =
                   CONCAT44(fVar55 * fVar46 * fVar55 +
                            fVar62 * (float)((ulong)*(undefined8 *)pfVar4 >> 0x20),
                            fVar54 * fVar46 * fVar54 + fVar62 * (float)*(undefined8 *)pfVar4);
              *(float *)(param_1 + 0x1cfc) =
                   fVar46 * fVar66 * fVar66 + fVar62 * *(float *)(param_1 + 0x1cfc);
            }
            local_1b8 = CONCAT44(fVar82 - fVar49,fVar79 - fVar47);
            local_1b0 = CONCAT44(fVar81 - fVar83,fVar63 - fVar64);
            *(undefined8 *)(param_1 + 0x1c9c) = uVar78;
            *(undefined8 *)(param_1 + 0x1c7c) = uVar80;
            *(undefined8 *)(param_1 + 0x1c5c) = uVar42;
            *(undefined8 *)(param_1 + 0x1c3c) = local_150;
            *(undefined8 *)(param_1 + 0x1ca4) = uVar84;
            *(float *)(param_1 + 0x1c84) = fVar50;
            *(undefined8 *)(param_1 + 0x1c64) = uVar85;
            *(float *)(param_1 + 0x1c88) = fVar51;
            *(undefined8 *)(param_1 + 0x1c44) = local_148;
            *(undefined8 *)(param_1 + 0x1cb4) = *(undefined8 *)(param_1 + 0x1c94);
            *(undefined8 *)(param_1 + 0x1cac) = *(undefined8 *)(param_1 + 0x1c8c);
            *(undefined8 *)(param_1 + 0x1c94) = *(undefined8 *)(param_1 + 0x1c74);
            *(undefined8 *)(param_1 + 0x1c8c) = *(undefined8 *)(param_1 + 0x1c6c);
            *(undefined4 *)(param_1 + 0x1c74) = *(undefined4 *)(param_1 + 0x1c54);
            *(undefined4 *)(param_1 + 0x1c78) = *(undefined4 *)(param_1 + 0x1c58);
            *(undefined4 *)(param_1 + 0x1c6c) = *(undefined4 *)(param_1 + 0x1c4c);
            *(undefined4 *)(param_1 + 0x1c70) = *(undefined4 *)(param_1 + 0x1c50);
            fVar46 = SQRT(fVar45);
            *(undefined8 *)(param_1 + 0x1c54) = uStack_138;
            *(undefined8 *)(param_1 + 0x1c4c) = local_140;
            if (NAN(fVar46)) {
              fVar46 = sqrtf(fVar45);
            }
            local_18c = fVar46 + -5.684947;
            fVar45 = SQRT(*(float *)(param_1 + 0x1ce0));
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*(float *)(param_1 + 0x1ce0));
            }
            local_188 = fVar45 + -3.475288;
            fVar45 = SQRT(*pfVar6);
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*pfVar6);
            }
            local_184 = fVar45 + -1.770634;
            fVar45 = SQRT(*(float *)(param_1 + 0x1ce8));
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*(float *)(param_1 + 0x1ce8));
            }
            local_180 = fVar45 + -1.599784;
            fVar45 = SQRT(*pfVar5);
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*pfVar5);
            }
            local_17c = fVar45 + -3.773215;
            fVar45 = SQRT(*(float *)(param_1 + 0x1cf0));
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*(float *)(param_1 + 0x1cf0));
            }
            local_178 = fVar45 + -2.163313;
            fVar45 = SQRT(*pfVar4);
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*pfVar4);
            }
            local_174 = fVar45 + -1.260756;
            fVar45 = SQRT(*(float *)(param_1 + 0x1cf8));
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*(float *)(param_1 + 0x1cf8));
            }
            local_170 = fVar45 + -1.116868;
            fVar45 = SQRT(*(float *)(param_1 + 0x1cfc));
            if (NAN(fVar45)) {
              fVar45 = sqrtf(*(float *)(param_1 + 0x1cfc));
            }
            local_16c = fVar45 + -1.918795;
            local_170 = fVar77 + -0.78;
            local_168 = *(float *)(lVar35 + 0x1db4) + -0.154723;
            local_160 = fVar58 / 18.0 + -0.743717;
            local_164 = *pfVar27 + -0.724643;
            local_15c = *(float *)(lVar35 + 0x1db8) + 0.069216;
            local_158 = *(float *)(param_1 + 0x1d04) + -0.06793;
            FUN_00f16780(&PTR_DAT_013ea6c0,auStack_754,&local_1b8);
            FUN_00f169b0(&PTR_DAT_013ea6e0,param_1 + 0x1d24,auStack_754);
            FUN_00f16780(&PTR_DAT_013ea700,&local_1c0,param_1 + 0x1d24);
            lVar35 = param_1 + lVar38 * 0x40;
            *(undefined4 *)(lVar35 + 0x1dd4) = local_1bc;
            *(uint *)(lVar35 + 0x1dd0) = uVar43;
            *(undefined4 *)(lVar35 + 0x1dc4) = local_1c0;
            uVar48 = 1;
            *(uint *)(param_1 + 0x16dc) = uVar43;
            *(float *)(lVar35 + 0x1dbc) = fVar73;
          }
LAB_00f16294:
          *(undefined4 *)(param_1 + lVar38 * 0x40 + 0x1db0) = uVar48;
        }
        iVar21 = iVar21 + param_9;
        iVar32 = iVar13;
      } while (0 < iVar13);
    }
    *(uint *)(param_1 + 0x1d10) = uVar8 - param_5;
  }
  *param_12 = 0;
  FUN_00f13424(param_1,param_12,param_5);
  return;
}


// rea decompile_all
// name: FUN_00f0b8e0
// address: 0xf0b8e0
// body: available
// range: 0xf0b8e0-0xf0d003 inclusive
// range: 0xf0d038-0xf0d06f inclusive
// range: 0xf0d27c-0xf0d8fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf0d000 to 0x13a48f4 FUN_013a48f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f0b8e0(float param_1,float param_2,long param_3,int *param_4,short *param_5,
            undefined1 *param_6,float *param_7,uint param_8,int param_9,int param_10,uint param_11,
            undefined4 param_12)

{
  short *psVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  char cVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  bool bVar38;
  undefined2 uVar39;
  long lVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  long lVar44;
  char *pcVar45;
  float *pfVar46;
  long lVar47;
  int iVar48;
  ulong uVar49;
  int *piVar50;
  long lVar51;
  ulong uVar52;
  float *pfVar53;
  float *pfVar54;
  short sVar55;
  long lVar56;
  float *pfVar57;
  short sVar58;
  ulong uVar59;
  short *psVar60;
  ulong uVar61;
  ulong uVar62;
  long lVar63;
  undefined8 *puVar64;
  long lVar65;
  undefined1 (*pauVar66) [16];
  int iVar67;
  float *pfVar68;
  float *pfVar69;
  uint uVar70;
  int iVar71;
  long lVar72;
  undefined1 *puVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  ulong uVar77;
  undefined1 uVar78;
  int iVar79;
  undefined *puVar80;
  int iVar81;
  undefined1 *puVar82;
  float fVar83;
  float fVar84;
  undefined8 uVar85;
  double dVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  float fVar89;
  undefined8 uVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  float fVar94;
  double dVar95;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  float fVar104;
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  float fVar113;
  float fVar114;
  double dVar115;
  float fVar116;
  double dVar117;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  long local_2dd0;
  undefined *local_2dc8;
  float *local_2db8;
  long local_2db0;
  float afStack_2d9c [677];
  undefined1 auStack_2308 [12];
  float afStack_22fc [680];
  short local_185c [11];
  undefined1 auStack_1846 [6];
  short local_1840;
  short local_183e;
  short local_183c [3];
  undefined8 uStack_1836;
  undefined4 uStack_182e;
  undefined4 local_182a;
  undefined8 uStack_1826;
  undefined4 uStack_181e;
  undefined4 local_181a;
  undefined8 uStack_1816;
  undefined4 uStack_180e;
  undefined4 local_180a;
  undefined8 uStack_1806;
  undefined4 uStack_17fe;
  undefined4 local_17fa;
  undefined8 uStack_17f6;
  undefined4 uStack_17ee;
  undefined4 local_17ea;
  undefined8 uStack_17e6;
  undefined4 uStack_17de;
  undefined4 local_17da;
  undefined8 uStack_17d6;
  undefined4 uStack_17ce;
  undefined4 local_17ca;
  undefined8 uStack_17c6;
  undefined4 uStack_17be;
  undefined4 local_17ba;
  undefined8 uStack_17b6;
  undefined4 uStack_17ae;
  undefined4 local_17aa;
  undefined8 uStack_17a6;
  undefined4 uStack_179e;
  undefined4 local_179a;
  undefined8 uStack_1796;
  undefined4 uStack_178e;
  undefined4 local_178a;
  undefined8 uStack_1786;
  undefined4 uStack_177e;
  undefined4 local_177a;
  undefined8 uStack_1776;
  undefined4 uStack_176e;
  undefined4 local_176a;
  undefined8 uStack_1766;
  undefined4 uStack_175e;
  undefined4 local_175a;
  undefined8 uStack_1756;
  undefined4 uStack_174e;
  undefined4 local_174a;
  undefined8 uStack_1746;
  short asStack_173e [7];
  int local_1730 [24];
  float local_16d0 [11];
  undefined1 auStack_16a4 [252];
  float local_15a8 [10];
  float local_1580;
  undefined8 local_157c;
  undefined8 uStack_1574;
  undefined8 local_156c;
  undefined8 uStack_1564;
  undefined8 local_155c;
  undefined8 uStack_1554;
  undefined8 local_154c;
  undefined8 uStack_1544;
  undefined8 local_153c;
  undefined8 uStack_1534;
  undefined8 local_152c;
  undefined8 uStack_1524;
  undefined8 local_151c;
  undefined8 uStack_1514;
  undefined8 local_150c;
  undefined8 uStack_1504;
  undefined8 local_14fc;
  undefined8 uStack_14f4;
  undefined8 local_14ec;
  undefined8 uStack_14e4;
  undefined8 local_14dc;
  undefined8 uStack_14d4;
  undefined8 local_14cc;
  undefined8 uStack_14c4;
  undefined8 local_14bc;
  undefined8 uStack_14b4;
  undefined8 local_14ac;
  undefined8 uStack_14a4;
  undefined8 local_149c;
  undefined8 uStack_1494;
  undefined8 local_148c;
  undefined8 uStack_1484;
  undefined8 local_c50;
  undefined8 local_c48;
  undefined8 local_c40;
  short asStack_c38 [160];
  short asStack_af8 [316];
  float afStack_880 [2];
  undefined8 auStack_878 [40];
  undefined1 auStack_738 [124];
  undefined1 local_6bc [196];
  float afStack_5f8 [69];
  float afStack_4e4 [91];
  undefined1 auStack_378 [640];
  float local_f8 [2];
  undefined8 uStack_f0;
  float afStack_e8 [2];
  undefined8 auStack_e0 [8];
  
  uVar42 = (ulong)param_11;
  iVar71 = param_11 * 5;
  iVar48 = iVar71 + 0x14;
  iVar79 = iVar48 * param_9;
  iVar75 = iVar48 * 8;
  if (param_9 == 0x10) {
    if (0 < iVar79) {
      lVar63 = (long)iVar79;
      do {
        lVar72 = lVar63 + -1;
        lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
        if ((int)lVar40 < 0x8000) {
          lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
          if ((int)lVar40 < -0x8000) {
            uVar39 = 0x8000;
          }
          else {
            lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
            uVar39 = (undefined2)lVar40;
          }
        }
        else {
          uVar39 = 0x7fff;
        }
        *(undefined2 *)((long)afStack_22fc + lVar72 * 2) = uVar39;
        bVar38 = 1 < lVar63;
        lVar63 = lVar72;
      } while (bVar38);
    }
    local_c50 = 0;
    FUN_00f0db74(&local_c50,asStack_af8,afStack_22fc,iVar79);
    if (-0x14 < iVar71) {
      uVar59 = (ulong)iVar75;
      uVar43 = 0xfffffffffffffffe;
      if (-2 < (long)~uVar59) {
        uVar43 = ~uVar59;
      }
      uVar43 = uVar43 + uVar59 + 2;
      if (7 < uVar43) {
        uVar49 = uVar43 & 0xfffffffffffffff8;
        lVar63 = uVar59 - 4;
        uVar59 = uVar59 - uVar49;
        psVar60 = asStack_af8 + lVar63;
        pfVar46 = afStack_5f8 + lVar63;
        uVar77 = uVar49;
        do {
          psVar1 = psVar60 + -4;
          uVar85 = *(undefined8 *)psVar60;
          psVar60 = psVar60 + -8;
          uVar77 = uVar77 - 8;
          uVar85 = NEON_rev64(uVar85,2);
          uVar90 = NEON_rev64(*(undefined8 *)psVar1,2);
          auVar150._0_4_ = (int)(short)uVar85;
          auVar150._4_4_ = (int)(short)((ulong)uVar85 >> 0x10);
          auVar150._8_4_ = (int)(short)((ulong)uVar85 >> 0x20);
          auVar150._12_4_ = (int)(short)((ulong)uVar85 >> 0x30);
          auVar151._0_4_ = (int)(short)uVar90;
          auVar151._4_4_ = (int)(short)((ulong)uVar90 >> 0x10);
          auVar151._8_4_ = (int)(short)((ulong)uVar90 >> 0x20);
          auVar151._12_4_ = (int)(short)((ulong)uVar90 >> 0x30);
          auVar87 = NEON_scvtf(auVar150,4);
          auVar91 = NEON_scvtf(auVar151,4);
          auVar87 = NEON_rev64(auVar87,4);
          auVar91 = NEON_rev64(auVar91,4);
          auVar87 = NEON_ext(auVar87,auVar87,8,1);
          auVar91 = NEON_ext(auVar91,auVar91,8,1);
          *(long *)(pfVar46 + -2) = auVar91._8_8_;
          *(long *)(pfVar46 + -4) = auVar91._0_8_;
          *(long *)(pfVar46 + 2) = auVar87._8_8_;
          *(long *)pfVar46 = auVar87._0_8_;
          pfVar46 = pfVar46 + -8;
        } while (uVar77 != 0);
        if (uVar43 == uVar49) goto LAB_00f0bc98;
      }
      do {
        uVar43 = uVar59 - 1;
        afStack_5f8[uVar43] = (float)(int)asStack_af8[uVar43];
        bVar38 = 1 < (long)uVar59;
        uVar59 = uVar43;
      } while (bVar38);
    }
  }
  else if (param_9 == 0xc) {
    if (0 < iVar79) {
      lVar63 = (long)iVar79;
      do {
        lVar72 = lVar63 + -1;
        lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
        if ((int)lVar40 < 0x8000) {
          lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
          if ((int)lVar40 < -0x8000) {
            uVar39 = 0x8000;
          }
          else {
            lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
            uVar39 = (undefined2)lVar40;
          }
        }
        else {
          uVar39 = 0x7fff;
        }
        *(undefined2 *)((long)afStack_22fc + lVar72 * 2) = uVar39;
        bVar38 = 1 < lVar63;
        lVar63 = lVar72;
      } while (bVar38);
    }
    local_c48 = 0;
    local_c50 = 0;
    local_c40 = 0;
    FUN_00f0dc20(&local_c50,asStack_af8,afStack_22fc,iVar79);
    if (-0x14 < iVar71) {
      uVar59 = (ulong)iVar75;
      uVar43 = 0xfffffffffffffffe;
      if (-2 < (long)~uVar59) {
        uVar43 = ~uVar59;
      }
      uVar43 = uVar43 + uVar59 + 2;
      if (7 < uVar43) {
        uVar49 = uVar43 & 0xfffffffffffffff8;
        lVar63 = uVar59 - 4;
        uVar59 = uVar59 - uVar49;
        psVar60 = asStack_af8 + lVar63;
        pfVar46 = afStack_5f8 + lVar63;
        uVar77 = uVar49;
        do {
          psVar1 = psVar60 + -4;
          uVar85 = *(undefined8 *)psVar60;
          psVar60 = psVar60 + -8;
          uVar77 = uVar77 - 8;
          uVar85 = NEON_rev64(uVar85,2);
          uVar90 = NEON_rev64(*(undefined8 *)psVar1,2);
          auVar87._0_4_ = (int)(short)uVar85;
          auVar87._4_4_ = (int)(short)((ulong)uVar85 >> 0x10);
          auVar87._8_4_ = (int)(short)((ulong)uVar85 >> 0x20);
          auVar87._12_4_ = (int)(short)((ulong)uVar85 >> 0x30);
          auVar91._0_4_ = (int)(short)uVar90;
          auVar91._4_4_ = (int)(short)((ulong)uVar90 >> 0x10);
          auVar91._8_4_ = (int)(short)((ulong)uVar90 >> 0x20);
          auVar91._12_4_ = (int)(short)((ulong)uVar90 >> 0x30);
          auVar87 = NEON_scvtf(auVar87,4);
          auVar91 = NEON_scvtf(auVar91,4);
          auVar87 = NEON_rev64(auVar87,4);
          auVar91 = NEON_rev64(auVar91,4);
          auVar87 = NEON_ext(auVar87,auVar87,8,1);
          auVar91 = NEON_ext(auVar91,auVar91,8,1);
          *(long *)(pfVar46 + -2) = auVar91._8_8_;
          *(long *)(pfVar46 + -4) = auVar91._0_8_;
          *(long *)(pfVar46 + 2) = auVar87._8_8_;
          *(long *)pfVar46 = auVar87._0_8_;
          pfVar46 = pfVar46 + -8;
        } while (uVar77 != 0);
        if (uVar43 == uVar49) goto LAB_00f0bc98;
      }
      do {
        uVar43 = uVar59 - 1;
        afStack_5f8[uVar43] = (float)(int)asStack_af8[uVar43];
        bVar38 = 1 < (long)uVar59;
        uVar59 = uVar43;
      } while (bVar38);
    }
  }
  else if (-0x14 < iVar71) {
    lVar63 = (long)iVar75;
    do {
      lVar72 = lVar63 + -1;
      lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
      if ((int)lVar40 < 0x8000) {
        lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
        if ((int)lVar40 < -0x8000) {
          sVar55 = -0x8000;
        }
        else {
          lVar40 = lrintf(*(float *)(param_3 + lVar72 * 4));
          sVar55 = (short)lVar40;
        }
      }
      else {
        sVar55 = 0x7fff;
      }
      asStack_af8[lVar72] = sVar55;
      bVar38 = 1 < lVar63;
      lVar63 = lVar72;
    } while (bVar38);
  }
LAB_00f0bc98:
  local_c50 = 0;
  FUN_00f0db74(&local_c50,asStack_c38,asStack_af8,iVar75);
  if (-0x14 < iVar71) {
    uVar59 = (ulong)(iVar48 * 4);
    uVar43 = 0xfffffffffffffffe;
    if (-2 < (long)~uVar59) {
      uVar43 = ~uVar59;
    }
    uVar43 = uVar43 + uVar59 + 2;
    if (uVar43 < 8) {
LAB_00f0bd80:
      do {
        uVar43 = uVar59 - 1;
        *(float *)((long)auStack_878 + uVar43 * 4) = (float)(int)asStack_c38[uVar43];
        bVar38 = 1 < (long)uVar59;
        uVar59 = uVar43;
      } while (bVar38);
    }
    else {
      uVar49 = uVar43 & 0xfffffffffffffff8;
      lVar63 = uVar59 - 4;
      uVar59 = uVar59 - uVar49;
      psVar60 = asStack_c38 + lVar63;
      puVar64 = (undefined8 *)((long)auStack_878 + lVar63 * 4);
      uVar77 = uVar49;
      do {
        psVar1 = psVar60 + -4;
        uVar85 = *(undefined8 *)psVar60;
        psVar60 = psVar60 + -8;
        uVar77 = uVar77 - 8;
        uVar85 = NEON_rev64(uVar85,2);
        uVar90 = NEON_rev64(*(undefined8 *)psVar1,2);
        auVar153._0_4_ = (int)(short)uVar85;
        auVar153._4_4_ = (int)(short)((ulong)uVar85 >> 0x10);
        auVar153._8_4_ = (int)(short)((ulong)uVar85 >> 0x20);
        auVar153._12_4_ = (int)(short)((ulong)uVar85 >> 0x30);
        auVar118._0_4_ = (int)(short)uVar90;
        auVar118._4_4_ = (int)(short)((ulong)uVar90 >> 0x10);
        auVar118._8_4_ = (int)(short)((ulong)uVar90 >> 0x20);
        auVar118._12_4_ = (int)(short)((ulong)uVar90 >> 0x30);
        auVar87 = NEON_scvtf(auVar153,4);
        auVar91 = NEON_scvtf(auVar118,4);
        auVar87 = NEON_rev64(auVar87,4);
        auVar91 = NEON_rev64(auVar91,4);
        auVar87 = NEON_ext(auVar87,auVar87,8,1);
        auVar91 = NEON_ext(auVar91,auVar91,8,1);
        puVar64[-1] = auVar91._8_8_;
        puVar64[-2] = auVar91._0_8_;
        puVar64[1] = auVar87._8_8_;
        *puVar64 = auVar87._0_8_;
        puVar64 = puVar64 + -4;
      } while (uVar77 != 0);
      if (uVar43 != uVar49) goto LAB_00f0bd80;
    }
    if (-0x14 < iVar71) {
      lVar63 = (long)(int)(param_11 * 0x14 + 0x50);
      do {
        fVar94 = afStack_880[lVar63] + (float)(int)afStack_880[lVar63 + 1];
        fVar113 = 32767.0;
        if ((fVar94 <= 32767.0) && (fVar113 = -32768.0, -32768.0 <= fVar94)) {
          fVar113 = fVar94;
        }
        afStack_880[lVar63 + 1] = (float)(int)fVar113;
        bVar38 = 2 < lVar63;
        lVar63 = lVar63 + -1;
      } while (bVar38);
    }
  }
  __memset_chk(local_15a8 + 2,0,(long)(int)param_11 * 0x254,0x950);
  if (1 < (int)param_11) {
    dVar115 = 160000.0;
    iVar48 = 0;
    puVar73 = auStack_738;
    puVar82 = local_6bc;
    do {
      FUN_00edba18(puVar73,puVar73 + -0x120,auStack_16a4,0x28,0x41,param_12);
      dVar117 = (double)local_15a8[1];
      auVar87 = FUN_00f0d8fc(puVar73,0x28);
      dVar86 = (double)FUN_00f0d8fc(puVar73 + -0x20,0x28);
      dVar86 = auVar87._0_8_ + dVar86 + dVar115;
      local_1580 = local_1580 + (float)((dVar117 + dVar117) / dVar86);
      lVar63 = 0;
      pfVar46 = (float *)&local_157c;
      do {
        dVar117 = (double)*(float *)((long)(puVar82 + lVar63) + -0xa0);
        dVar95 = (double)*(float *)(puVar82 + lVar63);
        dVar86 = dVar86 + (dVar117 * dVar117 - dVar95 * dVar95);
        bVar38 = lVar63 != -0xfc;
        *pfVar46 = *pfVar46 +
                   (float)(((double)*(float *)((long)local_15a8 + lVar63) +
                           (double)*(float *)((long)local_15a8 + lVar63)) / dVar86);
        lVar63 = lVar63 + -4;
        pfVar46 = pfVar46 + 1;
      } while (bVar38);
      iVar48 = iVar48 + 1;
      puVar73 = puVar73 + 0xa0;
      puVar82 = puVar82 + 0xa0;
    } while (iVar48 < (int)param_11 >> 1);
  }
  auVar140._8_8_ = uStack_1484;
  auVar140._0_8_ = local_148c;
  auVar87 = NEON_rev64(auVar140,4);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar148._0_4_ = auVar87._0_4_ - auVar87._0_4_ * 72.0 * 0.00024414062;
  auVar148._4_4_ = auVar87._4_4_ - auVar87._4_4_ * 71.0 * 0.00024414062;
  auVar148._8_4_ = auVar87._8_4_ - auVar87._8_4_ * 70.0 * 0.00024414062;
  auVar148._12_4_ = auVar87._12_4_ - auVar87._12_4_ * 69.0 * 0.00024414062;
  auVar87 = NEON_rev64(auVar148,4);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  uStack_1484 = auVar87._8_8_;
  local_148c = auVar87._0_8_;
  auVar137._8_8_ = uStack_1494;
  auVar137._0_8_ = local_149c;
  auVar87 = NEON_rev64(auVar137,4);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar146._0_4_ = auVar87._0_4_ - auVar87._0_4_ * 68.0 * 0.00024414062;
  auVar146._4_4_ = auVar87._4_4_ - auVar87._4_4_ * 67.0 * 0.00024414062;
  auVar146._8_4_ = auVar87._8_4_ - auVar87._8_4_ * 66.0 * 0.00024414062;
  auVar146._12_4_ = auVar87._12_4_ - auVar87._12_4_ * 65.0 * 0.00024414062;
  auVar87 = NEON_rev64(auVar146,4);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  uStack_1494 = auVar87._8_8_;
  local_149c = auVar87._0_8_;
  auVar136._8_8_ = uStack_14a4;
  auVar136._0_8_ = local_14ac;
  auVar133._8_8_ = uStack_14b4;
  auVar133._0_8_ = local_14bc;
  auVar132._8_8_ = uStack_14c4;
  auVar132._0_8_ = local_14cc;
  auVar129._8_8_ = uStack_14d4;
  auVar129._0_8_ = local_14dc;
  auVar87 = NEON_rev64(auVar136,4);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar91 = NEON_rev64(auVar133,4);
  auVar91 = NEON_ext(auVar91,auVar91,8,1);
  auVar128._8_8_ = uStack_14e4;
  auVar128._0_8_ = local_14ec;
  auVar150 = NEON_rev64(auVar132,4);
  auVar143._0_4_ = auVar87._0_4_ - auVar87._0_4_ * 64.0 * 0.00024414062;
  auVar143._4_4_ = auVar87._4_4_ - auVar87._4_4_ * 63.0 * 0.00024414062;
  auVar143._8_4_ = auVar87._8_4_ - auVar87._8_4_ * 62.0 * 0.00024414062;
  auVar143._12_4_ = auVar87._12_4_ - auVar87._12_4_ * 61.0 * 0.00024414062;
  auVar150 = NEON_ext(auVar150,auVar150,8,1);
  auVar87 = NEON_rev64(auVar143,4);
  auVar125._8_8_ = uStack_14f4;
  auVar125._0_8_ = local_14fc;
  auVar151 = NEON_rev64(auVar129,4);
  auVar144._0_4_ = auVar91._0_4_ - auVar91._0_4_ * 60.0 * 0.00024414062;
  auVar144._4_4_ = auVar91._4_4_ - auVar91._4_4_ * 59.0 * 0.00024414062;
  auVar144._8_4_ = auVar91._8_4_ - auVar91._8_4_ * 58.0 * 0.00024414062;
  auVar144._12_4_ = auVar91._12_4_ - auVar91._12_4_ * 57.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar91 = NEON_ext(auVar151,auVar151,8,1);
  uStack_14a4 = auVar87._8_8_;
  local_14ac = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar144,4);
  auVar124._8_8_ = uStack_1504;
  auVar124._0_8_ = local_150c;
  auVar151 = NEON_rev64(auVar128,4);
  auVar147._0_4_ = auVar150._0_4_ - auVar150._0_4_ * 56.0 * 0.00024414062;
  auVar147._4_4_ = auVar150._4_4_ - auVar150._4_4_ * 55.0 * 0.00024414062;
  auVar147._8_4_ = auVar150._8_4_ - auVar150._8_4_ * 54.0 * 0.00024414062;
  auVar147._12_4_ = auVar150._12_4_ - auVar150._12_4_ * 53.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar150 = NEON_ext(auVar151,auVar151,8,1);
  uStack_14b4 = auVar87._8_8_;
  local_14bc = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar147,4);
  auVar121._8_8_ = uStack_1514;
  auVar121._0_8_ = local_151c;
  auVar151 = NEON_rev64(auVar125,4);
  auVar149._0_4_ = auVar91._0_4_ - auVar91._0_4_ * 52.0 * 0.00024414062;
  auVar149._4_4_ = auVar91._4_4_ - auVar91._4_4_ * 51.0 * 0.00024414062;
  auVar149._8_4_ = auVar91._8_4_ - auVar91._8_4_ * 50.0 * 0.00024414062;
  auVar149._12_4_ = auVar91._12_4_ - auVar91._12_4_ * 49.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar91 = NEON_ext(auVar151,auVar151,8,1);
  uStack_14c4 = auVar87._8_8_;
  local_14cc = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar149,4);
  auVar120._8_8_ = uStack_1524;
  auVar120._0_8_ = local_152c;
  auVar151 = NEON_rev64(auVar124,4);
  auVar152._0_4_ = auVar150._0_4_ - auVar150._0_4_ * 48.0 * 0.00024414062;
  auVar152._4_4_ = auVar150._4_4_ - auVar150._4_4_ * 47.0 * 0.00024414062;
  auVar152._8_4_ = auVar150._8_4_ - auVar150._8_4_ * 46.0 * 0.00024414062;
  auVar152._12_4_ = auVar150._12_4_ - auVar150._12_4_ * 45.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar150 = NEON_ext(auVar151,auVar151,8,1);
  uStack_14d4 = auVar87._8_8_;
  local_14dc = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar152,4);
  auVar111._8_8_ = uStack_1534;
  auVar111._0_8_ = local_153c;
  auVar151 = NEON_rev64(auVar121,4);
  auVar105._0_4_ = auVar91._0_4_ - auVar91._0_4_ * 44.0 * 0.00024414062;
  auVar105._4_4_ = auVar91._4_4_ - auVar91._4_4_ * 43.0 * 0.00024414062;
  auVar105._8_4_ = auVar91._8_4_ - auVar91._8_4_ * 42.0 * 0.00024414062;
  auVar105._12_4_ = auVar91._12_4_ - auVar91._12_4_ * 41.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar151 = NEON_ext(auVar151,auVar151,8,1);
  uStack_14e4 = auVar87._8_8_;
  local_14ec = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar105,4);
  auVar110._8_8_ = uStack_1544;
  auVar110._0_8_ = local_154c;
  auVar91 = NEON_rev64(auVar120,4);
  auVar109._0_4_ = auVar150._0_4_ - auVar150._0_4_ * 40.0 * 0.00024414062;
  auVar109._4_4_ = auVar150._4_4_ - auVar150._4_4_ * 39.0 * 0.00024414062;
  auVar109._8_4_ = auVar150._8_4_ - auVar150._8_4_ * 38.0 * 0.00024414062;
  auVar109._12_4_ = auVar150._12_4_ - auVar150._12_4_ * 37.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar153 = NEON_ext(auVar91,auVar91,8,1);
  uStack_14f4 = auVar87._8_8_;
  local_14fc = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar109,4);
  auVar107._8_8_ = uStack_1554;
  auVar107._0_8_ = local_155c;
  auVar106._8_8_ = uStack_1564;
  auVar106._0_8_ = local_156c;
  auVar102._8_8_ = uStack_1574;
  auVar102._0_8_ = local_157c;
  auVar91 = NEON_rev64(auVar111,4);
  auVar119._0_4_ = auVar151._0_4_ - auVar151._0_4_ * 36.0 * 0.00024414062;
  auVar119._4_4_ = auVar151._4_4_ - auVar151._4_4_ * 35.0 * 0.00024414062;
  auVar119._8_4_ = auVar151._8_4_ - auVar151._8_4_ * 34.0 * 0.00024414062;
  auVar119._12_4_ = auVar151._12_4_ - auVar151._12_4_ * 33.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar91 = NEON_ext(auVar91,auVar91,8,1);
  uStack_1504 = auVar87._8_8_;
  local_150c = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar119,4);
  auVar150 = NEON_rev64(auVar110,4);
  auVar123._0_4_ = auVar153._0_4_ - auVar153._0_4_ * 32.0 * 0.00024414062;
  auVar123._4_4_ = auVar153._4_4_ - auVar153._4_4_ * 31.0 * 0.00024414062;
  auVar123._8_4_ = auVar153._8_4_ - auVar153._8_4_ * 30.0 * 0.00024414062;
  auVar123._12_4_ = auVar153._12_4_ - auVar153._12_4_ * 29.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar150 = NEON_ext(auVar150,auVar150,8,1);
  uStack_1514 = auVar87._8_8_;
  local_151c = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar123,4);
  auVar151 = NEON_rev64(auVar107,4);
  auVar153 = NEON_rev64(auVar106,4);
  auVar118 = NEON_rev64(auVar102,4);
  auVar127._0_4_ = auVar91._0_4_ - auVar91._0_4_ * 28.0 * 0.00024414062;
  auVar127._4_4_ = auVar91._4_4_ - auVar91._4_4_ * 27.0 * 0.00024414062;
  auVar127._8_4_ = auVar91._8_4_ - auVar91._8_4_ * 26.0 * 0.00024414062;
  auVar127._12_4_ = auVar91._12_4_ - auVar91._12_4_ * 25.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  auVar91 = NEON_ext(auVar151,auVar151,8,1);
  auVar151 = NEON_ext(auVar153,auVar153,8,1);
  auVar153 = NEON_ext(auVar118,auVar118,8,1);
  uStack_1524 = auVar87._8_8_;
  local_152c = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar127,4);
  auVar131._0_4_ = auVar150._0_4_ - auVar150._0_4_ * 24.0 * 0.00024414062;
  auVar131._4_4_ = auVar150._4_4_ - auVar150._4_4_ * 23.0 * 0.00024414062;
  auVar131._8_4_ = auVar150._8_4_ - auVar150._8_4_ * 22.0 * 0.00024414062;
  auVar131._12_4_ = auVar150._12_4_ - auVar150._12_4_ * 21.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  uStack_1534 = auVar87._8_8_;
  local_153c = auVar87._0_8_;
  auVar87 = NEON_rev64(auVar131,4);
  auVar135._0_4_ = auVar91._0_4_ - auVar91._0_4_ * 20.0 * 0.00024414062;
  auVar135._4_4_ = auVar91._4_4_ - auVar91._4_4_ * 19.0 * 0.00024414062;
  auVar135._8_4_ = auVar91._8_4_ - auVar91._8_4_ * 18.0 * 0.00024414062;
  auVar135._12_4_ = auVar91._12_4_ - auVar91._12_4_ * 17.0 * 0.00024414062;
  auVar139._0_4_ = auVar151._0_4_ - auVar151._0_4_ * 16.0 * 0.00024414062;
  auVar139._4_4_ = auVar151._4_4_ - auVar151._4_4_ * 15.0 * 0.00024414062;
  auVar139._8_4_ = auVar151._8_4_ - auVar151._8_4_ * 14.0 * 0.00024414062;
  auVar139._12_4_ = auVar151._12_4_ - auVar151._12_4_ * 13.0 * 0.00024414062;
  auVar141._0_4_ = auVar153._0_4_ - auVar153._0_4_ * 12.0 * 0.00024414062;
  auVar141._4_4_ = auVar153._4_4_ - auVar153._4_4_ * 11.0 * 0.00024414062;
  auVar141._8_4_ = auVar153._8_4_ - auVar153._8_4_ * 10.0 * 0.00024414062;
  auVar141._12_4_ = auVar153._12_4_ - auVar153._12_4_ * 9.0 * 0.00024414062;
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  uStack_1544 = auVar87._8_8_;
  local_154c = auVar87._0_8_;
  auVar91 = NEON_rev64(auVar135,4);
  auVar150 = NEON_rev64(auVar139,4);
  auVar87 = NEON_rev64(auVar141,4);
  auVar91 = NEON_ext(auVar91,auVar91,8,1);
  auVar150 = NEON_ext(auVar150,auVar150,8,1);
  auVar87 = NEON_ext(auVar87,auVar87,8,1);
  uStack_1554 = auVar91._8_8_;
  local_155c = auVar91._0_8_;
  uStack_1564 = auVar150._8_8_;
  local_156c = auVar150._0_8_;
  uStack_1574 = auVar87._8_8_;
  local_157c = auVar87._0_8_;
  uVar41 = param_10 * 2 + 4;
  local_1580 = local_1580 + local_1580 * -8.0 * 0.00024414062;
  FUN_00f0d9a0(&local_1580,local_1730,0x41,uVar41);
  fVar113 = 0.2;
  if (0.2 <= local_1580) {
    iVar48 = param_9 * 0x12;
    if (-2 < param_10) {
      param_1 = local_1580 * param_1;
      lVar63 = 0;
      do {
        if (local_15a8[lVar63 + 10] <= param_1) {
          uVar41 = (uint)lVar63;
          break;
        }
        lVar40 = lVar63 + 1;
        local_1730[lVar63] = local_1730[lVar63] * 2 + 0x10;
        lVar63 = lVar40;
      } while (lVar40 < (int)uVar41);
    }
    uVar43 = (long)param_9 + (long)param_9 * 4;
    iVar75 = param_9 << 1;
    iVar79 = iVar48 + -1;
    memset(auStack_1846,0,0x112);
    if ((int)uVar41 < 1) {
      sVar55 = 0;
    }
    else {
      uVar59 = (ulong)uVar41;
      if (uVar41 == 1) {
        uVar49 = 0;
LAB_00f0c3c4:
        lVar63 = uVar59 - uVar49;
        piVar50 = local_1730 + uVar49;
        do {
          lVar63 = lVar63 + -1;
          local_185c[*piVar50] = 1;
          piVar50 = piVar50 + 1;
        } while (lVar63 != 0);
      }
      else {
        uVar49 = uVar59 & 0xfffffffe;
        piVar50 = local_1730 + 1;
        uVar77 = uVar49;
        do {
          piVar2 = piVar50 + -1;
          iVar71 = *piVar50;
          uVar77 = uVar77 - 2;
          piVar50 = piVar50 + 2;
          local_185c[*piVar2] = 1;
          local_185c[iVar71] = 1;
        } while (uVar77 != 0);
        if (uVar49 != uVar59) goto LAB_00f0c3c4;
      }
      sVar55 = asStack_173e[2];
    }
    auVar88._8_8_ = 0x100030205040706;
    auVar88._0_8_ = 0x9080b0a0d0c0f0e;
    auVar36._4_8_ = uStack_1746;
    auVar36._0_4_ = local_174a;
    auVar36._12_2_ = asStack_173e[0];
    auVar36._14_2_ = asStack_173e[1];
    auVar37._8_2_ = asStack_173e[0];
    auVar37._0_8_ = uStack_1746;
    auVar37._10_2_ = asStack_173e[1];
    auVar37._12_2_ = asStack_173e[2];
    auVar37._14_2_ = asStack_173e[3];
    auVar98._2_2_ = sVar55;
    auVar98._0_2_ = sVar55;
    auVar98._4_2_ = sVar55;
    auVar98._6_2_ = sVar55;
    auVar98._8_2_ = sVar55;
    auVar98._10_2_ = sVar55;
    auVar98._12_2_ = sVar55;
    auVar98._14_2_ = sVar55;
    auVar87 = a64_TBL(ZEXT816(0),auVar36,auVar88);
    auVar150 = NEON_ext(auVar98,auVar87,0xe,1);
    auVar91 = a64_TBL(ZEXT816(0),auVar37,auVar88);
    auVar96._0_2_ = auVar87._0_2_ + auVar150._0_2_ + auVar91._0_2_;
    auVar96._2_2_ = auVar87._2_2_ + auVar150._2_2_ + auVar91._2_2_;
    auVar96._4_2_ = auVar87._4_2_ + auVar150._4_2_ + auVar91._4_2_;
    auVar96._6_2_ = auVar87._6_2_ + auVar150._6_2_ + auVar91._6_2_;
    auVar96._8_2_ = auVar87._8_2_ + auVar150._8_2_ + auVar91._8_2_;
    auVar96._10_2_ = auVar87._10_2_ + auVar150._10_2_ + auVar91._10_2_;
    auVar96._12_2_ = auVar87._12_2_ + auVar150._12_2_ + auVar91._12_2_;
    auVar96._14_2_ = auVar87._14_2_ + auVar150._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar96,auVar88);
    asStack_173e[0] = auVar91._8_2_;
    asStack_173e[1] = auVar91._10_2_;
    asStack_173e[2] = auVar91._12_2_;
    asStack_173e[3] = auVar91._14_2_;
    uStack_1746 = auVar91._0_8_;
    auVar34._4_8_ = uStack_1756;
    auVar34._0_4_ = local_175a;
    auVar34._12_4_ = uStack_174e;
    auVar35._8_4_ = uStack_174e;
    auVar35._0_8_ = uStack_1756;
    auVar35._12_4_ = local_174a;
    lVar63 = 0;
    auVar91 = a64_TBL(ZEXT816(0),auVar34,auVar88);
    auVar87 = NEON_ext(auVar87,auVar91,0xe,1);
    auVar150 = a64_TBL(ZEXT816(0),auVar35,auVar88);
    auVar92._0_2_ = auVar91._0_2_ + auVar87._0_2_ + auVar150._0_2_;
    auVar92._2_2_ = auVar91._2_2_ + auVar87._2_2_ + auVar150._2_2_;
    auVar92._4_2_ = auVar91._4_2_ + auVar87._4_2_ + auVar150._4_2_;
    auVar92._6_2_ = auVar91._6_2_ + auVar87._6_2_ + auVar150._6_2_;
    auVar92._8_2_ = auVar91._8_2_ + auVar87._8_2_ + auVar150._8_2_;
    auVar92._10_2_ = auVar91._10_2_ + auVar87._10_2_ + auVar150._10_2_;
    auVar92._12_2_ = auVar91._12_2_ + auVar87._12_2_ + auVar150._12_2_;
    auVar92._14_2_ = auVar91._14_2_ + auVar87._14_2_ + auVar150._14_2_;
    auVar87 = a64_TBL(ZEXT816(0),auVar92,auVar88);
    uStack_174e = auVar87._8_4_;
    local_174a = auVar87._12_4_;
    uStack_1756 = auVar87._0_8_;
    auVar32._4_8_ = uStack_1766;
    auVar32._0_4_ = local_176a;
    auVar32._12_4_ = uStack_175e;
    auVar30._4_8_ = uStack_1776;
    auVar30._0_4_ = local_177a;
    auVar30._12_4_ = uStack_176e;
    auVar28._4_8_ = uStack_1786;
    auVar28._0_4_ = local_178a;
    auVar28._12_4_ = uStack_177e;
    auVar26._4_8_ = uStack_1796;
    auVar26._0_4_ = local_179a;
    auVar26._12_4_ = uStack_178e;
    auVar24._4_8_ = uStack_17a6;
    auVar24._0_4_ = local_17aa;
    auVar24._12_4_ = uStack_179e;
    auVar151 = a64_TBL(ZEXT816(0),auVar32,auVar88);
    auVar22._4_8_ = uStack_17b6;
    auVar22._0_4_ = local_17ba;
    auVar22._12_4_ = uStack_17ae;
    auVar118 = a64_TBL(ZEXT816(0),auVar30,auVar88);
    auVar91 = NEON_ext(auVar91,auVar151,0xe,1);
    auVar20._4_8_ = uStack_17c6;
    auVar20._0_4_ = local_17ca;
    auVar20._12_4_ = uStack_17be;
    auVar106 = a64_TBL(ZEXT816(0),auVar28,auVar88);
    auVar153 = NEON_ext(auVar151,auVar118,0xe,1);
    auVar18._4_8_ = uStack_17d6;
    auVar18._0_4_ = local_17da;
    auVar18._12_4_ = uStack_17ce;
    auVar110 = a64_TBL(ZEXT816(0),auVar26,auVar88);
    auVar102 = NEON_ext(auVar118,auVar106,0xe,1);
    auVar16._4_8_ = uStack_17e6;
    auVar16._0_4_ = local_17ea;
    auVar16._12_4_ = uStack_17de;
    auVar120 = a64_TBL(ZEXT816(0),auVar24,auVar88);
    auVar107 = NEON_ext(auVar106,auVar110,0xe,1);
    auVar14._4_8_ = uStack_17f6;
    auVar14._0_4_ = local_17fa;
    auVar14._12_4_ = uStack_17ee;
    auVar124 = a64_TBL(ZEXT816(0),auVar22,auVar88);
    auVar111 = NEON_ext(auVar110,auVar120,0xe,1);
    auVar12._4_8_ = uStack_1806;
    auVar12._0_4_ = local_180a;
    auVar12._12_4_ = uStack_17fe;
    auVar128 = a64_TBL(ZEXT816(0),auVar20,auVar88);
    auVar121 = NEON_ext(auVar120,auVar124,0xe,1);
    auVar10._4_8_ = uStack_1816;
    auVar10._0_4_ = local_181a;
    auVar10._12_4_ = uStack_180e;
    auVar132 = a64_TBL(ZEXT816(0),auVar18,auVar88);
    auVar125 = NEON_ext(auVar124,auVar128,0xe,1);
    auVar8._4_8_ = uStack_1826;
    auVar8._0_4_ = local_182a;
    auVar8._12_4_ = uStack_181e;
    auVar136 = a64_TBL(ZEXT816(0),auVar16,auVar88);
    auVar129 = NEON_ext(auVar128,auVar132,0xe,1);
    auVar6._2_2_ = local_183c[2];
    auVar6._0_2_ = local_183c[1];
    auVar6._4_8_ = uStack_1836;
    auVar6._12_4_ = uStack_182e;
    auVar140 = a64_TBL(ZEXT816(0),auVar14,auVar88);
    auVar133 = NEON_ext(auVar132,auVar136,0xe,1);
    auVar33._8_4_ = uStack_175e;
    auVar33._0_8_ = uStack_1766;
    auVar33._12_4_ = local_175a;
    auVar31._8_4_ = uStack_176e;
    auVar31._0_8_ = uStack_1776;
    auVar31._12_4_ = local_176a;
    auVar143 = a64_TBL(ZEXT816(0),auVar12,auVar88);
    auVar137 = NEON_ext(auVar136,auVar140,0xe,1);
    auVar146 = a64_TBL(ZEXT816(0),auVar10,auVar88);
    auVar141 = NEON_ext(auVar140,auVar143,0xe,1);
    auVar148 = a64_TBL(ZEXT816(0),auVar8,auVar88);
    auVar144 = NEON_ext(auVar143,auVar146,0xe,1);
    auVar152 = a64_TBL(ZEXT816(0),auVar6,auVar88);
    auVar147 = NEON_ext(auVar146,auVar148,0xe,1);
    auVar149 = NEON_ext(auVar148,auVar152,0xe,1);
    auVar87 = a64_TBL(ZEXT816(0),auVar33,auVar88);
    auVar150 = a64_TBL(ZEXT816(0),auVar31,auVar88);
    auVar29._8_4_ = uStack_177e;
    auVar29._0_8_ = uStack_1786;
    auVar29._12_4_ = local_177a;
    auVar93._0_2_ = auVar151._0_2_ + auVar91._0_2_ + auVar87._0_2_;
    auVar93._2_2_ = auVar151._2_2_ + auVar91._2_2_ + auVar87._2_2_;
    auVar93._4_2_ = auVar151._4_2_ + auVar91._4_2_ + auVar87._4_2_;
    auVar93._6_2_ = auVar151._6_2_ + auVar91._6_2_ + auVar87._6_2_;
    auVar93._8_2_ = auVar151._8_2_ + auVar91._8_2_ + auVar87._8_2_;
    auVar93._10_2_ = auVar151._10_2_ + auVar91._10_2_ + auVar87._10_2_;
    auVar93._12_2_ = auVar151._12_2_ + auVar91._12_2_ + auVar87._12_2_;
    auVar93._14_2_ = auVar151._14_2_ + auVar91._14_2_ + auVar87._14_2_;
    auVar27._8_4_ = uStack_178e;
    auVar27._0_8_ = uStack_1796;
    auVar27._12_4_ = local_178a;
    auVar99._0_2_ = auVar118._0_2_ + auVar153._0_2_ + auVar150._0_2_;
    auVar99._2_2_ = auVar118._2_2_ + auVar153._2_2_ + auVar150._2_2_;
    auVar99._4_2_ = auVar118._4_2_ + auVar153._4_2_ + auVar150._4_2_;
    auVar99._6_2_ = auVar118._6_2_ + auVar153._6_2_ + auVar150._6_2_;
    auVar99._8_2_ = auVar118._8_2_ + auVar153._8_2_ + auVar150._8_2_;
    auVar99._10_2_ = auVar118._10_2_ + auVar153._10_2_ + auVar150._10_2_;
    auVar99._12_2_ = auVar118._12_2_ + auVar153._12_2_ + auVar150._12_2_;
    auVar99._14_2_ = auVar118._14_2_ + auVar153._14_2_ + auVar150._14_2_;
    auVar25._8_4_ = uStack_179e;
    auVar25._0_8_ = uStack_17a6;
    auVar25._12_4_ = local_179a;
    auVar91 = a64_TBL(ZEXT816(0),auVar29,auVar88);
    auVar87 = a64_TBL(ZEXT816(0),auVar27,auVar88);
    auVar103._0_2_ = auVar106._0_2_ + auVar102._0_2_ + auVar91._0_2_;
    auVar103._2_2_ = auVar106._2_2_ + auVar102._2_2_ + auVar91._2_2_;
    auVar103._4_2_ = auVar106._4_2_ + auVar102._4_2_ + auVar91._4_2_;
    auVar103._6_2_ = auVar106._6_2_ + auVar102._6_2_ + auVar91._6_2_;
    auVar103._8_2_ = auVar106._8_2_ + auVar102._8_2_ + auVar91._8_2_;
    auVar103._10_2_ = auVar106._10_2_ + auVar102._10_2_ + auVar91._10_2_;
    auVar103._12_2_ = auVar106._12_2_ + auVar102._12_2_ + auVar91._12_2_;
    auVar103._14_2_ = auVar106._14_2_ + auVar102._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar25,auVar88);
    auVar23._8_4_ = uStack_17ae;
    auVar23._0_8_ = uStack_17b6;
    auVar23._12_4_ = local_17aa;
    auVar97._0_2_ = auVar110._0_2_ + auVar107._0_2_ + auVar87._0_2_;
    auVar97._2_2_ = auVar110._2_2_ + auVar107._2_2_ + auVar87._2_2_;
    auVar97._4_2_ = auVar110._4_2_ + auVar107._4_2_ + auVar87._4_2_;
    auVar97._6_2_ = auVar110._6_2_ + auVar107._6_2_ + auVar87._6_2_;
    auVar97._8_2_ = auVar110._8_2_ + auVar107._8_2_ + auVar87._8_2_;
    auVar97._10_2_ = auVar110._10_2_ + auVar107._10_2_ + auVar87._10_2_;
    auVar97._12_2_ = auVar110._12_2_ + auVar107._12_2_ + auVar87._12_2_;
    auVar97._14_2_ = auVar110._14_2_ + auVar107._14_2_ + auVar87._14_2_;
    auVar21._8_4_ = uStack_17be;
    auVar21._0_8_ = uStack_17c6;
    auVar21._12_4_ = local_17ba;
    auVar100._0_2_ = auVar120._0_2_ + auVar111._0_2_ + auVar91._0_2_;
    auVar100._2_2_ = auVar120._2_2_ + auVar111._2_2_ + auVar91._2_2_;
    auVar100._4_2_ = auVar120._4_2_ + auVar111._4_2_ + auVar91._4_2_;
    auVar100._6_2_ = auVar120._6_2_ + auVar111._6_2_ + auVar91._6_2_;
    auVar100._8_2_ = auVar120._8_2_ + auVar111._8_2_ + auVar91._8_2_;
    auVar100._10_2_ = auVar120._10_2_ + auVar111._10_2_ + auVar91._10_2_;
    auVar100._12_2_ = auVar120._12_2_ + auVar111._12_2_ + auVar91._12_2_;
    auVar100._14_2_ = auVar120._14_2_ + auVar111._14_2_ + auVar91._14_2_;
    auVar19._8_4_ = uStack_17ce;
    auVar19._0_8_ = uStack_17d6;
    auVar19._12_4_ = local_17ca;
    auVar91 = a64_TBL(ZEXT816(0),auVar23,auVar88);
    auVar87 = a64_TBL(ZEXT816(0),auVar21,auVar88);
    auVar122._0_2_ = auVar124._0_2_ + auVar121._0_2_ + auVar91._0_2_;
    auVar122._2_2_ = auVar124._2_2_ + auVar121._2_2_ + auVar91._2_2_;
    auVar122._4_2_ = auVar124._4_2_ + auVar121._4_2_ + auVar91._4_2_;
    auVar122._6_2_ = auVar124._6_2_ + auVar121._6_2_ + auVar91._6_2_;
    auVar122._8_2_ = auVar124._8_2_ + auVar121._8_2_ + auVar91._8_2_;
    auVar122._10_2_ = auVar124._10_2_ + auVar121._10_2_ + auVar91._10_2_;
    auVar122._12_2_ = auVar124._12_2_ + auVar121._12_2_ + auVar91._12_2_;
    auVar122._14_2_ = auVar124._14_2_ + auVar121._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar19,auVar88);
    auVar17._8_4_ = uStack_17de;
    auVar17._0_8_ = uStack_17e6;
    auVar17._12_4_ = local_17da;
    auVar108._0_2_ = auVar128._0_2_ + auVar125._0_2_ + auVar87._0_2_;
    auVar108._2_2_ = auVar128._2_2_ + auVar125._2_2_ + auVar87._2_2_;
    auVar108._4_2_ = auVar128._4_2_ + auVar125._4_2_ + auVar87._4_2_;
    auVar108._6_2_ = auVar128._6_2_ + auVar125._6_2_ + auVar87._6_2_;
    auVar108._8_2_ = auVar128._8_2_ + auVar125._8_2_ + auVar87._8_2_;
    auVar108._10_2_ = auVar128._10_2_ + auVar125._10_2_ + auVar87._10_2_;
    auVar108._12_2_ = auVar128._12_2_ + auVar125._12_2_ + auVar87._12_2_;
    auVar108._14_2_ = auVar128._14_2_ + auVar125._14_2_ + auVar87._14_2_;
    auVar15._8_4_ = uStack_17ee;
    auVar15._0_8_ = uStack_17f6;
    auVar15._12_4_ = local_17ea;
    auVar112._0_2_ = auVar132._0_2_ + auVar129._0_2_ + auVar91._0_2_;
    auVar112._2_2_ = auVar132._2_2_ + auVar129._2_2_ + auVar91._2_2_;
    auVar112._4_2_ = auVar132._4_2_ + auVar129._4_2_ + auVar91._4_2_;
    auVar112._6_2_ = auVar132._6_2_ + auVar129._6_2_ + auVar91._6_2_;
    auVar112._8_2_ = auVar132._8_2_ + auVar129._8_2_ + auVar91._8_2_;
    auVar112._10_2_ = auVar132._10_2_ + auVar129._10_2_ + auVar91._10_2_;
    auVar112._12_2_ = auVar132._12_2_ + auVar129._12_2_ + auVar91._12_2_;
    auVar112._14_2_ = auVar132._14_2_ + auVar129._14_2_ + auVar91._14_2_;
    auVar13._8_4_ = uStack_17fe;
    auVar13._0_8_ = uStack_1806;
    auVar13._12_4_ = local_17fa;
    auVar91 = a64_TBL(ZEXT816(0),auVar17,auVar88);
    auVar87 = a64_TBL(ZEXT816(0),auVar15,auVar88);
    auVar134._0_2_ = auVar136._0_2_ + auVar133._0_2_ + auVar91._0_2_;
    auVar134._2_2_ = auVar136._2_2_ + auVar133._2_2_ + auVar91._2_2_;
    auVar134._4_2_ = auVar136._4_2_ + auVar133._4_2_ + auVar91._4_2_;
    auVar134._6_2_ = auVar136._6_2_ + auVar133._6_2_ + auVar91._6_2_;
    auVar134._8_2_ = auVar136._8_2_ + auVar133._8_2_ + auVar91._8_2_;
    auVar134._10_2_ = auVar136._10_2_ + auVar133._10_2_ + auVar91._10_2_;
    auVar134._12_2_ = auVar136._12_2_ + auVar133._12_2_ + auVar91._12_2_;
    auVar134._14_2_ = auVar136._14_2_ + auVar133._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar13,auVar88);
    auVar11._8_4_ = uStack_180e;
    auVar11._0_8_ = uStack_1816;
    auVar11._12_4_ = local_180a;
    auVar126._0_2_ = auVar140._0_2_ + auVar137._0_2_ + auVar87._0_2_;
    auVar126._2_2_ = auVar140._2_2_ + auVar137._2_2_ + auVar87._2_2_;
    auVar126._4_2_ = auVar140._4_2_ + auVar137._4_2_ + auVar87._4_2_;
    auVar126._6_2_ = auVar140._6_2_ + auVar137._6_2_ + auVar87._6_2_;
    auVar126._8_2_ = auVar140._8_2_ + auVar137._8_2_ + auVar87._8_2_;
    auVar126._10_2_ = auVar140._10_2_ + auVar137._10_2_ + auVar87._10_2_;
    auVar126._12_2_ = auVar140._12_2_ + auVar137._12_2_ + auVar87._12_2_;
    auVar126._14_2_ = auVar140._14_2_ + auVar137._14_2_ + auVar87._14_2_;
    auVar9._8_4_ = uStack_181e;
    auVar9._0_8_ = uStack_1826;
    auVar9._12_4_ = local_181a;
    auVar130._0_2_ = auVar143._0_2_ + auVar141._0_2_ + auVar91._0_2_;
    auVar130._2_2_ = auVar143._2_2_ + auVar141._2_2_ + auVar91._2_2_;
    auVar130._4_2_ = auVar143._4_2_ + auVar141._4_2_ + auVar91._4_2_;
    auVar130._6_2_ = auVar143._6_2_ + auVar141._6_2_ + auVar91._6_2_;
    auVar130._8_2_ = auVar143._8_2_ + auVar141._8_2_ + auVar91._8_2_;
    auVar130._10_2_ = auVar143._10_2_ + auVar141._10_2_ + auVar91._10_2_;
    auVar130._12_2_ = auVar143._12_2_ + auVar141._12_2_ + auVar91._12_2_;
    auVar130._14_2_ = auVar143._14_2_ + auVar141._14_2_ + auVar91._14_2_;
    auVar7._8_4_ = uStack_182e;
    auVar7._0_8_ = uStack_1836;
    auVar7._12_4_ = local_182a;
    auVar91 = a64_TBL(ZEXT816(0),auVar11,auVar88);
    auVar87 = a64_TBL(ZEXT816(0),auVar9,auVar88);
    auVar145._0_2_ = auVar146._0_2_ + auVar144._0_2_ + auVar91._0_2_;
    auVar145._2_2_ = auVar146._2_2_ + auVar144._2_2_ + auVar91._2_2_;
    auVar145._4_2_ = auVar146._4_2_ + auVar144._4_2_ + auVar91._4_2_;
    auVar145._6_2_ = auVar146._6_2_ + auVar144._6_2_ + auVar91._6_2_;
    auVar145._8_2_ = auVar146._8_2_ + auVar144._8_2_ + auVar91._8_2_;
    auVar145._10_2_ = auVar146._10_2_ + auVar144._10_2_ + auVar91._10_2_;
    auVar145._12_2_ = auVar146._12_2_ + auVar144._12_2_ + auVar91._12_2_;
    auVar145._14_2_ = auVar146._14_2_ + auVar144._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar7,auVar88);
    auVar138._0_2_ = auVar148._0_2_ + auVar147._0_2_ + auVar87._0_2_;
    auVar138._2_2_ = auVar148._2_2_ + auVar147._2_2_ + auVar87._2_2_;
    auVar138._4_2_ = auVar148._4_2_ + auVar147._4_2_ + auVar87._4_2_;
    auVar138._6_2_ = auVar148._6_2_ + auVar147._6_2_ + auVar87._6_2_;
    auVar138._8_2_ = auVar148._8_2_ + auVar147._8_2_ + auVar87._8_2_;
    auVar138._10_2_ = auVar148._10_2_ + auVar147._10_2_ + auVar87._10_2_;
    auVar138._12_2_ = auVar148._12_2_ + auVar147._12_2_ + auVar87._12_2_;
    auVar138._14_2_ = auVar148._14_2_ + auVar147._14_2_ + auVar87._14_2_;
    auVar142._0_2_ = auVar152._0_2_ + auVar149._0_2_ + auVar91._0_2_;
    auVar142._2_2_ = auVar152._2_2_ + auVar149._2_2_ + auVar91._2_2_;
    auVar142._4_2_ = auVar152._4_2_ + auVar149._4_2_ + auVar91._4_2_;
    auVar142._6_2_ = auVar152._6_2_ + auVar149._6_2_ + auVar91._6_2_;
    auVar142._8_2_ = auVar152._8_2_ + auVar149._8_2_ + auVar91._8_2_;
    auVar142._10_2_ = auVar152._10_2_ + auVar149._10_2_ + auVar91._10_2_;
    auVar142._12_2_ = auVar152._12_2_ + auVar149._12_2_ + auVar91._12_2_;
    auVar142._14_2_ = auVar152._14_2_ + auVar149._14_2_ + auVar91._14_2_;
    auVar91 = a64_TBL(ZEXT816(0),auVar93,auVar88);
    auVar151 = a64_TBL(ZEXT816(0),auVar99,auVar88);
    auVar118 = a64_TBL(ZEXT816(0),auVar103,auVar88);
    auVar150 = a64_TBL(ZEXT816(0),auVar97,auVar88);
    auVar153 = a64_TBL(ZEXT816(0),auVar100,auVar88);
    auVar107 = a64_TBL(ZEXT816(0),auVar122,auVar88);
    auVar102 = a64_TBL(ZEXT816(0),auVar108,auVar88);
    auVar106 = a64_TBL(ZEXT816(0),auVar112,auVar88);
    auVar120 = a64_TBL(ZEXT816(0),auVar134,auVar88);
    auVar110 = a64_TBL(ZEXT816(0),auVar126,auVar88);
    auVar111 = a64_TBL(ZEXT816(0),auVar130,auVar88);
    auVar124 = a64_TBL(ZEXT816(0),auVar145,auVar88);
    auVar121 = a64_TBL(ZEXT816(0),auVar138,auVar88);
    auVar87 = a64_TBL(ZEXT816(0),auVar142,auVar88);
    uStack_175e = auVar91._8_4_;
    local_175a = auVar91._12_4_;
    uStack_1766 = auVar91._0_8_;
    uStack_176e = auVar151._8_4_;
    local_176a = auVar151._12_4_;
    uStack_1776 = auVar151._0_8_;
    uStack_177e = auVar118._8_4_;
    local_177a = auVar118._12_4_;
    uStack_1786 = auVar118._0_8_;
    uStack_178e = auVar150._8_4_;
    local_178a = auVar150._12_4_;
    uStack_1796 = auVar150._0_8_;
    uStack_179e = auVar153._8_4_;
    local_179a = auVar153._12_4_;
    uStack_17a6 = auVar153._0_8_;
    uStack_17ae = auVar107._8_4_;
    local_17aa = auVar107._12_4_;
    uStack_17b6 = auVar107._0_8_;
    uStack_17be = auVar102._8_4_;
    local_17ba = auVar102._12_4_;
    uStack_17c6 = auVar102._0_8_;
    uStack_17ce = auVar106._8_4_;
    local_17ca = auVar106._12_4_;
    uStack_17d6 = auVar106._0_8_;
    uStack_17de = auVar120._8_4_;
    local_17da = auVar120._12_4_;
    uStack_17e6 = auVar120._0_8_;
    uStack_17ee = auVar110._8_4_;
    local_17ea = auVar110._12_4_;
    uStack_17f6 = auVar110._0_8_;
    uStack_17fe = auVar111._8_4_;
    local_17fa = auVar111._12_4_;
    uStack_1806 = auVar111._0_8_;
    uStack_180e = auVar124._8_4_;
    local_180a = auVar124._12_4_;
    uStack_1816 = auVar124._0_8_;
    uStack_181e = auVar121._8_4_;
    local_181a = auVar121._12_4_;
    uStack_1826 = auVar121._0_8_;
    uStack_182e = auVar87._8_4_;
    local_182a = auVar87._12_4_;
    uStack_1836 = auVar87._0_8_;
    uVar41 = 0;
    local_183c[2] = local_183c[0] + local_183c[1] + local_183c[2];
    local_183c[1] = local_183e + local_183c[0] + local_183c[1];
    local_183c[0] = local_1840 + local_183e + local_183c[0];
    do {
      if (0 < local_183c[lVar63 + 1]) {
        local_1730[(int)uVar41] = (int)lVar63 + 0x10;
        uVar41 = uVar41 + 1;
      }
      lVar63 = lVar63 + 1;
    } while (lVar63 != 0x80);
    lVar63 = 0;
    sVar55 = asStack_173e[2];
    sVar58 = asStack_173e[1];
    do {
      psVar60 = asStack_173e + lVar63;
      uVar59 = lVar63 + 0x92;
      asStack_173e[lVar63 + 3] = sVar58 + sVar55 + *psVar60 + asStack_173e[lVar63 + 3];
      lVar63 = lVar63 + -1;
      sVar55 = sVar58;
      sVar58 = *psVar60;
    } while (0x10 < uVar59);
    uVar70 = 0;
    lVar63 = 0x10;
    do {
      if (0 < local_185c[lVar63]) {
        local_185c[(int)uVar70] = (short)lVar63 + -2;
        uVar70 = uVar70 + 1;
      }
      lVar63 = lVar63 + 1;
    } while (lVar63 != 0x93);
    memset(local_15a8 + 2,0,0x950);
    puVar73 = (undefined1 *)(param_3 + 0x280);
    if (param_9 != 8) {
      puVar73 = auStack_378;
    }
    if (0 < (int)param_11) {
      if ((int)uVar70 < 1) {
        uVar59 = uVar42;
        do {
          FUN_00f0d8fc(puVar73,0x28);
          uVar70 = (int)uVar59 - 1;
          uVar59 = (ulong)uVar70;
          puVar73 = puVar73 + 0xa0;
        } while (uVar70 != 0);
      }
      else {
        uVar59 = 0;
        dVar115 = 1.0;
        do {
          auVar87 = FUN_00f0d8fc(puVar73,0x28);
          dVar86 = auVar87._0_8_ + dVar115;
          psVar60 = local_185c;
          uVar77 = (ulong)uVar70;
          do {
            sVar55 = *psVar60;
            dVar117 = (double)FUN_00f0b744(puVar73 + (long)sVar55 * -4,puVar73,0x28);
            fVar94 = 0.0;
            if (0.0 < dVar117) {
              dVar95 = (double)FUN_00f0d8fc(puVar73 + (long)sVar55 * -4,0x28);
              fVar94 = (float)((dVar117 + dVar117) / (dVar86 + dVar95));
            }
            uVar77 = uVar77 - 1;
            psVar60 = psVar60 + 1;
            local_15a8[uVar59 * 0x95 + (long)sVar55 + 2] = fVar94;
          } while (uVar77 != 0);
          uVar59 = uVar59 + 1;
          puVar73 = puVar73 + 0xa0;
        } while (uVar59 != uVar42);
      }
    }
    if ((int)param_8 < 1) {
      fVar94 = 0.0;
      if (param_11 != 4) goto LAB_00f0c8a0;
LAB_00f0c8f0:
      puVar73 = &DAT_002dfd8e;
      lVar63 = 0xb;
      uVar59 = 0xb;
      if (param_10 < 1 || param_9 != 8) {
        uVar59 = 3;
      }
    }
    else {
      if (param_9 == 0xc) {
        param_8 = (int)(param_8 << 1) / 3;
      }
      else {
        param_8 = param_8 >> (param_9 == 0x10);
      }
      dVar115 = log10((double)(int)param_8);
      fVar94 = (float)(dVar115 * 3.32192809488736);
      if (param_11 == 4) goto LAB_00f0c8f0;
LAB_00f0c8a0:
      puVar73 = &LAB_002dfd6c;
      lVar63 = 3;
      uVar59 = 3;
    }
    if (0 < (int)uVar41) {
      uVar77 = 0;
      fVar83 = (float)(int)param_11;
      dVar115 = 3.32192809488736;
      iVar74 = 0;
      iVar71 = -1;
      fVar113 = fVar83 * fVar113;
      fVar116 = 0.0;
      fVar104 = -1000.0;
      do {
        iVar67 = local_1730[uVar77];
        if ((int)param_11 < 1) {
          memset(local_16d0,0,uVar59 << 2);
        }
        else {
          uVar49 = 0;
          do {
            fVar84 = 0.0;
            pfVar46 = local_15a8 + 2;
            uVar61 = uVar49 & 0xffffffff;
            local_16d0[uVar49] = 0.0;
            uVar62 = uVar42;
            do {
              pcVar45 = puVar73 + uVar61;
              uVar61 = (ulong)(uint)((int)uVar61 + (int)lVar63);
              uVar62 = uVar62 - 1;
              pfVar53 = pfVar46 + (iVar67 + *pcVar45);
              pfVar46 = pfVar46 + 0x95;
              fVar84 = *pfVar53 + fVar84;
            } while (uVar62 != 0);
            local_16d0[uVar49] = fVar84;
            uVar49 = uVar49 + 1;
          } while (uVar49 != uVar59);
        }
        uVar49 = 0;
        iVar81 = 0;
        fVar84 = -1000.0;
        do {
          fVar114 = local_16d0[uVar49];
          iVar76 = (int)uVar49;
          if (local_16d0[uVar49] <= fVar84) {
            fVar114 = fVar84;
            iVar76 = iVar81;
          }
          iVar81 = iVar76;
          uVar49 = uVar49 + 1;
          fVar84 = fVar114;
        } while (uVar59 != uVar49);
        dVar86 = log10((double)iVar67);
        fVar84 = fVar114 - fVar113 * (float)(dVar86 * dVar115);
        if (0 < (int)param_8) {
          fVar89 = (float)(dVar86 * dVar115) - fVar94;
          fVar89 = fVar89 * fVar89;
          fVar84 = fVar84 - (fVar89 * fVar113 * *param_7) / (fVar89 + 0.5);
        }
        uVar77 = uVar77 + 1;
        if (fVar114 <= fVar83 * param_2 || fVar84 <= fVar104) {
          fVar114 = fVar116;
          fVar84 = fVar104;
          iVar67 = iVar71;
          iVar81 = iVar74;
        }
        iVar74 = iVar81;
        iVar71 = iVar67;
        fVar104 = fVar84;
        fVar116 = fVar114;
      } while (uVar77 != uVar41);
      if (iVar71 != -1) {
        *param_7 = fVar114 / fVar83;
        sVar55 = (short)iVar71;
        if (param_9 < 9) {
          if (0 < (int)param_11) {
            pcVar45 = puVar73 + iVar74;
            do {
              cVar4 = *pcVar45;
              pcVar45 = pcVar45 + lVar63;
              iVar48 = iVar71 + cVar4;
              if (iVar48 < 0x11) {
                iVar48 = 0x10;
              }
              if (0x8f < iVar48) {
                iVar48 = 0x90;
              }
              uVar42 = uVar42 - 1;
              *param_4 = iVar48;
              param_4 = param_4 + 1;
            } while (uVar42 != 0);
          }
          sVar55 = sVar55 + -0x10;
        }
        else {
          if (param_9 == 0xc) {
            uVar41 = (int)sVar55 + sVar55 * 2;
            iVar71 = (uVar41 & 1) + ((int)uVar41 >> 1);
          }
          else {
            iVar71 = iVar71 << 1;
          }
          if (iVar75 < iVar48) {
            iVar67 = iVar79;
            if (iVar71 < iVar48) {
              iVar67 = iVar75;
              if (iVar75 <= iVar71) {
                iVar67 = iVar71;
              }
            }
          }
          else {
            iVar67 = iVar75;
            if ((iVar71 <= iVar75) && (iVar67 = iVar79, iVar79 <= iVar71)) {
              iVar67 = iVar71;
            }
          }
          iVar71 = iVar67 + -2;
          if (iVar67 + -2 <= iVar75) {
            iVar71 = iVar75;
          }
          iVar81 = iVar67 + 2;
          if (iVar79 <= iVar67 + 2) {
            iVar81 = iVar79;
          }
          iVar79 = (int)uVar43;
          if (param_11 == 4) {
            lVar63 = (long)param_10;
            uVar59 = (ulong)(char)(&DAT_002dfe5a)[lVar63];
            lVar72 = param_3 + (long)(param_9 * 0x14) * 4;
            lVar40 = (long)iVar71;
            lVar51 = (long)iVar79;
            if (0 < (long)uVar59) {
              puVar80 = &DAT_002dfe42 + (long)param_10 * 8;
              local_2dc8 = &DAT_002dfdba;
              lVar63 = 0x22;
              goto LAB_00f0cc9c;
            }
            lVar44 = lVar63 * 8;
            cVar4 = (&DAT_002dfe43)[lVar44];
            cVar5 = (&DAT_002dfe42)[lVar44];
            FUN_00edba18(lVar72,lVar72 + lVar40 * -4 + (long)cVar4 * -4,afStack_22fc,uVar43,
                         (1 - cVar5) + (int)cVar4,param_12);
            if ((int)cVar5 == (int)cVar4 || (int)cVar5 < (int)cVar4) {
              lVar65 = (long)cVar5;
              lVar47 = (long)cVar4;
              lVar56 = lVar65;
              if (lVar65 <= lVar47) {
                lVar56 = lVar47;
              }
              uVar59 = (lVar56 + 1) - lVar65;
              if (uVar59 < 8) {
                uVar49 = 0;
                lVar56 = lVar65;
              }
              else {
                uVar49 = uVar59 & 0xfffffffffffffff8;
                lVar56 = uVar49 + lVar65;
                pauVar66 = (undefined1 (*) [16])(afStack_22fc + ((lVar47 + -3) - lVar65));
                pfVar46 = afStack_e8;
                uVar77 = uVar49;
                do {
                  pauVar3 = pauVar66 + -1;
                  auVar87 = *pauVar66;
                  pauVar66 = pauVar66 + -2;
                  uVar77 = uVar77 - 8;
                  auVar87 = NEON_rev64(auVar87,4);
                  auVar91 = NEON_rev64(*pauVar3,4);
                  auVar87 = NEON_ext(auVar87,auVar87,8,1);
                  auVar91 = NEON_ext(auVar91,auVar91,8,1);
                  *(long *)(pfVar46 + -2) = auVar87._8_8_;
                  *(long *)(pfVar46 + -4) = auVar87._0_8_;
                  *(long *)(pfVar46 + 2) = auVar91._8_8_;
                  *(long *)pfVar46 = auVar91._0_8_;
                  pfVar46 = pfVar46 + 8;
                } while (uVar77 != 0);
                if (uVar59 == uVar49) goto LAB_00f0d624;
              }
              lVar65 = lVar56 + -1;
              pfVar46 = local_f8 + uVar49;
              pfVar53 = afStack_22fc + (lVar47 - lVar56);
              do {
                lVar65 = lVar65 + 1;
                *pfVar46 = *pfVar53;
                pfVar46 = pfVar46 + 1;
                pfVar53 = pfVar53 + -1;
              } while (lVar65 < lVar47);
            }
LAB_00f0d624:
            cVar4 = (&DAT_002dfe45)[lVar44];
            cVar5 = (&DAT_002dfe44)[lVar44];
            lVar72 = lVar72 + lVar51 * 4;
            FUN_00edba18(lVar72,lVar72 + lVar40 * -4 + (long)cVar4 * -4,afStack_22fc,uVar43,
                         (1 - cVar5) + (int)cVar4,param_12);
            if ((int)cVar5 == (int)cVar4 || (int)cVar5 < (int)cVar4) {
              lVar47 = (long)cVar5;
              lVar56 = (long)cVar4;
              lVar44 = lVar47;
              if (lVar47 <= lVar56) {
                lVar44 = lVar56;
              }
              uVar59 = (lVar44 + 1) - lVar47;
              if (uVar59 < 8) {
                uVar49 = 0;
                lVar44 = lVar47;
              }
              else {
                uVar49 = uVar59 & 0xfffffffffffffff8;
                lVar44 = uVar49 + lVar47;
                pfVar46 = afStack_e8;
                pauVar66 = (undefined1 (*) [16])(afStack_22fc + ((lVar56 + -3) - lVar47));
                uVar77 = uVar49;
                do {
                  pauVar3 = pauVar66 + -1;
                  auVar87 = *pauVar66;
                  uVar77 = uVar77 - 8;
                  pauVar66 = pauVar66 + -2;
                  auVar87 = NEON_rev64(auVar87,4);
                  auVar91 = NEON_rev64(*pauVar3,4);
                  auVar87 = NEON_ext(auVar87,auVar87,8,1);
                  auVar91 = NEON_ext(auVar91,auVar91,8,1);
                  *(long *)(pfVar46 + -2) = auVar87._8_8_;
                  *(long *)(pfVar46 + -4) = auVar87._0_8_;
                  *(long *)(pfVar46 + 2) = auVar91._8_8_;
                  *(long *)pfVar46 = auVar91._0_8_;
                  pfVar46 = pfVar46 + 8;
                } while (uVar77 != 0);
                if (uVar59 == uVar49) goto LAB_00f0d714;
              }
              lVar47 = lVar44 + -1;
              pfVar46 = local_f8 + uVar49;
              pfVar53 = afStack_22fc + (lVar56 - lVar44);
              do {
                lVar47 = lVar47 + 1;
                *pfVar46 = *pfVar53;
                pfVar46 = pfVar46 + 1;
                pfVar53 = pfVar53 + -1;
              } while (lVar47 < lVar56);
            }
LAB_00f0d714:
            lVar63 = lVar63 * 8;
            cVar4 = (&DAT_002dfe47)[lVar63];
            cVar5 = (&DAT_002dfe46)[lVar63];
            lVar72 = lVar72 + lVar51 * 4;
            FUN_00edba18(lVar72,lVar72 + lVar40 * -4 + (long)cVar4 * -4,afStack_22fc,uVar43,
                         (1 - cVar5) + (int)cVar4,param_12);
            if ((int)cVar5 == (int)cVar4 || (int)cVar5 < (int)cVar4) {
              lVar47 = (long)cVar5;
              lVar56 = (long)cVar4;
              lVar44 = lVar47;
              if (lVar47 <= lVar56) {
                lVar44 = lVar56;
              }
              uVar59 = (lVar44 + 1) - lVar47;
              if (uVar59 < 8) {
                uVar49 = 0;
                lVar44 = lVar47;
              }
              else {
                uVar49 = uVar59 & 0xfffffffffffffff8;
                lVar44 = uVar49 + lVar47;
                pfVar46 = afStack_e8;
                pauVar66 = (undefined1 (*) [16])(afStack_22fc + ((lVar56 + -3) - lVar47));
                uVar77 = uVar49;
                do {
                  pauVar3 = pauVar66 + -1;
                  auVar87 = *pauVar66;
                  uVar77 = uVar77 - 8;
                  pauVar66 = pauVar66 + -2;
                  auVar87 = NEON_rev64(auVar87,4);
                  auVar91 = NEON_rev64(*pauVar3,4);
                  auVar87 = NEON_ext(auVar87,auVar87,8,1);
                  auVar91 = NEON_ext(auVar91,auVar91,8,1);
                  *(long *)(pfVar46 + -2) = auVar87._8_8_;
                  *(long *)(pfVar46 + -4) = auVar87._0_8_;
                  *(long *)(pfVar46 + 2) = auVar91._8_8_;
                  *(long *)pfVar46 = auVar91._0_8_;
                  pfVar46 = pfVar46 + 8;
                } while (uVar77 != 0);
                if (uVar59 == uVar49) goto LAB_00f0d80c;
              }
              lVar47 = lVar44 + -1;
              pfVar46 = local_f8 + uVar49;
              pfVar53 = afStack_22fc + (lVar56 - lVar44);
              do {
                lVar47 = lVar47 + 1;
                *pfVar46 = *pfVar53;
                pfVar46 = pfVar46 + 1;
                pfVar53 = pfVar53 + -1;
              } while (lVar47 < lVar56);
            }
LAB_00f0d80c:
            cVar4 = (&DAT_002dfe49)[lVar63];
            cVar5 = (&DAT_002dfe48)[lVar63];
            lVar72 = lVar72 + lVar51 * 4;
            FUN_00edba18(lVar72,lVar72 + lVar40 * -4 + (long)cVar4 * -4,afStack_22fc,uVar43,
                         (1 - cVar5) + (int)cVar4,param_12);
            if ((int)cVar5 == (int)cVar4 || (int)cVar5 < (int)cVar4) {
              lVar72 = (long)cVar5;
              lVar40 = (long)cVar4;
              lVar63 = lVar72;
              if (lVar72 <= lVar40) {
                lVar63 = lVar40;
              }
              uVar59 = (lVar63 + 1) - lVar72;
              if (uVar59 < 8) {
                uVar49 = 0;
                lVar63 = lVar72;
              }
              else {
                uVar49 = uVar59 & 0xfffffffffffffff8;
                lVar63 = uVar49 + lVar72;
                pfVar46 = afStack_e8;
                pauVar66 = (undefined1 (*) [16])(afStack_22fc + ((lVar40 + -3) - lVar72));
                uVar77 = uVar49;
                do {
                  pauVar3 = pauVar66 + -1;
                  auVar87 = *pauVar66;
                  uVar77 = uVar77 - 8;
                  pauVar66 = pauVar66 + -2;
                  auVar87 = NEON_rev64(auVar87,4);
                  auVar91 = NEON_rev64(*pauVar3,4);
                  auVar87 = NEON_ext(auVar87,auVar87,8,1);
                  auVar91 = NEON_ext(auVar91,auVar91,8,1);
                  *(long *)(pfVar46 + -2) = auVar87._8_8_;
                  *(long *)(pfVar46 + -4) = auVar87._0_8_;
                  *(long *)(pfVar46 + 2) = auVar91._8_8_;
                  *(long *)pfVar46 = auVar91._0_8_;
                  pfVar46 = pfVar46 + 8;
                } while (uVar77 != 0);
                if (uVar59 == uVar49) goto LAB_00f0ce00;
              }
              lVar72 = lVar63 + -1;
              pfVar46 = local_f8 + uVar49;
              pfVar53 = afStack_22fc + (lVar40 - lVar63);
              do {
                lVar72 = lVar72 + 1;
                *pfVar46 = *pfVar53;
                pfVar46 = pfVar46 + 1;
                pfVar53 = pfVar53 + -1;
              } while (lVar72 < lVar40);
            }
LAB_00f0ce00:
            if (param_11 == 4) {
              lVar40 = (long)param_10;
              uVar77 = (ulong)(char)(&DAT_002dfe5a)[lVar40];
              lVar63 = param_3 + (long)(param_9 * 0x14) * 4;
              if ((long)uVar77 < 1) {
                lVar72 = lVar40 * 8;
                cVar4 = (&DAT_002dfe42)[lVar72];
                lVar51 = (long)(param_9 * 0x14);
                iVar48 = iVar71 + cVar4;
                dVar115 = (double)FUN_00f0d8fc(lVar63 + (long)iVar48 * -4,uVar43 & 0xffffffff);
                cVar5 = (&DAT_002dfe43)[lVar72];
                dVar115 = dVar115 + 0.001;
                local_f8[0] = (float)dVar115;
                if ((int)cVar5 != (int)cVar4 && (int)cVar4 <= (int)cVar5) {
                  pfVar46 = local_f8;
                  lVar44 = (ulong)(uint)((1 - cVar4) + (int)cVar5) - 1;
                  pfVar53 = (float *)(param_3 + ((lVar51 + -1) - (long)iVar48) * 4);
                  do {
                    pfVar46 = pfVar46 + 1;
                    lVar44 = lVar44 + -1;
                    dVar115 = (dVar115 - (double)pfVar53[uVar43] * (double)pfVar53[uVar43]) +
                              (double)*pfVar53 * (double)*pfVar53;
                    *pfVar46 = (float)dVar115;
                    pfVar53 = pfVar53 + -1;
                  } while (lVar44 != 0);
                }
                cVar4 = (&DAT_002dfe44)[lVar72];
                lVar63 = lVar63 + uVar43 * 4;
                iVar48 = iVar71 + cVar4;
                dVar115 = (double)FUN_00f0d8fc(lVar63 + (long)iVar48 * -4,uVar43 & 0xffffffff);
                cVar5 = (&DAT_002dfe45)[lVar72];
                dVar115 = dVar115 + 0.001;
                local_f8[0] = (float)dVar115;
                if ((int)cVar5 != (int)cVar4 && (int)cVar4 <= (int)cVar5) {
                  pfVar46 = local_f8;
                  lVar72 = (ulong)(uint)((1 - cVar4) + (int)cVar5) - 1;
                  pfVar53 = (float *)(param_3 + ((lVar51 + uVar43 + -1) - (long)iVar48) * 4);
                  pfVar54 = (float *)(param_3 + ((lVar51 + uVar43 * 2 + -1) - (long)iVar48) * 4);
                  do {
                    pfVar46 = pfVar46 + 1;
                    lVar72 = lVar72 + -1;
                    dVar115 = (dVar115 - (double)*pfVar54 * (double)*pfVar54) +
                              (double)*pfVar53 * (double)*pfVar53;
                    *pfVar46 = (float)dVar115;
                    pfVar53 = pfVar53 + -1;
                    pfVar54 = pfVar54 + -1;
                  } while (lVar72 != 0);
                }
                lVar40 = lVar40 * 8;
                cVar4 = (&DAT_002dfe46)[lVar40];
                lVar63 = lVar63 + uVar43 * 4;
                iVar48 = iVar71 + cVar4;
                dVar115 = (double)FUN_00f0d8fc(lVar63 + (long)iVar48 * -4,uVar43 & 0xffffffff);
                cVar5 = (&DAT_002dfe47)[lVar40];
                dVar115 = dVar115 + 0.001;
                local_f8[0] = (float)dVar115;
                if ((int)cVar5 != (int)cVar4 && (int)cVar4 <= (int)cVar5) {
                  pfVar46 = local_f8;
                  lVar72 = (ulong)(uint)((1 - cVar4) + (int)cVar5) - 1;
                  pfVar53 = (float *)(param_3 + ((uVar43 * 2 + lVar51 + -1) - (long)iVar48) * 4);
                  pfVar54 = (float *)(param_3 + ((uVar43 * 3 + lVar51 + -1) - (long)iVar48) * 4);
                  do {
                    pfVar46 = pfVar46 + 1;
                    lVar72 = lVar72 + -1;
                    dVar115 = (dVar115 - (double)*pfVar54 * (double)*pfVar54) +
                              (double)*pfVar53 * (double)*pfVar53;
                    *pfVar46 = (float)dVar115;
                    pfVar53 = pfVar53 + -1;
                    pfVar54 = pfVar54 + -1;
                  } while (lVar72 != 0);
                }
                cVar4 = (&DAT_002dfe48)[lVar40];
                iVar71 = iVar71 + cVar4;
                dVar115 = (double)FUN_00f0d8fc(lVar63 + uVar43 * 4 + (long)iVar71 * -4,
                                               uVar43 & 0xffffffff);
                cVar5 = (&DAT_002dfe49)[lVar40];
                dVar115 = dVar115 + 0.001;
                local_f8[0] = (float)dVar115;
                if ((int)cVar5 != (int)cVar4 && (int)cVar4 <= (int)cVar5) {
                  pfVar46 = local_f8;
                  lVar63 = (ulong)(uint)((1 - cVar4) + (int)cVar5) - 1;
                  pfVar53 = (float *)(param_3 + ((uVar43 * 3 + lVar51 + -1) - (long)iVar71) * 4);
                  pfVar54 = (float *)(param_3 + ((lVar51 + uVar43 * 4 + -1) - (long)iVar71) * 4);
                  do {
                    pfVar46 = pfVar46 + 1;
                    lVar63 = lVar63 + -1;
                    dVar115 = (dVar115 - (double)*pfVar54 * (double)*pfVar54) +
                              (double)*pfVar53 * (double)*pfVar53;
                    *pfVar46 = (float)dVar115;
                    pfVar53 = pfVar53 + -1;
                    pfVar54 = pfVar54 + -1;
                  } while (lVar63 != 0);
                }
                goto LAB_00f0cff8;
              }
              local_2db8 = (float *)(&DAT_002dfe42 + (long)param_10 * 8);
              local_2dc8 = &DAT_002dfdba;
              local_2dd0 = 0x22;
              uVar59 = uVar43;
            }
            else {
              if ((int)param_11 < 1) goto LAB_00f0d038;
              lVar63 = param_3 + (long)(param_9 * 0x14) * 4;
              uVar59 = (ulong)iVar79;
              local_2dc8 = &DAT_002dfd72;
              local_2dd0 = 0xc;
              local_2db8 = (float *)&DAT_002dfd8a;
              uVar77 = 0xc;
            }
            lVar51 = uVar59 * 4;
            uVar62 = 0;
            uVar49 = 0;
            lVar40 = lVar63 + -4;
            lVar72 = lVar63 + lVar51 + -4;
            pfVar46 = afStack_22fc;
            do {
              cVar4 = *(char *)((long)local_2db8 + uVar49 * 2);
              iVar48 = iVar71 + cVar4;
              dVar115 = (double)FUN_00f0d8fc(lVar63 + (long)iVar48 * -4,uVar43);
              cVar5 = *(char *)((long)local_2db8 + (uVar49 << 1 | 1));
              dVar115 = dVar115 + 0.001;
              local_f8[0] = (float)dVar115;
              iVar75 = (int)cVar4;
              if (cVar5 != iVar75 && (int)cVar4 <= (int)cVar5) {
                lVar56 = (long)iVar48 * -4;
                lVar44 = (ulong)(uint)((1 - iVar75) + (int)cVar5) - 1;
                pfVar54 = (float *)(lVar40 + lVar56);
                pfVar57 = (float *)(lVar72 + lVar56);
                pfVar53 = local_f8;
                do {
                  pfVar53 = pfVar53 + 1;
                  lVar44 = lVar44 + -1;
                  dVar115 = (dVar115 - (double)*pfVar57 * (double)*pfVar57) +
                            (double)*pfVar54 * (double)*pfVar54;
                  *pfVar53 = (float)dVar115;
                  pfVar54 = pfVar54 + -1;
                  pfVar57 = pfVar57 + -1;
                } while (lVar44 != 0);
              }
              uVar61 = uVar77 & 0xffffffff;
              pfVar53 = pfVar46;
              pcVar45 = local_2dc8 + (uVar62 >> 1 & 0x7fffffff) * 2;
              do {
                uVar61 = uVar61 - 1;
                auVar87 = *(undefined1 (*) [16])(local_f8 + (*pcVar45 - iVar75));
                pfVar53[4] = afStack_e8[*pcVar45 - iVar75];
                *(long *)(pfVar53 + 2) = auVar87._8_8_;
                *(long *)pfVar53 = auVar87._0_8_;
                pfVar53 = pfVar53 + 5;
                pcVar45 = pcVar45 + 1;
              } while (uVar61 != 0);
              uVar49 = uVar49 + 1;
              lVar63 = lVar63 + uVar59 * 4;
              lVar40 = lVar40 + lVar51;
              lVar72 = lVar72 + lVar51;
              pfVar46 = pfVar46 + 0xaa;
              uVar62 = uVar62 + local_2dd0;
            } while (uVar49 != uVar42);
LAB_00f0cff8:
            uVar85 = FUN_013a48f4(&DAT_002da000);
            return uVar85;
          }
          if (0 < (int)param_11) {
            lVar72 = param_3 + (long)(param_9 * 0x14) * 4;
            lVar63 = 0xc;
            local_2dc8 = &DAT_002dfd72;
            puVar80 = &DAT_002dfd8a;
            uVar59 = 0xc;
LAB_00f0cc9c:
            local_2db0 = (long)iVar79;
            local_2db8 = afStack_22fc;
            uVar49 = 0;
            uVar77 = 0;
            pfVar46 = afStack_2d9c;
            do {
              cVar4 = puVar80[uVar77 << 1 | 1];
              cVar5 = puVar80[uVar77 * 2];
              FUN_00edba18(lVar72,lVar72 + (long)iVar71 * -4 + (long)cVar4 * -4,local_2db8,uVar43,
                           (1 - cVar5) + (int)cVar4,param_12);
              iVar74 = (int)cVar5;
              if (iVar74 == cVar4 || (int)cVar5 < (int)cVar4) {
                lVar44 = (long)cVar4;
                lVar40 = (long)iVar74;
                lVar51 = lVar40;
                if (lVar40 <= lVar44) {
                  lVar51 = lVar44;
                }
                uVar62 = (lVar51 + 1) - lVar40;
                if (uVar62 < 8) {
                  uVar52 = 0;
                }
                else {
                  uVar52 = uVar62 & 0xfffffffffffffff8;
                  lVar51 = lVar44 - lVar40;
                  lVar40 = uVar52 + lVar40;
                  pauVar66 = (undefined1 (*) [16])(auStack_2308 + lVar51 * 4);
                  uVar61 = uVar52;
                  pfVar53 = afStack_e8;
                  do {
                    pauVar3 = pauVar66 + -1;
                    auVar87 = *pauVar66;
                    pauVar66 = pauVar66 + -2;
                    uVar61 = uVar61 - 8;
                    auVar87 = NEON_rev64(auVar87,4);
                    auVar91 = NEON_rev64(*pauVar3,4);
                    auVar87 = NEON_ext(auVar87,auVar87,8,1);
                    auVar91 = NEON_ext(auVar91,auVar91,8,1);
                    *(long *)(pfVar53 + -2) = auVar87._8_8_;
                    *(long *)(pfVar53 + -4) = auVar87._0_8_;
                    *(long *)(pfVar53 + 2) = auVar91._8_8_;
                    *(long *)pfVar53 = auVar91._0_8_;
                    pfVar53 = pfVar53 + 8;
                  } while (uVar61 != 0);
                  if (uVar62 == uVar52) goto LAB_00f0cdb4;
                }
                lVar51 = lVar40 + -1;
                pfVar53 = local_f8 + uVar52;
                pfVar54 = afStack_22fc + (lVar44 - lVar40);
                do {
                  lVar51 = lVar51 + 1;
                  *pfVar53 = *pfVar54;
                  pfVar53 = pfVar53 + 1;
                  pfVar54 = pfVar54 + -1;
                } while (lVar51 < lVar44);
              }
LAB_00f0cdb4:
              uVar62 = uVar59 & 0xffffffff;
              pfVar53 = pfVar46;
              pcVar45 = local_2dc8 + (uVar49 >> 1 & 0x7fffffff) * 2;
              do {
                uVar62 = uVar62 - 1;
                auVar87 = *(undefined1 (*) [16])(local_f8 + (*pcVar45 - iVar74));
                pfVar53[4] = afStack_e8[*pcVar45 - iVar74];
                *(long *)(pfVar53 + 2) = auVar87._8_8_;
                *(long *)pfVar53 = auVar87._0_8_;
                pfVar53 = pfVar53 + 5;
                pcVar45 = pcVar45 + 1;
              } while (uVar62 != 0);
              uVar77 = uVar77 + 1;
              pfVar46 = pfVar46 + 0xaa;
              lVar72 = lVar72 + local_2db0 * 4;
              uVar49 = uVar49 + lVar63;
            } while (uVar77 != uVar42);
            goto LAB_00f0ce00;
          }
LAB_00f0d038:
          fVar113 = (float)iVar67;
          dVar115 = (double)FUN_00f0d8fc(param_3 + (long)param_9 * 0x50,iVar79 * param_11);
          if (iVar81 < iVar71) {
            iVar74 = 0;
          }
          else {
            fVar94 = -1000.0;
            iVar74 = 0;
            pfVar46 = afStack_2d9c;
            pfVar53 = afStack_22fc;
            do {
              if ((int)param_11 < 1) {
                lVar63 = 0;
                iVar79 = iVar74;
                iVar76 = iVar67;
                do {
                  iVar74 = iVar79;
                  iVar67 = iVar76;
                  if (fVar94 < 0.0) {
                    iVar74 = (int)lVar63;
                    if (iVar48 <= iVar71 + (char)(&DAT_002dfdba)[lVar63]) {
                      iVar74 = iVar79;
                    }
                    iVar67 = iVar71;
                    fVar104 = 0.0;
                    if (iVar48 <= iVar71 + (char)(&DAT_002dfdba)[lVar63]) {
                      iVar67 = iVar76;
                      fVar104 = fVar94;
                    }
                    fVar94 = fVar104;
                  }
                  lVar63 = lVar63 + 1;
                  iVar79 = iVar74;
                  iVar76 = iVar67;
                } while (lVar63 != 0xc);
              }
              else {
                lVar63 = 0;
                pfVar57 = pfVar53;
                pfVar54 = pfVar46;
                iVar79 = iVar67;
                do {
                  auVar101 = ZEXT816(0);
                  uVar43 = uVar42;
                  pfVar68 = pfVar57;
                  pfVar69 = pfVar54;
                  dVar86 = dVar115 + 1.0;
                  do {
                    fVar104 = *pfVar69;
                    pfVar69 = pfVar69 + 0xaa;
                    uVar43 = uVar43 - 1;
                    auVar101._0_8_ = auVar101._0_8_ + (double)fVar104;
                    auVar101._8_8_ = 0;
                    dVar86 = dVar86 + (double)*pfVar68;
                    pfVar68 = pfVar68 + 0xaa;
                  } while (uVar43 != 0);
                  fVar104 = 0.0;
                  if (0.0 < auVar101._0_8_) {
                    fVar104 = (1.0 - (0.05 / fVar113) * (float)(int)lVar63) *
                              (float)((auVar101._0_8_ + auVar101._0_8_) / dVar86);
                  }
                  iVar67 = iVar79;
                  if (fVar94 < fVar104) {
                    iVar67 = iVar71;
                    iVar76 = (int)lVar63;
                    if (iVar48 <= iVar71 + (char)(&DAT_002dfdba)[lVar63]) {
                      iVar67 = iVar79;
                      fVar104 = fVar94;
                      iVar76 = iVar74;
                    }
                    iVar74 = iVar76;
                    fVar94 = fVar104;
                  }
                  lVar63 = lVar63 + 1;
                  pfVar54 = pfVar54 + 5;
                  pfVar57 = pfVar57 + 5;
                  iVar79 = iVar67;
                } while (lVar63 != 0xc);
              }
              pfVar46 = pfVar46 + 1;
              pfVar53 = pfVar53 + 1;
              bVar38 = iVar71 < iVar81;
              iVar71 = iVar71 + 1;
            } while (bVar38);
          }
          if (0 < (int)param_11) {
            pcVar45 = &DAT_002dfd72 + iVar74;
            if (iVar48 < iVar75) {
              do {
                cVar4 = *pcVar45;
                pcVar45 = pcVar45 + 0xc;
                iVar79 = iVar67 + cVar4;
                iVar71 = iVar48;
                if (iVar48 <= iVar79) {
                  iVar71 = iVar79;
                }
                iVar81 = iVar75;
                if (iVar79 <= iVar75) {
                  iVar81 = iVar71;
                }
                uVar42 = uVar42 - 1;
                *param_4 = iVar81;
                param_4 = param_4 + 1;
              } while (uVar42 != 0);
            }
            else {
              do {
                cVar4 = *pcVar45;
                pcVar45 = pcVar45 + 0xc;
                iVar79 = iVar67 + cVar4;
                iVar71 = iVar75;
                if (iVar75 <= iVar79) {
                  iVar71 = iVar79;
                }
                iVar81 = iVar48;
                if (iVar79 <= iVar48) {
                  iVar81 = iVar71;
                }
                uVar42 = uVar42 - 1;
                *param_4 = iVar81;
                param_4 = param_4 + 1;
              } while (uVar42 != 0);
            }
          }
          sVar55 = (short)iVar67 - (short)iVar75;
        }
        uVar78 = (undefined1)iVar74;
        uVar85 = 0;
        *param_5 = sVar55;
        goto LAB_00f0caf4;
      }
    }
    param_4[0] = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    param_4[3] = 0;
  }
  else {
    memset(param_4,0,-(ulong)(param_11 >> 0x1f) & 0xfffffffc00000000 | uVar42 << 2);
  }
  uVar78 = 0;
  uVar85 = 1;
  *param_7 = 0.0;
  *param_5 = 0;
LAB_00f0caf4:
  *param_6 = uVar78;
  return uVar85;
}


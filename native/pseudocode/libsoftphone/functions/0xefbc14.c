// rea decompile_all
// name: FUN_00efbc14
// address: 0xefbc14
// body: available
// range: 0xefbc14-0xefcdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00efbc14(float *param_1,long param_2,uint param_3,ulong param_4,uint param_5,uint param_6,
                  void *param_7,int param_8,undefined8 *param_9,int param_10,int param_11,
                  int param_12,long param_13,uint param_14,int param_15,int *param_16,int param_17,
                  long param_18,int *param_19,long param_20,undefined8 *param_21)

{
  bool bVar1;
  float *pfVar2;
  short sVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  unkbyte9 Var18;
  unkbyte9 Var19;
  long lVar20;
  float *pfVar21;
  unkbyte9 *pVar22;
  unkbyte9 *pVar23;
  short sVar24;
  uint uVar25;
  int iVar26;
  ulong uVar27;
  long lVar28;
  float *pfVar29;
  undefined4 *puVar30;
  long lVar31;
  uint *puVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  uint uVar36;
  float *pfVar37;
  undefined1 *puVar38;
  undefined8 *puVar39;
  long lVar40;
  undefined1 (*pauVar41) [16];
  int *piVar42;
  long lVar43;
  byte *pbVar44;
  short *psVar45;
  int iVar46;
  int iVar47;
  undefined1 *puVar48;
  float *pfVar49;
  ulong uVar50;
  long lVar51;
  long lVar52;
  undefined1 (*pauVar53) [16];
  float *pfVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  double dVar60;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  float fVar83;
  int iVar93;
  int iVar95;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  int iVar84;
  int iVar85;
  int iVar94;
  int iVar96;
  int iVar97;
  int iVar98;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar99;
  int iVar106;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  float fVar100;
  float fVar101;
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  int iVar107;
  float fVar108;
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  float fVar111;
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  float fVar115;
  undefined8 uVar116;
  undefined1 auStack_134 [4];
  undefined8 local_130;
  undefined8 local_128;
  float fStack_120;
  int local_11c;
  float *local_118;
  long local_110;
  int local_104;
  int local_100;
  int local_fc;
  ulong local_f8;
  int *local_f0;
  uint local_e4;
  int *local_e0;
  void *pvStack_d8;
  long local_d0;
  uint local_c4;
  ulong local_c0;
  undefined1 (*local_b8) [16];
  ulong local_b0;
  
  uVar27 = (ulong)(param_6 * param_3) * 4 + 0xf & 0x7fffffff0;
  uVar50 = (ulong)param_5;
  lVar43 = -uVar27;
  puVar55 = auStack_134 + lVar43 + 4;
  pfVar49 = (float *)(puVar55 + -uVar27);
  lVar52 = (long)(int)param_3;
  local_c0 = param_4;
  memset(param_7,0,-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
  if ((int)param_5 < 1) {
LAB_00efbe60:
    uVar27 = (ulong)param_3 * 4 + 0xf & 0x7fffffff0;
    pauVar53 = (undefined1 (*) [16])((long)pfVar49 - uVar27);
    pfVar54 = (float *)((long)pauVar53 - uVar27);
    fVar57 = -31.9;
LAB_00efbe98:
    local_c4 = (uint)(param_6 == 2);
  }
  else {
    fVar57 = (float)(9 - param_8);
    if (3 < param_5) {
      uVar76 = 2;
      uVar71 = 0;
      uVar74 = 0;
      uVar77 = 0;
      uVar79 = 3;
      uVar80 = 0;
      uVar81 = 0;
      uVar82 = 0;
      uVar66 = 0;
      uVar67 = 0;
      uVar69 = 0;
      uVar72 = 0;
      uVar68 = 1;
      uVar70 = 0;
      uVar73 = 0;
      uVar75 = 0;
      uVar33 = uVar50 & 0xfffffffc;
      pfVar54 = (float *)&DAT_002dbe40;
      uVar27 = uVar33;
      pfVar29 = pfVar49;
      puVar39 = param_9;
      do {
        uVar116 = *puVar39;
        fVar58 = *pfVar54;
        fVar59 = pfVar54[1];
        fVar99 = pfVar54[3];
        uVar27 = uVar27 - 4;
        auVar110._0_4_ = (int)(short)uVar116;
        auVar110._4_4_ = (int)(short)((ulong)uVar116 >> 0x10);
        auVar110._8_4_ = (int)(short)((ulong)uVar116 >> 0x20);
        auVar110._12_4_ = (int)(short)((ulong)uVar116 >> 0x30);
        auVar110 = NEON_scvtf(auVar110,4);
        iVar47 = CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66))) + 5;
        iVar106 = CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68))) + 5;
        iVar46 = CONCAT13(uVar77,CONCAT12(uVar74,CONCAT11(uVar71,uVar76))) + 5;
        iVar26 = CONCAT13(uVar82,CONCAT12(uVar81,CONCAT11(uVar80,uVar79))) + 5;
        auVar114._0_4_ = iVar47 * iVar47;
        auVar114._4_4_ = iVar106 * iVar106;
        auVar114._8_4_ = iVar46 * iVar46;
        auVar114._12_4_ = iVar26 * iVar26;
        auVar114 = NEON_scvtf(auVar114,4);
        pfVar29[2] = auVar114._8_4_ * 0.0062 +
                     ((auVar110._8_4_ * 0.0625 + 0.5 + fVar57) - pfVar54[2]);
        pfVar29[3] = auVar114._12_4_ * 0.0062 + ((auVar110._12_4_ * 0.0625 + 0.5 + fVar57) - fVar99)
        ;
        *pfVar29 = auVar114._0_4_ * 0.0062 + ((auVar110._0_4_ * 0.0625 + 0.5 + fVar57) - fVar58);
        pfVar29[1] = auVar114._4_4_ * 0.0062 + ((auVar110._4_4_ * 0.0625 + 0.5 + fVar57) - fVar59);
        iVar47 = CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66))) + 4;
        uVar66 = (undefined1)iVar47;
        uVar67 = (undefined1)((uint)iVar47 >> 8);
        uVar69 = (undefined1)((uint)iVar47 >> 0x10);
        uVar72 = (undefined1)((uint)iVar47 >> 0x18);
        iVar47 = CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68))) + 4;
        uVar68 = (undefined1)iVar47;
        uVar70 = (undefined1)((uint)iVar47 >> 8);
        uVar73 = (undefined1)((uint)iVar47 >> 0x10);
        uVar75 = (undefined1)((uint)iVar47 >> 0x18);
        iVar47 = CONCAT13(uVar77,CONCAT12(uVar74,CONCAT11(uVar71,uVar76))) + 4;
        uVar76 = (undefined1)iVar47;
        uVar71 = (undefined1)((uint)iVar47 >> 8);
        uVar74 = (undefined1)((uint)iVar47 >> 0x10);
        uVar77 = (undefined1)((uint)iVar47 >> 0x18);
        iVar47 = CONCAT13(uVar82,CONCAT12(uVar81,CONCAT11(uVar80,uVar79))) + 4;
        uVar79 = (undefined1)iVar47;
        uVar80 = (undefined1)((uint)iVar47 >> 8);
        uVar81 = (undefined1)((uint)iVar47 >> 0x10);
        uVar82 = (undefined1)((uint)iVar47 >> 0x18);
        pfVar54 = pfVar54 + 4;
        pfVar29 = pfVar29 + 4;
        puVar39 = puVar39 + 1;
        if (uVar27 == 0) goto joined_r0x00efbd58;
      } while( true );
    }
    uVar33 = 0;
    do {
      iVar47 = (int)uVar33 + 5;
      pfVar49[uVar33] =
           (float)(iVar47 * iVar47) * 0.0062 +
           (((float)(int)*(short *)((long)param_9 + uVar33 * 2) * 0.0625 + 0.5 + fVar57) -
           (float)(&DAT_002dbe40)[uVar33]);
      uVar33 = uVar33 + 1;
joined_r0x00efbd58:
    } while (uVar33 != uVar50);
    if ((int)param_5 < 1) goto LAB_00efbe60;
    fVar57 = -31.9;
    lVar31 = 0;
    pfVar54 = param_1;
    do {
      uVar27 = uVar50;
      pfVar29 = pfVar54;
      pfVar37 = pfVar49;
      do {
        if (fVar57 <= *pfVar29 - *pfVar37) {
          fVar57 = *pfVar29 - *pfVar37;
        }
        uVar27 = uVar27 - 1;
        pfVar29 = pfVar29 + 1;
        pfVar37 = pfVar37 + 1;
      } while (uVar27 != 0);
      lVar31 = lVar31 + 1;
      pfVar54 = pfVar54 + lVar52;
    } while (lVar31 < (int)param_6);
    uVar27 = (ulong)param_3 * 4 + 0xf & 0x7fffffff0;
    pauVar53 = (undefined1 (*) [16])((long)pfVar49 - uVar27);
    pfVar54 = (float *)((long)pauVar53 - uVar27);
    if ((int)param_5 < 1) goto LAB_00efbe98;
    if (param_5 < 8) {
      uVar33 = 0;
LAB_00efc5f0:
      lVar31 = uVar50 - uVar33;
      pfVar29 = (float *)(*pauVar53 + uVar33 * 4);
      pfVar37 = pfVar49 + uVar33;
      pfVar21 = param_1 + uVar33;
      do {
        lVar31 = lVar31 + -1;
        *pfVar29 = *pfVar21 - *pfVar37;
        pfVar29 = pfVar29 + 1;
        pfVar37 = pfVar37 + 1;
        pfVar21 = pfVar21 + 1;
      } while (lVar31 != 0);
    }
    else {
      uVar33 = uVar50 & 0xfffffff8;
      pfVar29 = param_1 + 4;
      pfVar37 = pfVar49 + 4;
      pauVar41 = pauVar53 + 1;
      uVar27 = uVar33;
      do {
        fVar58 = pfVar29[-4];
        fVar59 = pfVar29[-3];
        pfVar21 = pfVar29 + -2;
        fVar99 = pfVar29[-1];
        fVar100 = *pfVar29;
        fVar115 = pfVar29[1];
        fVar101 = pfVar29[2];
        fVar83 = pfVar29[3];
        uVar10 = *(undefined8 *)(pfVar37 + -2);
        uVar116 = *(undefined8 *)(pfVar37 + -4);
        uVar17 = *(undefined8 *)(pfVar37 + 2);
        uVar16 = *(undefined8 *)pfVar37;
        pfVar29 = pfVar29 + 8;
        pfVar37 = pfVar37 + 8;
        uVar27 = uVar27 - 8;
        *(float *)(pauVar41[-1] + 8) = *pfVar21 - (float)uVar10;
        *(float *)(pauVar41[-1] + 0xc) = fVar99 - (float)((ulong)uVar10 >> 0x20);
        *(float *)pauVar41[-1] = fVar58 - (float)uVar116;
        *(float *)(pauVar41[-1] + 4) = fVar59 - (float)((ulong)uVar116 >> 0x20);
        *(float *)(*pauVar41 + 8) = fVar101 - (float)uVar17;
        *(float *)(*pauVar41 + 0xc) = fVar83 - (float)((ulong)uVar17 >> 0x20);
        *(float *)*pauVar41 = fVar100 - (float)uVar16;
        *(float *)(*pauVar41 + 4) = fVar115 - (float)((ulong)uVar16 >> 0x20);
        pauVar41 = pauVar41 + 2;
      } while (uVar27 != 0);
      if (uVar33 != uVar50) goto LAB_00efc5f0;
    }
    local_c4 = (uint)(param_6 == 2);
    if ((param_6 == 2) && (0 < (int)param_5)) {
      if (param_5 < 4) {
        uVar27 = 0;
      }
      else {
        uVar27 = uVar50 & 0xfffffffc;
        lVar31 = 0;
        uVar33 = uVar27;
        do {
          pfVar29 = (float *)((long)param_1 + lVar31 + lVar52 * 4);
          pfVar37 = (float *)((long)pfVar49 + lVar31);
          pVar23 = (unkbyte9 *)(*pauVar53 + lVar31);
          uVar116 = *(undefined8 *)((long)pVar23 + 8);
          uVar33 = uVar33 - 4;
          auVar65._0_4_ = *pfVar29 - *pfVar37;
          auVar65._4_4_ = pfVar29[1] - pfVar37[1];
          auVar65._8_4_ = pfVar29[2] - pfVar37[2];
          auVar65._12_4_ = pfVar29[3] - pfVar37[3];
          auVar64._0_4_ = -(uint)(auVar65._0_4_ < (float)*(undefined8 *)pVar23);
          auVar64._4_4_ = -(uint)(auVar65._4_4_ < (float)((ulong)*(undefined8 *)pVar23 >> 0x20));
          auVar64._8_4_ = -(uint)(auVar65._8_4_ < (float)uVar116);
          auVar64._12_4_ = -(uint)(auVar65._12_4_ < (float)((ulong)uVar116 >> 0x20));
          auVar9[9] = (char)((ulong)uVar116 >> 8);
          auVar9._0_9_ = *pVar23;
          auVar9[10] = (char)((ulong)uVar116 >> 0x10);
          auVar9[0xb] = (char)((ulong)uVar116 >> 0x18);
          auVar9[0xc] = (char)((ulong)uVar116 >> 0x20);
          auVar9[0xd] = (char)((ulong)uVar116 >> 0x28);
          auVar9[0xe] = (char)((ulong)uVar116 >> 0x30);
          auVar9[0xf] = (char)((ulong)uVar116 >> 0x38);
          auVar65 = auVar65 ^ (auVar65 ^ auVar9) & auVar64;
          *(long *)((long)(*pauVar53 + lVar31) + 8) = auVar65._8_8_;
          *(long *)(*pauVar53 + lVar31) = auVar65._0_8_;
          lVar31 = lVar31 + 0x10;
        } while (uVar33 != 0);
        if (uVar27 == uVar50) goto LAB_00efbea4;
      }
      do {
        lVar40 = uVar27 * 4;
        lVar31 = lVar52 + uVar27;
        pfVar29 = pfVar49 + uVar27;
        uVar27 = uVar27 + 1;
        fVar58 = *(float *)(*pauVar53 + lVar40);
        if (*(float *)(*pauVar53 + lVar40) <= param_1[lVar31] - *pfVar29) {
          fVar58 = param_1[lVar31] - *pfVar29;
        }
        *(float *)(*pauVar53 + lVar40) = fVar58;
      } while (uVar50 != uVar27);
    }
  }
LAB_00efbea4:
  memcpy(pfVar54,pauVar53,-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | uVar50 << 2);
  if (1 < (int)param_5) {
    fVar58 = *(float *)*pauVar53;
    lVar31 = (ulong)param_5 - 1;
    pauVar41 = pauVar53;
    do {
      pauVar41 = (undefined1 (*) [16])(*pauVar41 + 4);
      fVar59 = fVar58 + -2.0;
      fVar58 = *(float *)*pauVar41;
      if (*(float *)*pauVar41 <= fVar59) {
        fVar58 = fVar59;
      }
      lVar31 = lVar31 + -1;
      *(float *)*pauVar41 = fVar58;
    } while (lVar31 != 0);
    if (1 < (int)param_5) {
      lVar31 = (long)(int)(param_5 - 2);
      do {
        pfVar29 = (float *)(*pauVar53 + lVar31 * 4);
        fVar58 = *pfVar29;
        if (*pfVar29 <= pfVar29[1] + -3.0) {
          fVar58 = pfVar29[1] + -3.0;
        }
        *pfVar29 = fVar58;
        bVar1 = 0 < lVar31;
        lVar31 = lVar31 + -1;
      } while (bVar1);
    }
  }
  uVar25 = param_5 - 2;
  if (0 < (int)param_5) {
    fVar58 = fVar57 + -12.0;
    if (fVar58 <= 0.0) {
      fVar58 = 0.0;
    }
    uVar27 = (ulong)param_5;
    if (param_5 < 4) {
      uVar33 = 0;
    }
    else {
      uVar33 = uVar27 & 0xfffffffc;
      auVar62._4_4_ = fVar58;
      auVar62._0_4_ = fVar58;
      auVar62._8_4_ = fVar58;
      auVar62._12_4_ = fVar58;
      auVar86._8_4_ = 0x20;
      auVar86._0_8_ = 0x2000000020;
      auVar86._12_4_ = 0x20;
      uVar50 = uVar33;
      puVar39 = param_21;
      pauVar41 = pauVar53;
      pfVar29 = pfVar54;
      do {
        auVar110 = *pauVar41;
        uVar50 = uVar50 - 4;
        auVar112._0_4_ = -(uint)(auVar110._0_4_ < fVar58);
        auVar112._4_4_ = -(uint)(auVar110._4_4_ < fVar58);
        auVar112._8_4_ = -(uint)(auVar110._8_4_ < fVar58);
        auVar112._12_4_ = -(uint)(auVar110._12_4_ < fVar58);
        auVar110 = auVar110 ^ (auVar110 ^ auVar62) & auVar112;
        iVar47 = (int)(float)(int)((*pfVar29 - auVar110._0_4_) + 0.5);
        iVar106 = (int)(float)(int)((pfVar29[1] - auVar110._4_4_) + 0.5);
        iVar46 = (int)(float)(int)((pfVar29[2] - auVar110._8_4_) + 0.5);
        iVar26 = (int)(float)(int)((pfVar29[3] - auVar110._12_4_) + 0.5);
        iVar107 = -iVar47;
        iVar84 = -iVar106;
        iVar85 = -iVar46;
        iVar93 = -iVar26;
        iVar47 = -(uint)(0 < iVar47);
        iVar106 = -(uint)(0 < iVar106);
        iVar46 = -(uint)(0 < iVar46);
        iVar26 = -(uint)(0 < iVar26);
        auVar102[0] = (byte)iVar107 & ~(byte)iVar47;
        auVar102[1] = (byte)((uint)iVar107 >> 8) & ~(byte)((uint)iVar47 >> 8);
        auVar102[2] = (byte)((uint)iVar107 >> 0x10) & ~(byte)((uint)iVar47 >> 0x10);
        auVar102[3] = (byte)((uint)iVar107 >> 0x18) & ~(byte)((uint)iVar47 >> 0x18);
        auVar102[4] = (byte)iVar84 & ~(byte)iVar106;
        auVar102[5] = (byte)((uint)iVar84 >> 8) & ~(byte)((uint)iVar106 >> 8);
        auVar102[6] = (byte)((uint)iVar84 >> 0x10) & ~(byte)((uint)iVar106 >> 0x10);
        auVar102[7] = (byte)((uint)iVar84 >> 0x18) & ~(byte)((uint)iVar106 >> 0x18);
        auVar102[8] = (byte)iVar85 & ~(byte)iVar46;
        auVar102[9] = (byte)((uint)iVar85 >> 8) & ~(byte)((uint)iVar46 >> 8);
        auVar102[10] = (byte)((uint)iVar85 >> 0x10) & ~(byte)((uint)iVar46 >> 0x10);
        auVar102[0xb] = (byte)((uint)iVar85 >> 0x18) & ~(byte)((uint)iVar46 >> 0x18);
        auVar102[0xc] = (byte)iVar93 & ~(byte)iVar26;
        auVar102[0xd] = (byte)((uint)iVar93 >> 8) & ~(byte)((uint)iVar26 >> 8);
        auVar102[0xe] = (byte)((uint)iVar93 >> 0x10) & ~(byte)((uint)iVar26 >> 0x10);
        auVar102[0xf] = (byte)((uint)iVar93 >> 0x18) & ~(byte)((uint)iVar26 >> 0x18);
        auVar15[8] = 5;
        auVar15._0_8_ = 0x500000005;
        auVar15._9_3_ = 0;
        auVar15[0xc] = 5;
        auVar15._13_3_ = 0;
        auVar110 = NEON_smin(auVar102,auVar15,4);
        auVar103._0_4_ = -auVar110._0_4_;
        auVar103._4_4_ = -auVar110._4_4_;
        auVar103._8_4_ = -auVar110._8_4_;
        auVar103._12_4_ = -auVar110._12_4_;
        auVar110 = NEON_ushl(auVar86,auVar103,4);
        puVar39[1] = auVar110._8_8_;
        *puVar39 = auVar110._0_8_;
        puVar39 = puVar39 + 2;
        pauVar41 = pauVar41 + 1;
        pfVar29 = pfVar29 + 4;
      } while (uVar50 != 0);
      if (uVar33 == uVar27) goto LAB_00efc02c;
    }
    lVar31 = uVar27 - uVar33;
    puVar32 = (uint *)((long)param_21 + uVar33 * 4);
    pfVar29 = (float *)(*pauVar53 + uVar33 * 4);
    pfVar54 = pfVar54 + uVar33;
    do {
      fVar59 = *pfVar29;
      uVar66 = SUB41(fVar58,0);
      uVar67 = (char)((uint)fVar58 >> 8);
      uVar69 = (char)((uint)fVar58 >> 0x10);
      uVar72 = (char)((uint)fVar58 >> 0x18);
      if (fVar58 <= fVar59) {
        uVar66 = SUB41(fVar59,0);
        uVar67 = (char)((uint)fVar59 >> 8);
        uVar69 = (char)((uint)fVar59 >> 0x10);
        uVar72 = (char)((uint)fVar59 >> 0x18);
      }
      iVar47 = (int)((*pfVar54 - (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)))) +
                    0.5);
      uVar36 = 0;
      if (iVar47 < 1) {
        uVar36 = -iVar47;
      }
      if (4 < (int)uVar36) {
        uVar36 = 5;
      }
      lVar31 = lVar31 + -1;
      *puVar32 = 0x20 >> (ulong)(uVar36 & 0x1f);
      puVar32 = puVar32 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar54 = pfVar54 + 1;
    } while (lVar31 != 0);
  }
LAB_00efc02c:
  lVar31 = (long)(int)param_5;
  if ((((int)param_14 < 1) || (param_15 < 0x33)) || (param_17 != 0)) {
    local_e0 = param_16;
    if ((int)local_c0 < (int)param_5) {
      lVar43 = (long)(int)local_c0;
      uVar27 = lVar31 - lVar43;
      if (7 < uVar27) {
        uVar33 = uVar27 & 0xfffffffffffffff8;
        lVar52 = lVar43 * 4;
        lVar43 = uVar33 + lVar43;
        puVar39 = (undefined8 *)(param_20 + lVar52 + 0x10);
        uVar50 = uVar33;
        do {
          *(undefined4 *)(puVar39 + -1) = 0xd;
          *(undefined4 *)((long)puVar39 + -4) = 0xd;
          puVar39[-2] = 0xd0000000d;
          *(undefined4 *)(puVar39 + 1) = 0xd;
          *(undefined4 *)((long)puVar39 + 0xc) = 0xd;
          *puVar39 = 0xd0000000d;
          uVar50 = uVar50 - 8;
          puVar39 = puVar39 + 4;
        } while (uVar50 != 0);
        if (uVar27 == uVar33) goto LAB_00efcc3c;
      }
      lVar31 = lVar31 - lVar43;
      puVar30 = (undefined4 *)(param_20 + lVar43 * 4);
      do {
        lVar31 = lVar31 + -1;
        *puVar30 = 0xd;
        puVar30 = puVar30 + 1;
      } while (lVar31 != 0);
      iVar47 = 0;
      goto LAB_00efcc40;
    }
  }
  else {
    local_130 = param_20;
    local_11c = param_15;
    local_118 = param_1;
    local_e4 = param_14;
    local_f0 = param_19;
    uVar50 = (ulong)param_5;
    local_e0 = param_16;
    pvStack_d8 = param_7;
    local_110 = param_13;
    lVar51 = 0;
    lVar40 = 0;
    iVar47 = 0;
    local_fc = param_11;
    local_d0 = lVar31;
    local_104 = param_10;
    puVar38 = auStack_134 + lVar43 + 8;
    puVar48 = auStack_134 + lVar43;
    local_128 = param_18;
    lVar34 = lVar52 * 4;
    pfVar54 = (float *)((long)&local_128 + lVar43);
    local_100 = param_12;
    pVar23 = (unkbyte9 *)((long)&fStack_120 + lVar43);
    local_b8 = (undefined1 (*) [16])(pfVar49 + 4);
    local_b0 = uVar50;
    auVar61 = ZEXT816(0x3fc00000);
    auVar63 = ZEXT816(0xbf800000);
    uVar27 = uVar50 & 0xfffffff8;
    local_f8 = (ulong)param_6;
    lVar43 = param_2;
    puVar56 = puVar55;
    do {
      lVar28 = lVar40 * lVar52 * 4;
      pfVar29 = (float *)(param_2 + lVar28);
      fVar58 = *pfVar29;
      pfVar37 = (float *)(puVar55 + lVar28);
      uVar66 = SUB41(fVar58,0);
      uVar67 = (undefined1)((uint)fVar58 >> 8);
      uVar69 = (undefined1)((uint)fVar58 >> 0x10);
      uVar72 = (undefined1)((uint)fVar58 >> 0x18);
      *pfVar37 = fVar58;
      if (1 < (int)param_5) {
        lVar28 = 0;
        uVar68 = uVar66;
        uVar70 = uVar67;
        uVar73 = uVar69;
        uVar75 = uVar72;
        iVar106 = iVar47;
        do {
          lVar20 = lVar28 * 4;
          pfVar21 = (float *)(lVar43 + lVar20);
          fVar99 = pfVar21[1];
          lVar28 = lVar28 + 1;
          fVar59 = (float)CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68))) + auVar61._0_4_;
          uVar68 = SUB41(fVar59,0);
          uVar70 = (undefined1)((uint)fVar59 >> 8);
          uVar73 = (undefined1)((uint)fVar59 >> 0x10);
          uVar75 = (undefined1)((uint)fVar59 >> 0x18);
          iVar47 = (int)lVar28;
          if (fVar99 <= *pfVar21 + 0.5) {
            iVar47 = iVar106;
          }
          if (fVar99 <= fVar59) {
            uVar68 = SUB41(fVar99,0);
            uVar70 = (undefined1)((uint)fVar99 >> 8);
            uVar73 = (undefined1)((uint)fVar99 >> 0x10);
            uVar75 = (undefined1)((uint)fVar99 >> 0x18);
          }
          *(uint *)(puVar38 + lVar20) = CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68)));
          iVar106 = iVar47;
        } while (uVar50 - 1 != lVar28);
      }
      if (0 < iVar47) {
        fVar59 = pfVar37[iVar47];
        uVar68 = SUB41(fVar59,0);
        uVar70 = (undefined1)((uint)fVar59 >> 8);
        uVar73 = (undefined1)((uint)fVar59 >> 0x10);
        uVar75 = (undefined1)((uint)fVar59 >> 0x18);
        lVar28 = (long)iVar47;
        do {
          lVar20 = lVar28 * 4;
          fVar99 = *(float *)(lVar43 + lVar20 + -4);
          fVar100 = *(float *)(puVar48 + lVar20);
          fVar59 = (float)CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68))) + 2.0;
          uVar76 = SUB41(fVar59,0);
          uVar71 = (undefined1)((uint)fVar59 >> 8);
          uVar74 = (undefined1)((uint)fVar59 >> 0x10);
          uVar77 = (undefined1)((uint)fVar59 >> 0x18);
          if (fVar99 <= fVar59) {
            uVar76 = SUB41(fVar99,0);
            uVar71 = (undefined1)((uint)fVar99 >> 8);
            uVar74 = (undefined1)((uint)fVar99 >> 0x10);
            uVar77 = (undefined1)((uint)fVar99 >> 0x18);
          }
          uVar68 = SUB41(fVar100,0);
          uVar70 = (char)((uint)fVar100 >> 8);
          uVar73 = (char)((uint)fVar100 >> 0x10);
          uVar75 = (char)((uint)fVar100 >> 0x18);
          if ((float)CONCAT13(uVar77,CONCAT12(uVar74,CONCAT11(uVar71,uVar76))) <= fVar100) {
            uVar68 = uVar76;
            uVar70 = uVar71;
            uVar73 = uVar74;
            uVar75 = uVar77;
          }
          lVar4 = lVar28 + -1;
          *(uint *)(puVar48 + lVar20) = CONCAT13(uVar75,CONCAT12(uVar73,CONCAT11(uVar70,uVar68)));
          bVar1 = 0 < lVar28;
          lVar28 = lVar4;
        } while (lVar4 != 0 && bVar1);
      }
      fVar59 = auVar63._0_4_;
      pfVar21 = pfVar54;
      lVar20 = (ulong)uVar25 - 2;
      lVar28 = lVar51;
      if (4 < (int)param_5) {
        do {
          while( true ) {
            pfVar2 = (float *)(param_2 + (lVar28 >> 0x1e));
            fVar101 = *pfVar2;
            fVar108 = pfVar2[1];
            fVar99 = pfVar2[2];
            uVar68 = (undefined1)((uint)fVar99 >> 8);
            uVar70 = (undefined1)((uint)fVar99 >> 0x10);
            uVar73 = (undefined1)((uint)fVar99 >> 0x18);
            fVar111 = pfVar2[3];
            fVar115 = pfVar2[4];
            fVar83 = *pfVar21;
            fVar100 = fVar108;
            if (fVar101 <= fVar108) {
              fVar100 = fVar101;
              fVar101 = fVar108;
            }
            fVar108 = fVar111;
            if (fVar111 <= fVar115) {
              fVar108 = fVar115;
              fVar115 = fVar111;
            }
            fVar111 = fVar101;
            if (fVar100 <= fVar115) {
              fVar111 = fVar108;
              fVar100 = fVar115;
              fVar108 = fVar101;
            }
            if (fVar99 <= fVar108) break;
            if (fVar100 <= fVar108) {
              fVar115 = fVar111;
              if (fVar108 <= fVar111) {
                fVar115 = fVar108;
              }
              goto joined_r0x00efc290;
            }
            fVar115 = fVar99;
            if (fVar100 <= fVar99) {
              fVar115 = fVar100;
            }
            if (fVar83 <= fVar115 + fVar59) goto code_r0x00efc268;
LAB_00efc2ac:
            *pfVar21 = fVar83;
            lVar20 = lVar20 + -1;
            lVar28 = lVar28 + 0x100000000;
            pfVar21 = pfVar21 + 1;
            if (lVar20 == 0) goto LAB_00efc2fc;
          }
          if (fVar100 <= fVar99) {
            fVar115 = fVar99;
            if (fVar111 <= fVar99) {
              fVar115 = fVar111;
            }
          }
          else {
            fVar115 = fVar108;
            if (fVar100 <= fVar108) {
              fVar115 = fVar100;
            }
          }
joined_r0x00efc290:
          if (fVar115 + fVar59 < fVar83) goto LAB_00efc2ac;
code_r0x00efc268:
          uVar74 = (undefined1)((uint)fVar108 >> 8);
          uVar80 = (undefined1)((uint)fVar108 >> 0x10);
          uVar81 = (undefined1)((uint)fVar108 >> 0x18);
          uVar71 = (undefined1)((uint)fVar100 >> 8);
          uVar77 = (undefined1)((uint)fVar100 >> 0x10);
          uVar82 = (undefined1)((uint)fVar100 >> 0x18);
          uVar76 = (undefined1)((uint)fVar111 >> 8);
          uVar79 = (undefined1)((uint)fVar111 >> 0x10);
          uVar78 = (undefined1)((uint)fVar111 >> 0x18);
          uVar75 = SUB41(fVar99,0);
          if (fVar99 <= fVar108) {
            if (fVar100 <= fVar99) {
              if (fVar111 <= fVar99) {
                uVar75 = SUB41(fVar111,0);
                uVar68 = uVar76;
                uVar70 = uVar79;
                uVar73 = uVar78;
              }
            }
            else {
              uVar75 = SUB41(fVar108,0);
              uVar68 = uVar74;
              uVar70 = uVar80;
              uVar73 = uVar81;
              if (fVar100 <= fVar108) {
                uVar75 = SUB41(fVar100,0);
                uVar68 = uVar71;
                uVar70 = uVar77;
                uVar73 = uVar82;
              }
            }
          }
          else if (fVar100 <= fVar108) {
            uVar75 = SUB41(fVar111,0);
            uVar68 = uVar76;
            uVar70 = uVar79;
            uVar73 = uVar78;
            if (fVar108 <= fVar111) {
              uVar75 = SUB41(fVar108,0);
              uVar68 = uVar74;
              uVar70 = uVar80;
              uVar73 = uVar81;
            }
          }
          else if (fVar100 <= fVar99) {
            uVar75 = SUB41(fVar100,0);
            uVar68 = uVar71;
            uVar70 = uVar77;
            uVar73 = uVar82;
          }
          *pfVar21 = (float)CONCAT13(uVar73,CONCAT12(uVar70,CONCAT11(uVar68,uVar75))) + fVar59;
          lVar20 = lVar20 + -1;
          lVar28 = lVar28 + 0x100000000;
          pfVar21 = pfVar21 + 1;
        } while (lVar20 != 0);
      }
LAB_00efc2fc:
      fVar99 = pfVar29[1];
      fVar100 = pfVar29[2];
      pfVar29 = (float *)(param_2 + (long)(int)((param_5 - 3) + (int)(lVar40 * lVar52)) * 4);
      if (fVar58 <= fVar99) {
        uVar66 = SUB41(fVar99,0);
        uVar67 = (undefined1)((uint)fVar99 >> 8);
        uVar69 = (undefined1)((uint)fVar99 >> 0x10);
        uVar72 = (char)((uint)fVar99 >> 0x18);
        fVar99 = fVar58;
      }
      uVar68 = SUB41(fVar100,0);
      uVar70 = (undefined1)((uint)fVar100 >> 8);
      uVar73 = (undefined1)((uint)fVar100 >> 0x10);
      uVar75 = (undefined1)((uint)fVar100 >> 0x18);
      if (fVar100 <= fVar99) {
        uVar68 = SUB41(fVar99,0);
        uVar70 = (undefined1)((uint)fVar99 >> 8);
        uVar73 = (undefined1)((uint)fVar99 >> 0x10);
        uVar75 = (undefined1)((uint)fVar99 >> 0x18);
      }
      fVar58 = *pfVar37;
      fVar99 = pfVar37[1];
      if (fVar100 <= (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)))) {
        uVar66 = uVar68;
        uVar67 = uVar70;
        uVar69 = uVar73;
        uVar72 = uVar75;
      }
      fVar100 = (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66))) + fVar59;
      uVar68 = (undefined1)((uint)fVar100 >> 8);
      uVar70 = (undefined1)((uint)fVar100 >> 0x10);
      uVar73 = (undefined1)((uint)fVar100 >> 0x18);
      uVar66 = SUB41(fVar58,0);
      uVar67 = (char)((uint)fVar58 >> 8);
      uVar69 = (char)((uint)fVar58 >> 0x10);
      uVar72 = (char)((uint)fVar58 >> 0x18);
      if (fVar58 <= fVar100) {
        uVar66 = SUB41(fVar100,0);
        uVar67 = uVar68;
        uVar69 = uVar70;
        uVar72 = uVar73;
      }
      uVar75 = SUB41(fVar99,0);
      uVar76 = (char)((uint)fVar99 >> 8);
      uVar71 = (char)((uint)fVar99 >> 0x10);
      uVar74 = (char)((uint)fVar99 >> 0x18);
      if (fVar99 <= fVar100) {
        uVar75 = SUB41(fVar100,0);
        uVar76 = uVar68;
        uVar71 = uVar70;
        uVar74 = uVar73;
      }
      *pfVar37 = (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
      pfVar37[1] = (float)CONCAT13(uVar74,CONCAT12(uVar71,CONCAT11(uVar76,uVar75)));
      fVar58 = *pfVar29;
      uVar67 = SUB41(fVar58,0);
      uVar69 = (undefined1)((uint)fVar58 >> 8);
      uVar72 = (undefined1)((uint)fVar58 >> 0x10);
      fVar99 = pfVar29[1];
      fVar100 = pfVar29[2];
      uVar66 = (char)((uint)fVar58 >> 0x18);
      if (fVar58 <= fVar99) {
        uVar67 = SUB41(fVar99,0);
        uVar69 = (undefined1)((uint)fVar99 >> 8);
        uVar72 = (undefined1)((uint)fVar99 >> 0x10);
        uVar66 = (char)((uint)fVar99 >> 0x18);
        fVar99 = fVar58;
      }
      fVar58 = pfVar37[(int)uVar25];
      fVar115 = fVar100;
      if (fVar100 <= fVar99) {
        fVar115 = fVar99;
      }
      if (fVar100 <= (float)CONCAT13(uVar66,CONCAT12(uVar72,CONCAT11(uVar69,uVar67)))) {
        uVar67 = SUB41(fVar115,0);
        uVar69 = (undefined1)((uint)fVar115 >> 8);
        uVar72 = (undefined1)((uint)fVar115 >> 0x10);
        uVar66 = (undefined1)((uint)fVar115 >> 0x18);
      }
      fVar59 = (float)CONCAT13(uVar66,CONCAT12(uVar72,CONCAT11(uVar69,uVar67))) + fVar59;
      uVar68 = (undefined1)((uint)fVar59 >> 8);
      uVar70 = (undefined1)((uint)fVar59 >> 0x10);
      uVar73 = (undefined1)((uint)fVar59 >> 0x18);
      uVar66 = SUB41(fVar58,0);
      uVar67 = (char)((uint)fVar58 >> 8);
      uVar69 = (char)((uint)fVar58 >> 0x10);
      uVar72 = (char)((uint)fVar58 >> 0x18);
      if (fVar58 <= fVar59) {
        uVar66 = SUB41(fVar59,0);
        uVar67 = uVar68;
        uVar69 = uVar70;
        uVar72 = uVar73;
      }
      pfVar37[(int)uVar25] = (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
      fVar58 = pfVar37[lVar31 + -1];
      uVar66 = SUB41(fVar58,0);
      uVar67 = (char)((uint)fVar58 >> 8);
      uVar69 = (char)((uint)fVar58 >> 0x10);
      uVar72 = (char)((uint)fVar58 >> 0x18);
      if (fVar58 <= fVar59) {
        uVar66 = SUB41(fVar59,0);
        uVar67 = uVar68;
        uVar69 = uVar70;
        uVar72 = uVar73;
      }
      pfVar37[lVar31 + -1] = (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
      if (0 < (int)param_5) {
        if (param_5 < 8) {
          uVar33 = 0;
        }
        else {
          pVar22 = pVar23;
          uVar33 = uVar27;
          pauVar53 = local_b8;
          do {
            uVar10 = *(undefined8 *)((long)pVar22 + -8);
            uVar116 = *(undefined8 *)(pVar22 + -1);
            uVar16 = *(undefined8 *)((long)pVar22 + 8);
            auVar110 = pauVar53[-1];
            auVar114 = *pauVar53;
            uVar33 = uVar33 - 8;
            pauVar53 = pauVar53 + 2;
            auVar109._0_4_ = -(uint)(auVar110._0_4_ < (float)uVar116);
            auVar109._4_4_ = -(uint)(auVar110._4_4_ < (float)((ulong)uVar116 >> 0x20));
            auVar109._8_4_ = -(uint)(auVar110._8_4_ < (float)uVar10);
            auVar109._12_4_ = -(uint)(auVar110._12_4_ < (float)((ulong)uVar10 >> 0x20));
            auVar113._0_4_ = -(uint)(auVar114._0_4_ < (float)*(undefined8 *)pVar22);
            auVar113._4_4_ = -(uint)(auVar114._4_4_ < (float)((ulong)*(undefined8 *)pVar22 >> 0x20))
            ;
            auVar113._8_4_ = -(uint)(auVar114._8_4_ < (float)uVar16);
            auVar113._12_4_ = -(uint)(auVar114._12_4_ < (float)((ulong)uVar16 >> 0x20));
            auVar8[9] = (char)((ulong)uVar10 >> 8);
            auVar8._0_9_ = pVar22[-1];
            auVar8[10] = (char)((ulong)uVar10 >> 0x10);
            auVar8[0xb] = (char)((ulong)uVar10 >> 0x18);
            auVar8[0xc] = (char)((ulong)uVar10 >> 0x20);
            auVar8[0xd] = (char)((ulong)uVar10 >> 0x28);
            auVar8[0xe] = (char)((ulong)uVar10 >> 0x30);
            auVar8[0xf] = (char)((ulong)uVar10 >> 0x38);
            auVar110 = auVar110 ^ (auVar110 ^ auVar8) & auVar109;
            auVar14[9] = (char)((ulong)uVar16 >> 8);
            auVar14._0_9_ = *pVar22;
            auVar14[10] = (char)((ulong)uVar16 >> 0x10);
            auVar14[0xb] = (char)((ulong)uVar16 >> 0x18);
            auVar14[0xc] = (char)((ulong)uVar16 >> 0x20);
            auVar14[0xd] = (char)((ulong)uVar16 >> 0x28);
            auVar14[0xe] = (char)((ulong)uVar16 >> 0x30);
            auVar14[0xf] = (char)((ulong)uVar16 >> 0x38);
            auVar114 = auVar114 ^ (auVar114 ^ auVar14) & auVar113;
            *(long *)((long)pVar22 + -8) = auVar110._8_8_;
            *(long *)(pVar22 + -1) = auVar110._0_8_;
            *(long *)((long)pVar22 + 8) = auVar114._8_8_;
            *(long *)pVar22 = auVar114._0_8_;
            pVar22 = pVar22 + 2;
          } while (uVar33 != 0);
          uVar33 = uVar27;
          if (uVar27 == local_b0) goto LAB_00efc418;
        }
        lVar28 = local_b0 - uVar33;
        pfVar29 = pfVar49 + uVar33;
        pfVar37 = (float *)(puVar56 + uVar33 * 4);
        do {
          fVar58 = *pfVar37;
          uVar67 = SUB41(fVar58,0);
          uVar69 = (undefined1)((uint)fVar58 >> 8);
          uVar72 = (undefined1)((uint)fVar58 >> 0x10);
          fVar59 = *pfVar29;
          uVar66 = (char)((uint)fVar58 >> 0x18);
          if (fVar58 <= fVar59) {
            uVar67 = SUB41(fVar59,0);
            uVar69 = (undefined1)((uint)fVar59 >> 8);
            uVar72 = (undefined1)((uint)fVar59 >> 0x10);
            uVar66 = (char)((uint)fVar59 >> 0x18);
          }
          lVar28 = lVar28 + -1;
          *pfVar37 = (float)CONCAT13(uVar66,CONCAT12(uVar72,CONCAT11(uVar69,uVar67)));
          pfVar29 = pfVar29 + 1;
          pfVar37 = pfVar37 + 1;
        } while (lVar28 != 0);
      }
LAB_00efc418:
      uVar33 = local_c0;
      lVar28 = local_d0;
      iVar26 = local_fc;
      iVar46 = local_100;
      iVar106 = local_104;
      pfVar29 = local_118;
      lVar40 = lVar40 + 1;
      puVar38 = puVar38 + lVar34;
      lVar43 = lVar43 + lVar34;
      puVar48 = puVar48 + lVar34;
      lVar51 = lVar51 + (lVar52 << 0x20);
      pfVar54 = pfVar54 + lVar52;
      pVar23 = (unkbyte9 *)((long)pVar23 + lVar34);
      puVar56 = puVar56 + lVar34;
    } while (lVar40 < (int)param_6);
    iVar107 = (int)local_f8;
    iVar47 = (int)local_c0;
    if ((local_c4 & 1) == 0) {
      if (iVar47 < (int)param_5) {
        lVar52 = (long)iVar47;
        uVar27 = local_d0 - lVar52;
        lVar43 = lVar52;
        if (3 < uVar27) {
          uVar35 = uVar27 & 0xfffffffffffffffc;
          lVar43 = uVar35 + lVar52;
          pfVar49 = local_118 + lVar52;
          uVar50 = uVar35;
          pfVar54 = (float *)(puVar55 + lVar52 * 4);
          do {
            uVar50 = uVar50 - 4;
            fVar58 = *pfVar49 - *pfVar54;
            fVar59 = pfVar49[1] - pfVar54[1];
            fVar99 = pfVar49[2] - pfVar54[2];
            fVar100 = pfVar49[3] - pfVar54[3];
            auVar63._0_4_ = -(uint)(fVar58 < 0.0);
            auVar63._4_4_ = -(uint)(fVar59 < 0.0);
            auVar63._8_4_ = (float)-(uint)(fVar99 < 0.0);
            auVar63._12_4_ = (float)-(uint)(fVar100 < 0.0);
            auVar61._0_8_ =
                 CONCAT17((byte)((uint)fVar59 >> 0x18) & ~(byte)((uint)auVar63._4_4_ >> 0x18),
                          CONCAT16((byte)((uint)fVar59 >> 0x10) &
                                   ~(byte)((uint)auVar63._4_4_ >> 0x10),
                                   CONCAT15((byte)((uint)fVar59 >> 8) &
                                            ~(byte)((uint)auVar63._4_4_ >> 8),
                                            CONCAT14(SUB41(fVar59,0) & ~(byte)auVar63._4_4_,
                                                     CONCAT13((byte)((uint)fVar58 >> 0x18) &
                                                              ~(byte)((uint)auVar63._0_4_ >> 0x18),
                                                              CONCAT12((byte)((uint)fVar58 >> 0x10)
                                                                       & ~(byte)((uint)auVar63._0_4_
                                                                                >> 0x10),
                                                                       CONCAT11((byte)((uint)fVar58
                                                                                      >> 8) &
                                                                                ~(byte)((uint)
                                                  auVar63._0_4_ >> 8),
                                                  SUB41(fVar58,0) & ~(byte)auVar63._0_4_)))))));
            auVar61[8] = SUB41(fVar99,0) & ~SUB41(auVar63._8_4_,0);
            auVar61[9] = (byte)((uint)fVar99 >> 8) & ~(byte)((uint)auVar63._8_4_ >> 8);
            auVar61[10] = (byte)((uint)fVar99 >> 0x10) & ~(byte)((uint)auVar63._8_4_ >> 0x10);
            auVar61[0xb] = (byte)((uint)fVar99 >> 0x18) & ~(byte)((uint)auVar63._8_4_ >> 0x18);
            auVar61[0xc] = SUB41(fVar100,0) & ~SUB41(auVar63._12_4_,0);
            auVar61[0xd] = (byte)((uint)fVar100 >> 8) & ~(byte)((uint)auVar63._12_4_ >> 8);
            auVar61[0xe] = (byte)((uint)fVar100 >> 0x10) & ~(byte)((uint)auVar63._12_4_ >> 0x10);
            auVar61[0xf] = (byte)((uint)fVar100 >> 0x18) & ~(byte)((uint)auVar63._12_4_ >> 0x18);
            *(long *)(pfVar54 + 2) = auVar61._8_8_;
            *(undefined8 *)pfVar54 = auVar61._0_8_;
            pfVar49 = pfVar49 + 4;
            pfVar54 = pfVar54 + 4;
          } while (uVar50 != 0);
          if (uVar27 == uVar35) goto LAB_00efc790;
        }
        lVar28 = lVar28 - lVar43;
        auVar61 = ZEXT816(0);
        pfVar49 = pfVar29 + lVar43;
        pfVar54 = (float *)(puVar55 + lVar43 * 4);
        do {
          lVar28 = lVar28 + -1;
          auVar63 = ZEXT416((uint)(*pfVar49 - *pfVar54));
          if (*pfVar49 - *pfVar54 <= 0.0) {
            auVar63 = ZEXT816(0);
          }
          *pfVar54 = auVar63._0_4_;
          pfVar49 = pfVar49 + 1;
          pfVar54 = pfVar54 + 1;
        } while (lVar28 != 0);
        goto LAB_00efc790;
      }
    }
    else if (iVar47 < (int)param_5) {
      lVar43 = (long)iVar47;
      uVar27 = local_d0 - lVar43;
      if ((3 < uVar27) &&
         ((puVar55 + local_d0 * 4 <= puVar55 + (lVar43 + lVar52) * 4 ||
          (puVar55 + (local_d0 + lVar52) * 4 <= puVar55 + lVar43 * 4)))) {
        uVar35 = uVar27 & 0xfffffffffffffffc;
        lVar31 = lVar43 << 2;
        auVar61 = NEON_fmov(0xc0800000,4);
        lVar43 = uVar35 + lVar43;
        auVar63._8_4_ = 0.5;
        auVar63._0_8_ = 0x3f0000003f000000;
        auVar63._12_4_ = 0.5;
        uVar50 = uVar35;
        do {
          uVar10 = *(undefined8 *)((long)(puVar55 + lVar31) + 8);
          uVar116 = *(undefined8 *)(puVar55 + lVar31);
          pVar23 = (unkbyte9 *)(puVar55 + lVar31 + lVar34);
          uVar16 = *(undefined8 *)((long)pVar23 + 8);
          uVar50 = uVar50 - 4;
          fVar58 = (float)uVar116 + auVar61._0_4_;
          fVar59 = (float)((ulong)uVar116 >> 0x20) + auVar61._4_4_;
          uVar66 = (undefined1)((uint)fVar59 >> 8);
          uVar67 = (undefined1)((uint)fVar59 >> 0x10);
          uVar69 = (undefined1)((uint)fVar59 >> 0x18);
          fVar99 = (float)uVar10 + auVar61._8_4_;
          uVar72 = (undefined1)((uint)fVar99 >> 8);
          uVar68 = (undefined1)((uint)fVar99 >> 0x10);
          uVar70 = (undefined1)((uint)fVar99 >> 0x18);
          fVar100 = (float)((ulong)uVar10 >> 0x20) + auVar61._12_4_;
          uVar73 = (undefined1)((uint)fVar100 >> 8);
          uVar75 = (undefined1)((uint)fVar100 >> 0x10);
          uVar76 = (undefined1)((uint)fVar100 >> 0x18);
          auVar87._0_4_ = -(uint)(fVar58 < (float)*(undefined8 *)pVar23);
          auVar87._4_4_ = -(uint)(fVar59 < (float)((ulong)*(undefined8 *)pVar23 >> 0x20));
          auVar87._8_4_ = -(uint)(fVar99 < (float)uVar16);
          auVar87._12_4_ = -(uint)(fVar100 < (float)((ulong)uVar16 >> 0x20));
          auVar6[4] = SUB41(fVar59,0);
          auVar6._0_4_ = fVar58;
          auVar6[5] = uVar66;
          auVar6[6] = uVar67;
          auVar6[7] = uVar69;
          auVar6[8] = SUB41(fVar99,0);
          auVar6[9] = uVar72;
          auVar6[10] = uVar68;
          auVar6[0xb] = uVar70;
          auVar6[0xc] = SUB41(fVar100,0);
          auVar6[0xd] = uVar73;
          auVar6[0xe] = uVar75;
          auVar6[0xf] = uVar76;
          auVar12[9] = (char)((ulong)uVar16 >> 8);
          auVar12._0_9_ = *pVar23;
          auVar12[10] = (char)((ulong)uVar16 >> 0x10);
          auVar12[0xb] = (char)((ulong)uVar16 >> 0x18);
          auVar12[0xc] = (char)((ulong)uVar16 >> 0x20);
          auVar12[0xd] = (char)((ulong)uVar16 >> 0x28);
          auVar12[0xe] = (char)((ulong)uVar16 >> 0x30);
          auVar12[0xf] = (char)((ulong)uVar16 >> 0x38);
          auVar88[4] = SUB41(fVar59,0);
          auVar88._0_4_ = fVar58;
          auVar88[5] = uVar66;
          auVar88[6] = uVar67;
          auVar88[7] = uVar69;
          auVar88[8] = SUB41(fVar99,0);
          auVar88[9] = uVar72;
          auVar88[10] = uVar68;
          auVar88[0xb] = uVar70;
          auVar88[0xc] = SUB41(fVar100,0);
          auVar88[0xd] = uVar73;
          auVar88[0xe] = uVar75;
          auVar88[0xf] = uVar76;
          auVar88 = auVar88 ^ (auVar6 ^ auVar12) & auVar87;
          *(long *)((long)(puVar55 + lVar31 + lVar34) + 8) = auVar88._8_8_;
          *(long *)(puVar55 + lVar31 + lVar34) = auVar88._0_8_;
          pVar23 = (unkbyte9 *)(puVar55 + lVar31);
          uVar116 = *(undefined8 *)((long)pVar23 + 8);
          fVar58 = auVar88._0_4_ + auVar61._0_4_;
          fVar59 = auVar88._4_4_ + auVar61._4_4_;
          uVar66 = (undefined1)((uint)fVar59 >> 8);
          uVar67 = (undefined1)((uint)fVar59 >> 0x10);
          uVar69 = (undefined1)((uint)fVar59 >> 0x18);
          fVar99 = auVar88._8_4_ + auVar61._8_4_;
          uVar72 = (undefined1)((uint)fVar99 >> 8);
          uVar68 = (undefined1)((uint)fVar99 >> 0x10);
          uVar70 = (undefined1)((uint)fVar99 >> 0x18);
          fVar100 = auVar88._12_4_ + auVar61._12_4_;
          uVar73 = (undefined1)((uint)fVar100 >> 8);
          uVar75 = (undefined1)((uint)fVar100 >> 0x10);
          uVar76 = (undefined1)((uint)fVar100 >> 0x18);
          auVar89._0_4_ = -(uint)(fVar58 < (float)*(undefined8 *)pVar23);
          auVar89._4_4_ = -(uint)(fVar59 < (float)((ulong)*(undefined8 *)pVar23 >> 0x20));
          auVar89._8_4_ = -(uint)(fVar99 < (float)uVar116);
          auVar89._12_4_ = -(uint)(fVar100 < (float)((ulong)uVar116 >> 0x20));
          auVar7[9] = (char)((ulong)uVar116 >> 8);
          auVar7._0_9_ = *pVar23;
          auVar7[10] = (char)((ulong)uVar116 >> 0x10);
          auVar7[0xb] = (char)((ulong)uVar116 >> 0x18);
          auVar7[0xc] = (char)((ulong)uVar116 >> 0x20);
          auVar7[0xd] = (char)((ulong)uVar116 >> 0x28);
          auVar7[0xe] = (char)((ulong)uVar116 >> 0x30);
          auVar7[0xf] = (char)((ulong)uVar116 >> 0x38);
          auVar13[4] = SUB41(fVar59,0);
          auVar13._0_4_ = fVar58;
          auVar13[5] = uVar66;
          auVar13[6] = uVar67;
          auVar13[7] = uVar69;
          auVar13[8] = SUB41(fVar99,0);
          auVar13[9] = uVar72;
          auVar13[10] = uVar68;
          auVar13[0xb] = uVar70;
          auVar13[0xc] = SUB41(fVar100,0);
          auVar13[0xd] = uVar73;
          auVar13[0xe] = uVar75;
          auVar13[0xf] = uVar76;
          auVar90[4] = SUB41(fVar59,0);
          auVar90._0_4_ = fVar58;
          auVar90[5] = uVar66;
          auVar90[6] = uVar67;
          auVar90[7] = uVar69;
          auVar90[8] = SUB41(fVar99,0);
          auVar90[9] = uVar72;
          auVar90[10] = uVar68;
          auVar90[0xb] = uVar70;
          auVar90[0xc] = SUB41(fVar100,0);
          auVar90[0xd] = uVar73;
          auVar90[0xe] = uVar75;
          auVar90[0xf] = uVar76;
          auVar90 = auVar90 ^ (auVar13 ^ auVar7) & auVar89;
          *(long *)((long)(puVar55 + lVar31) + 8) = auVar90._8_8_;
          *(long *)(puVar55 + lVar31) = auVar90._0_8_;
          uVar10 = ((undefined8 *)((long)pfVar29 + lVar31))[1];
          uVar116 = *(undefined8 *)((long)pfVar29 + lVar31);
          puVar39 = (undefined8 *)((long)pfVar29 + lVar31 + lVar34);
          uVar17 = puVar39[1];
          uVar16 = *puVar39;
          pfVar49 = (float *)(puVar55 + lVar31 + lVar34);
          fVar58 = (float)uVar116 - auVar90._0_4_;
          fVar59 = (float)((ulong)uVar116 >> 0x20) - auVar90._4_4_;
          fVar99 = (float)uVar10 - auVar90._8_4_;
          fVar100 = (float)((ulong)uVar10 >> 0x20) - auVar90._12_4_;
          iVar84 = -(uint)(fVar58 < 0.0);
          iVar93 = -(uint)(fVar59 < 0.0);
          iVar95 = -(uint)(fVar99 < 0.0);
          iVar97 = -(uint)(fVar100 < 0.0);
          fVar115 = (float)uVar16 - *pfVar49;
          fVar101 = (float)((ulong)uVar16 >> 0x20) - pfVar49[1];
          fVar83 = (float)uVar17 - pfVar49[2];
          fVar108 = (float)((ulong)uVar17 >> 0x20) - pfVar49[3];
          iVar85 = -(uint)(fVar115 < 0.0);
          iVar94 = -(uint)(fVar101 < 0.0);
          iVar96 = -(uint)(fVar83 < 0.0);
          iVar98 = -(uint)(fVar108 < 0.0);
          fVar59 = ((float)CONCAT13((byte)((uint)fVar59 >> 0x18) & ~(byte)((uint)iVar93 >> 0x18),
                                    CONCAT12((byte)((uint)fVar59 >> 0x10) &
                                             ~(byte)((uint)iVar93 >> 0x10),
                                             CONCAT11((byte)((uint)fVar59 >> 8) &
                                                      ~(byte)((uint)iVar93 >> 8),
                                                      SUB41(fVar59,0) & ~(byte)iVar93))) +
                   (float)CONCAT13((byte)((uint)fVar101 >> 0x18) & ~(byte)((uint)iVar94 >> 0x18),
                                   CONCAT12((byte)((uint)fVar101 >> 0x10) &
                                            ~(byte)((uint)iVar94 >> 0x10),
                                            CONCAT11((byte)((uint)fVar101 >> 8) &
                                                     ~(byte)((uint)iVar94 >> 8),
                                                     SUB41(fVar101,0) & ~(byte)iVar94)))) * 0.5;
          fVar100 = ((float)CONCAT13((byte)((uint)fVar100 >> 0x18) & ~(byte)((uint)iVar97 >> 0x18),
                                     CONCAT12((byte)((uint)fVar100 >> 0x10) &
                                              ~(byte)((uint)iVar97 >> 0x10),
                                              CONCAT11((byte)((uint)fVar100 >> 8) &
                                                       ~(byte)((uint)iVar97 >> 8),
                                                       SUB41(fVar100,0) & ~(byte)iVar97))) +
                    (float)CONCAT13((byte)((uint)fVar108 >> 0x18) & ~(byte)((uint)iVar98 >> 0x18),
                                    CONCAT12((byte)((uint)fVar108 >> 0x10) &
                                             ~(byte)((uint)iVar98 >> 0x10),
                                             CONCAT11((byte)((uint)fVar108 >> 8) &
                                                      ~(byte)((uint)iVar98 >> 8),
                                                      SUB41(fVar108,0) & ~(byte)iVar98)))) * 0.5;
          *(ulong *)((long)(puVar55 + lVar31) + 8) =
               CONCAT17((char)((uint)fVar100 >> 0x18),
                        CONCAT16((char)((uint)fVar100 >> 0x10),
                                 CONCAT15((char)((uint)fVar100 >> 8),
                                          CONCAT14(SUB41(fVar100,0),
                                                   ((float)CONCAT13((byte)((uint)fVar99 >> 0x18) &
                                                                    ~(byte)((uint)iVar95 >> 0x18),
                                                                    CONCAT12((byte)((uint)fVar99 >>
                                                                                   0x10) &
                                                                             ~(byte)((uint)iVar95 >>
                                                                                    0x10),
                                                                             CONCAT11((byte)((uint)
                                                  fVar99 >> 8) & ~(byte)((uint)iVar95 >> 8),
                                                  SUB41(fVar99,0) & ~(byte)iVar95))) +
                                                  (float)CONCAT13((byte)((uint)fVar83 >> 0x18) &
                                                                  ~(byte)((uint)iVar96 >> 0x18),
                                                                  CONCAT12((byte)((uint)fVar83 >>
                                                                                 0x10) &
                                                                           ~(byte)((uint)iVar96 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((uint)
                                                  fVar83 >> 8) & ~(byte)((uint)iVar96 >> 8),
                                                  SUB41(fVar83,0) & ~(byte)iVar96)))) * 0.5))));
          *(ulong *)(puVar55 + lVar31) =
               CONCAT17((char)((uint)fVar59 >> 0x18),
                        CONCAT16((char)((uint)fVar59 >> 0x10),
                                 CONCAT15((char)((uint)fVar59 >> 8),
                                          CONCAT14(SUB41(fVar59,0),
                                                   ((float)CONCAT13((byte)((uint)fVar58 >> 0x18) &
                                                                    ~(byte)((uint)iVar84 >> 0x18),
                                                                    CONCAT12((byte)((uint)fVar58 >>
                                                                                   0x10) &
                                                                             ~(byte)((uint)iVar84 >>
                                                                                    0x10),
                                                                             CONCAT11((byte)((uint)
                                                  fVar58 >> 8) & ~(byte)((uint)iVar84 >> 8),
                                                  SUB41(fVar58,0) & ~(byte)iVar84))) +
                                                  (float)CONCAT13((byte)((uint)fVar115 >> 0x18) &
                                                                  ~(byte)((uint)iVar85 >> 0x18),
                                                                  CONCAT12((byte)((uint)fVar115 >>
                                                                                 0x10) &
                                                                           ~(byte)((uint)iVar85 >>
                                                                                  0x10),
                                                                           CONCAT11((byte)((uint)
                                                  fVar115 >> 8) & ~(byte)((uint)iVar85 >> 8),
                                                  SUB41(fVar115,0) & ~(byte)iVar85)))) * 0.5))));
          lVar31 = lVar31 + 0x10;
        } while (uVar50 != 0);
        if (uVar27 == uVar35) goto LAB_00efc790;
      }
      lVar28 = lVar28 - lVar43;
      lVar31 = lVar43 * 4;
      auVar61 = ZEXT816(0xc0800000);
      auVar63 = ZEXT816(0);
      lVar40 = (lVar43 + lVar52) * 4;
      puVar38 = puVar55;
      do {
        fVar59 = *(float *)(puVar38 + lVar40);
        fVar58 = *(float *)(puVar38 + lVar31) + auVar61._0_4_;
        uVar66 = SUB41(fVar59,0);
        uVar67 = (char)((uint)fVar59 >> 8);
        uVar69 = (char)((uint)fVar59 >> 0x10);
        uVar72 = (char)((uint)fVar59 >> 0x18);
        if (fVar59 <= fVar58) {
          uVar66 = SUB41(fVar58,0);
          uVar67 = (char)((uint)fVar58 >> 8);
          uVar69 = (char)((uint)fVar58 >> 0x10);
          uVar72 = (char)((uint)fVar58 >> 0x18);
        }
        *(uint *)(puVar38 + lVar40) = CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
        fVar59 = *(float *)(puVar38 + lVar31);
        fVar58 = (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66))) + auVar61._0_4_;
        uVar66 = SUB41(fVar59,0);
        uVar67 = (char)((uint)fVar59 >> 8);
        uVar69 = (char)((uint)fVar59 >> 0x10);
        uVar72 = (char)((uint)fVar59 >> 0x18);
        if (fVar59 <= fVar58) {
          uVar66 = SUB41(fVar58,0);
          uVar67 = (char)((uint)fVar58 >> 8);
          uVar69 = (char)((uint)fVar58 >> 0x10);
          uVar72 = (char)((uint)fVar58 >> 0x18);
        }
        *(uint *)(puVar38 + lVar31) = CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
        lVar28 = lVar28 + -1;
        fVar58 = pfVar29[lVar43] - (float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66)));
        uVar66 = SUB41(fVar58,0);
        uVar67 = (undefined1)((uint)fVar58 >> 8);
        uVar69 = (undefined1)((uint)fVar58 >> 0x10);
        uVar72 = (undefined1)((uint)fVar58 >> 0x18);
        if (fVar58 <= 0.0) {
          uVar66 = 0;
          uVar67 = 0;
          uVar69 = 0;
          uVar72 = 0;
        }
        fVar58 = pfVar29[lVar43 + lVar52] - *(float *)(puVar38 + lVar40);
        if (fVar58 <= 0.0) {
          fVar58 = 0.0;
        }
        *(float *)(puVar38 + lVar31) =
             ((float)CONCAT13(uVar72,CONCAT12(uVar69,CONCAT11(uVar67,uVar66))) + fVar58) * 0.5;
        puVar38 = puVar38 + 4;
        pfVar29 = pfVar29 + 1;
      } while (lVar28 != 0);
LAB_00efc790:
      lVar43 = local_d0;
      lVar52 = local_128;
      if (iVar47 < (int)param_5) {
        lVar31 = (long)iVar47;
        uVar27 = local_d0 - lVar31;
        if (uVar27 < 8) {
LAB_00efc808:
          lVar43 = lVar43 - lVar31;
          pfVar49 = (float *)(puVar55 + lVar31 * 4);
          pfVar54 = (float *)(lVar52 + lVar31 * 4);
          do {
            fVar59 = *pfVar54;
            auVar63 = ZEXT416((uint)fVar59);
            fVar58 = *pfVar49;
            if (*pfVar49 <= fVar59) {
              fVar58 = fVar59;
            }
            auVar61 = ZEXT416((uint)fVar58);
            lVar43 = lVar43 + -1;
            *pfVar49 = fVar58;
            pfVar49 = pfVar49 + 1;
            pfVar54 = pfVar54 + 1;
          } while (lVar43 != 0);
        }
        else {
          uVar35 = uVar27 & 0xfffffffffffffff8;
          lVar40 = lVar31 * 4 + 0x10;
          lVar31 = uVar35 + lVar31;
          pauVar53 = (undefined1 (*) [16])(puVar55 + lVar40);
          pVar23 = (unkbyte9 *)(local_128 + lVar40);
          uVar50 = uVar35;
          do {
            auVar61 = pauVar53[-1];
            auVar63 = *pauVar53;
            pVar22 = pVar23 + -1;
            uVar116 = *(undefined8 *)((long)pVar23 + -8);
            uVar66 = (undefined1)((ulong)uVar116 >> 8);
            uVar67 = (undefined1)((ulong)uVar116 >> 0x10);
            uVar69 = (undefined1)((ulong)uVar116 >> 0x18);
            uVar72 = (undefined1)((ulong)uVar116 >> 0x20);
            uVar68 = (undefined1)((ulong)uVar116 >> 0x28);
            uVar70 = (undefined1)((ulong)uVar116 >> 0x30);
            uVar73 = (undefined1)((ulong)uVar116 >> 0x38);
            uVar16 = *(undefined8 *)((long)pVar23 + 8);
            uVar75 = (undefined1)((ulong)uVar16 >> 8);
            uVar76 = (undefined1)((ulong)uVar16 >> 0x10);
            uVar71 = (undefined1)((ulong)uVar16 >> 0x18);
            uVar74 = (undefined1)((ulong)uVar16 >> 0x20);
            uVar77 = (undefined1)((ulong)uVar16 >> 0x28);
            uVar79 = (undefined1)((ulong)uVar16 >> 0x30);
            uVar80 = (undefined1)((ulong)uVar16 >> 0x38);
            uVar10 = *(undefined8 *)pVar23;
            Var19 = *pVar23;
            Var18 = *pVar23;
            uVar50 = uVar50 - 8;
            pVar23 = pVar23 + 2;
            auVar91._0_4_ = -(uint)((float)*(undefined8 *)pVar22 < auVar61._0_4_);
            auVar91._4_4_ = -(uint)((float)((ulong)*(undefined8 *)pVar22 >> 0x20) < auVar61._4_4_);
            auVar91._8_4_ = -(uint)((float)uVar116 < auVar61._8_4_);
            auVar91._12_4_ = -(uint)((float)((ulong)uVar116 >> 0x20) < auVar61._12_4_);
            auVar104._0_4_ = -(uint)((float)uVar10 < auVar63._0_4_);
            auVar104._4_4_ = -(uint)((float)((ulong)uVar10 >> 0x20) < auVar63._4_4_);
            auVar104._8_4_ = -(uint)((float)uVar16 < auVar63._8_4_);
            auVar104._12_4_ = -(uint)((float)((ulong)uVar16 >> 0x20) < auVar63._12_4_);
            auVar5[9] = uVar66;
            auVar5._0_9_ = *pVar22;
            auVar5[10] = uVar67;
            auVar5[0xb] = uVar69;
            auVar5[0xc] = uVar72;
            auVar5[0xd] = uVar68;
            auVar5[0xe] = uVar70;
            auVar5[0xf] = uVar73;
            auVar92[9] = uVar66;
            auVar92._0_9_ = *pVar22;
            auVar92[10] = uVar67;
            auVar92[0xb] = uVar69;
            auVar92[0xc] = uVar72;
            auVar92[0xd] = uVar68;
            auVar92[0xe] = uVar70;
            auVar92[0xf] = uVar73;
            auVar92 = auVar92 ^ (auVar5 ^ auVar61) & auVar91;
            auVar11[9] = uVar75;
            auVar11._0_9_ = Var18;
            auVar11[10] = uVar76;
            auVar11[0xb] = uVar71;
            auVar11[0xc] = uVar74;
            auVar11[0xd] = uVar77;
            auVar11[0xe] = uVar79;
            auVar11[0xf] = uVar80;
            auVar105[9] = uVar75;
            auVar105._0_9_ = Var19;
            auVar105[10] = uVar76;
            auVar105[0xb] = uVar71;
            auVar105[0xc] = uVar74;
            auVar105[0xd] = uVar77;
            auVar105[0xe] = uVar79;
            auVar105[0xf] = uVar80;
            auVar105 = auVar105 ^ (auVar11 ^ auVar63) & auVar104;
            *(long *)(pauVar53[-1] + 8) = auVar92._8_8_;
            *(long *)pauVar53[-1] = auVar92._0_8_;
            *(long *)(*pauVar53 + 8) = auVar105._8_8_;
            *(long *)*pauVar53 = auVar105._0_8_;
            pauVar53 = pauVar53 + 2;
          } while (uVar50 != 0);
          if (uVar27 != uVar35) goto LAB_00efc808;
        }
        if (iVar47 < (int)param_5) {
          uVar27 = -(uVar33 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar33 & 0xffffffff) << 2;
          iVar84 = param_5 - iVar47;
          puVar30 = (undefined4 *)(puVar55 + uVar27);
          piVar42 = (int *)(local_130 + uVar27);
          do {
            fVar58 = (float)NEON_fminnm(*puVar30,0x40800000);
            dVar60 = exp((double)fVar58 * 0.6931471805599453);
            fVar58 = (float)dVar60 * 13.0 + 0.5;
            auVar61 = ZEXT416((uint)fVar58);
            iVar84 = iVar84 + -1;
            *piVar42 = (int)fVar58;
            puVar30 = puVar30 + 1;
            piVar42 = piVar42 + 1;
          } while (iVar84 != 0);
        }
      }
    }
    if (((iVar47 < (int)param_5) && (iVar106 == 0)) && (iVar26 == 0 || iVar46 != 0)) {
      lVar43 = (long)iVar47;
      uVar27 = local_d0 - lVar43;
      if (7 < uVar27) {
        uVar33 = uVar27 & 0xfffffffffffffff8;
        lVar52 = lVar43 * 4;
        lVar43 = uVar33 + lVar43;
        puVar39 = (undefined8 *)(puVar55 + lVar52 + 0x10);
        auVar61._8_4_ = 0x3f000000;
        auVar61._0_8_ = 0x3f0000003f000000;
        auVar61._12_4_ = 0x3f000000;
        uVar50 = uVar33;
        do {
          uVar50 = uVar50 - 8;
          auVar63._0_8_ =
               CONCAT44(*(float *)((long)puVar39 + -0xc) * 0.5,*(float *)(puVar39 + -2) * 0.5);
          auVar63._8_4_ = *(float *)(puVar39 + -1) * 0.5;
          auVar63._12_4_ = *(float *)((long)puVar39 + -4) * 0.5;
          fVar58 = (float)((ulong)*puVar39 >> 0x20) * 0.5;
          fVar59 = (float)((ulong)puVar39[1] >> 0x20) * 0.5;
          puVar39[-1] = auVar63._8_8_;
          puVar39[-2] = auVar63._0_8_;
          puVar39[1] = CONCAT17((char)((uint)fVar59 >> 0x18),
                                CONCAT16((char)((uint)fVar59 >> 0x10),
                                         CONCAT15((char)((uint)fVar59 >> 8),
                                                  CONCAT14(SUB41(fVar59,0),(float)puVar39[1] * 0.5))
                                        ));
          *puVar39 = CONCAT17((char)((uint)fVar58 >> 0x18),
                              CONCAT16((char)((uint)fVar58 >> 0x10),
                                       CONCAT15((char)((uint)fVar58 >> 8),
                                                CONCAT14(SUB41(fVar58,0),(float)*puVar39 * 0.5))));
          puVar39 = puVar39 + 4;
        } while (uVar50 != 0);
        if (uVar27 == uVar33) goto LAB_00efc93c;
      }
      lVar52 = local_d0 - lVar43;
      auVar61 = ZEXT816(0x3f000000);
      pfVar49 = (float *)(puVar55 + lVar43 * 4);
      do {
        lVar52 = lVar52 + -1;
        fVar58 = *pfVar49 * auVar61._0_4_;
        auVar63 = ZEXT416((uint)fVar58);
        *pfVar49 = fVar58;
        pfVar49 = pfVar49 + 1;
      } while (lVar52 != 0);
    }
LAB_00efc93c:
    if (iVar47 < (int)param_5) {
      lVar43 = (long)iVar47;
      uVar27 = local_d0 - lVar43;
      lVar52 = lVar43;
      if (1 < uVar27) {
        uVar33 = uVar27 & 0xfffffffffffffffe;
        lVar52 = uVar33 + lVar43;
        uVar50 = uVar33;
        do {
          while (lVar31 = lVar43 + 1, lVar43 < 0xc) {
            if (lVar31 < 0xc) goto LAB_00efc990;
LAB_00efc9f0:
            fVar58 = auVar61._0_4_;
            auVar63 = ZEXT416(*(uint *)(puVar55 + lVar43 * 4 + 4));
            if (0xb < lVar43) goto LAB_00efc998;
LAB_00efc9fc:
            if (lVar31 < 0xc) goto LAB_00efc9a8;
LAB_00efca04:
            fVar58 = auVar63._0_4_ * 0.5;
            auVar61 = ZEXT416((uint)fVar58);
            *(float *)(puVar55 + lVar43 * 4 + 4) = fVar58;
            puVar38 = puVar55 + lVar43 * 4;
            if (lVar43 < 8) goto LAB_00efc9b4;
LAB_00efca18:
            if (7 < lVar31) goto LAB_00efc9c0;
LAB_00efca20:
            fVar58 = auVar61._0_4_;
            auVar63 = ZEXT416(*(uint *)(puVar38 + 4));
            if (lVar43 < 8) goto LAB_00efc9c8;
LAB_00efca2c:
            if (7 < lVar31) goto LAB_00efc9d8;
LAB_00efca34:
            fVar58 = auVar63._0_4_ + auVar63._0_4_;
            auVar61 = ZEXT416((uint)fVar58);
            *(float *)(puVar38 + 4) = fVar58;
            uVar50 = uVar50 - 2;
            lVar43 = lVar43 + 2;
            if (uVar50 == 0) goto LAB_00efca48;
          }
          auVar61 = ZEXT416(*(uint *)(puVar55 + lVar43 * 4));
          if (0xb < lVar31) goto LAB_00efc9f0;
LAB_00efc990:
          fVar58 = auVar61._0_4_;
          if (lVar43 < 0xc) goto LAB_00efc9fc;
LAB_00efc998:
          auVar61 = ZEXT416((uint)(fVar58 * 0.5));
          *(float *)(puVar55 + lVar43 * 4) = fVar58 * 0.5;
          if (0xb < lVar31) goto LAB_00efca04;
LAB_00efc9a8:
          puVar38 = puVar55 + lVar43 * 4;
          if (7 < lVar43) goto LAB_00efca18;
LAB_00efc9b4:
          auVar61 = ZEXT416(*(uint *)(puVar55 + lVar43 * 4));
          if (lVar31 < 8) goto LAB_00efca20;
LAB_00efc9c0:
          fVar58 = auVar61._0_4_;
          if (7 < lVar43) goto LAB_00efca2c;
LAB_00efc9c8:
          auVar61 = ZEXT416((uint)(fVar58 + fVar58));
          *(float *)(puVar55 + lVar43 * 4) = fVar58 + fVar58;
          if (lVar31 < 8) goto LAB_00efca34;
LAB_00efc9d8:
          uVar50 = uVar50 - 2;
          lVar43 = lVar43 + 2;
        } while (uVar50 != 0);
LAB_00efca48:
        if (uVar27 == uVar33) goto LAB_00efca84;
      }
      do {
        fVar58 = 2.0;
        if ((lVar52 < 8) || (fVar58 = 0.5, 0xb < lVar52)) {
          *(float *)(puVar55 + lVar52 * 4) = *(float *)(puVar55 + lVar52 * 4) * fVar58;
        }
        lVar52 = lVar52 + 1;
      } while (local_d0 != lVar52);
    }
LAB_00efca84:
    if (*local_f0 != 0) {
      uVar25 = param_5;
      if (0x12 < (int)param_5) {
        uVar25 = 0x13;
      }
      if (iVar47 < (int)uVar25) {
        lVar52 = (long)iVar47;
        uVar27 = (int)uVar25 - lVar52;
        lVar43 = lVar52;
        if (1 < uVar27) {
          uVar33 = uVar27 & 0xfffffffffffffffe;
          lVar43 = uVar33 + lVar52;
          pfVar49 = (float *)(puVar55 + lVar52 * 4 + 4);
          pbVar44 = (byte *)((long)local_f0 + lVar52 + 0x2d);
          uVar50 = uVar33;
          do {
            uVar50 = uVar50 - 2;
            fVar58 = (float)NEON_ucvtf((uint)pbVar44[-1]);
            fVar59 = (float)NEON_ucvtf((uint)*pbVar44);
            pfVar49[-1] = pfVar49[-1] + fVar58 * 0.015625;
            *pfVar49 = *pfVar49 + fVar59 * 0.015625;
            pfVar49 = pfVar49 + 2;
            pbVar44 = pbVar44 + 2;
          } while (uVar50 != 0);
          if (uVar27 == uVar33) goto LAB_00efcb50;
        }
        do {
          lVar52 = lVar43 + 1;
          fVar58 = (float)NEON_ucvtf((uint)*(byte *)((long)local_f0 + lVar43 + 0x2c));
          *(float *)(puVar55 + lVar43 * 4) = *(float *)(puVar55 + lVar43 * 4) + fVar58 * 0.015625;
          lVar43 = lVar52;
        } while (lVar52 < (int)uVar25);
      }
    }
LAB_00efcb50:
    if (iVar47 < (int)param_5) {
      sVar24 = *(short *)(local_110 + (long)iVar47 * 2);
      lVar43 = (long)iVar47;
      if ((iVar26 == 0) || (iVar106 == 0 && iVar46 != 0)) {
        iVar106 = (local_11c << 1) / 3;
        iVar46 = 0;
        do {
          fVar58 = (float)NEON_fminnm(*(undefined4 *)(puVar55 + lVar43 * 4),0x40800000);
          *(float *)(puVar55 + lVar43 * 4) = fVar58;
          sVar3 = *(short *)(local_110 + lVar43 * 2 + 2);
          iVar47 = ((int)sVar3 - (int)sVar24) * iVar107 << (ulong)(local_e4 & 0x1f);
          if (iVar47 < 6) {
            iVar26 = (int)fVar58;
            iVar47 = iVar26 * iVar47 * 8;
          }
          else if (iVar47 < 0x31) {
            iVar26 = (int)((fVar58 * (float)iVar47) / 6.0);
            iVar47 = iVar26 * 0x30;
          }
          else {
            iVar26 = (int)(fVar58 * 8.0);
            uVar36 = iVar26 * iVar47 * 8;
            uVar25 = iVar26 * iVar47 * 8 | 7;
            if (-1 < (int)uVar36) {
              uVar25 = uVar36;
            }
            iVar47 = (int)uVar25 >> 3;
          }
          iVar47 = iVar47 + iVar46;
          if (iVar106 < iVar47 >> 6) {
            iVar47 = iVar106 * 0x40;
            *(int *)((long)pvStack_d8 + lVar43 * 4) = iVar47 - iVar46;
            break;
          }
          *(int *)((long)pvStack_d8 + lVar43 * 4) = iVar26;
          lVar43 = lVar43 + 1;
          sVar24 = sVar3;
          iVar46 = iVar47;
        } while (lVar43 < local_d0);
      }
      else {
        psVar45 = (short *)(local_110 + lVar43 * 2);
        iVar47 = 0;
        lVar52 = local_d0 - lVar43;
        pfVar49 = (float *)(puVar55 + lVar43 * 4);
        piVar42 = (int *)((long)pvStack_d8 + lVar43 * 4);
        do {
          psVar45 = psVar45 + 1;
          fVar58 = (float)NEON_fminnm(*pfVar49,0x40800000);
          *pfVar49 = fVar58;
          sVar3 = *psVar45;
          iVar106 = ((int)sVar3 - (int)sVar24) * iVar107 << (ulong)(local_e4 & 0x1f);
          if (iVar106 < 6) {
            iVar46 = (int)fVar58;
            iVar106 = iVar46 * iVar106 * 8;
          }
          else if (iVar106 < 0x31) {
            iVar46 = (int)((fVar58 * (float)iVar106) / 6.0);
            iVar106 = iVar46 * 0x30;
          }
          else {
            iVar46 = (int)(fVar58 * 8.0);
            uVar36 = iVar46 * iVar106 * 8;
            uVar25 = iVar46 * iVar106 * 8 | 7;
            if (-1 < (int)uVar36) {
              uVar25 = uVar36;
            }
            iVar106 = (int)uVar25 >> 3;
          }
          *piVar42 = iVar46;
          iVar47 = iVar106 + iVar47;
          pfVar49 = pfVar49 + 1;
          lVar52 = lVar52 + -1;
          piVar42 = piVar42 + 1;
          sVar24 = sVar3;
        } while (lVar52 != 0);
      }
      goto LAB_00efcc40;
    }
  }
LAB_00efcc3c:
  iVar47 = 0;
LAB_00efcc40:
  *local_e0 = iVar47;
  return fVar57;
}


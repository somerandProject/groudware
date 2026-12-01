// rea decompile_all
// name: FUN_012469ec
// address: 0x12469ec
// body: available
// range: 0x12469ec-0x12485fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012469ec(double *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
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
  bool bVar34;
  bool bVar35;
  bool bVar36;
  undefined8 uVar37;
  short sVar38;
  short sVar39;
  int iVar40;
  long lVar41;
  undefined4 uVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  undefined8 uVar46;
  double dVar47;
  double dVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar57 [16];
  undefined1 auVar56 [16];
  undefined1 auVar55 [16];
  undefined1 auVar54 [16];
  undefined1 auVar58 [16];
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar66 [16];
  undefined1 auVar65 [16];
  undefined1 auVar64 [16];
  undefined1 auVar63 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  double dVar71;
  double dVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar76 [16];
  float fVar77;
  float fVar78;
  float fVar87;
  undefined1 auVar82 [16];
  undefined1 auVar81 [16];
  undefined1 auVar80 [16];
  undefined1 auVar79 [16];
  undefined1 auVar86 [16];
  undefined1 auVar85 [16];
  undefined1 auVar84 [16];
  undefined1 auVar83 [16];
  float fVar88;
  float fVar89;
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  float fVar92;
  float fVar93;
  float fVar103;
  undefined1 auVar97 [16];
  undefined1 auVar96 [16];
  undefined1 auVar95 [16];
  undefined1 auVar94 [16];
  undefined1 auVar101 [16];
  undefined1 auVar100 [16];
  undefined1 auVar99 [16];
  undefined1 auVar98 [16];
  undefined1 auVar102 [16];
  float fVar104;
  float fVar105;
  undefined1 auVar109 [16];
  undefined1 auVar108 [16];
  undefined1 auVar107 [16];
  undefined1 auVar106 [16];
  undefined1 auVar110 [16];
  undefined1 auVar114 [16];
  undefined1 auVar113 [16];
  undefined1 auVar112 [16];
  undefined1 auVar111 [16];
  undefined1 auVar115 [16];
  undefined1 auVar119 [16];
  undefined1 auVar118 [16];
  undefined1 auVar117 [16];
  undefined1 auVar116 [16];
  undefined1 auVar123 [16];
  undefined1 auVar122 [16];
  undefined1 auVar121 [16];
  undefined1 auVar120 [16];
  undefined1 auVar124 [16];
  float fVar125;
  undefined1 auVar126 [16];
  undefined1 auVar130 [16];
  undefined1 auVar129 [16];
  undefined1 auVar128 [16];
  undefined1 auVar127 [16];
  undefined1 auVar131 [16];
  float fVar132;
  double dVar133;
  undefined1 auVar137 [16];
  undefined1 auVar136 [16];
  undefined1 auVar135 [16];
  undefined1 auVar134 [16];
  double dVar138;
  undefined1 auVar142 [16];
  undefined1 auVar141 [16];
  undefined1 auVar140 [16];
  undefined1 auVar139 [16];
  undefined1 auVar146 [16];
  undefined1 auVar145 [16];
  undefined1 auVar144 [16];
  undefined1 auVar143 [16];
  undefined1 auVar150 [16];
  undefined1 auVar149 [16];
  undefined1 auVar148 [16];
  undefined1 auVar147 [16];
  undefined4 uStack_508;
  undefined4 uStack_504;
  float local_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float local_490;
  float fStack_48c;
  float fStack_488;
  float local_484;
  float local_480;
  float local_47c;
  float local_478;
  float local_474;
  undefined8 local_470;
  float afStack_468 [2];
  undefined8 local_460;
  float local_458 [154];
  undefined8 uStack_1f0;
  float fStack_1e8;
  float local_1e4;
  float fStack_1e0;
  float fStack_1d8;
  float local_1d4;
  float fStack_1d0;
  float fStack_1c8;
  float local_1c4;
  float fStack_1c0;
  float fStack_1b8;
  float local_1b4;
  float fStack_1b0;
  undefined4 uStack_1a8;
  undefined4 local_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float fStack_198;
  undefined4 local_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 local_184;
  float fStack_180;
  undefined4 uStack_17c;
  float fStack_178;
  undefined4 local_174;
  undefined8 uStack_170;
  float fStack_168;
  float local_164;
  float fStack_160;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_148;
  float local_144;
  float fStack_140;
  float fStack_138;
  float local_134;
  float fStack_130;
  undefined4 uStack_128;
  undefined4 local_124;
  float fStack_120;
  undefined4 uStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  float fStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 local_f4;
  undefined8 uStack_f0;
  float fStack_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  double *local_70;
  undefined4 local_68;
  
  dVar43 = 0.0;
  lVar41 = 0;
  do {
    puVar2 = (undefined8 *)(param_2 + lVar41);
    lVar41 = lVar41 + 0x20;
    fVar77 = (float)puVar2[3];
    fVar88 = (float)((ulong)puVar2[3] >> 0x20);
    fVar49 = (float)puVar2[2];
    fVar73 = (float)((ulong)puVar2[2] >> 0x20);
    fVar70 = (float)*puVar2;
    fVar59 = (float)((ulong)*puVar2 >> 0x20);
    fVar50 = (float)puVar2[1];
    fVar52 = (float)((ulong)puVar2[1] >> 0x20);
    dVar43 = dVar43 + (double)(fVar70 * fVar70) + (double)(fVar59 * fVar59) +
             (double)(fVar50 * fVar50) + (double)(fVar52 * fVar52) + (double)(fVar49 * fVar49) +
             (double)(fVar73 * fVar73) + (double)(fVar77 * fVar77) + (double)(fVar88 * fVar88);
  } while (lVar41 != 0x400);
  dVar9 = dVar43 + dVar43 + *param_1;
  *param_1 = dVar43 + dVar43;
  if (dVar9 < 686080.0) {
    *(ushort *)(param_1 + 0x23) = *(ushort *)(param_1 + 0x23) & 0x1fff;
  }
  lVar41 = 0;
  do {
    puVar2 = (undefined8 *)(param_2 + lVar41);
    uVar46 = *puVar2;
    uVar6 = puVar2[3];
    uVar37 = puVar2[2];
    lVar1 = lVar41 + 0x20;
    *(ulong *)((long)afStack_468 + lVar41) =
         CONCAT44((float)((ulong)puVar2[1] >> 0x20) * 0.5,(float)puVar2[1] * 0.5);
    *(ulong *)((long)afStack_468 + lVar41 + -8) =
         CONCAT44((float)((ulong)uVar46 >> 0x20) * 0.5,(float)uVar46 * 0.5);
    *(ulong *)((long)local_458 + lVar41) =
         CONCAT44((float)((ulong)uVar6 >> 0x20) * 0.5,(float)uVar6 * 0.5);
    *(ulong *)((long)afStack_468 + lVar41 + 8) =
         CONCAT44((float)((ulong)uVar37 >> 0x20) * 0.5,(float)uVar37 * 0.5);
    lVar41 = lVar1;
  } while (lVar1 != 0x400);
  lVar41 = 0;
  fVar70 = *(float *)(param_1 + 0x19);
  fVar59 = *(float *)((long)param_1 + 0xcc);
  do {
    pfVar3 = (float *)((long)afStack_468 + lVar41 + -8);
    lVar1 = lVar41 + 8;
    fVar50 = *pfVar3 + fVar70 * -0.670013;
    fVar52 = *(float *)((long)afStack_468 + lVar41 + -4) + fVar59 * -0.195007;
    fVar70 = fVar70 + fVar50 * 0.670013;
    fVar59 = fVar59 + fVar52 * 0.195007;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar50) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar50)) {
        bVar34 = fVar50 < 1e-10;
        bVar35 = fVar50 == 1e-10;
        bVar36 = false;
      }
    }
    if (bVar35 || bVar34 != bVar36) {
      fVar50 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar52) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar52)) {
        bVar34 = fVar52 < 1e-10;
        bVar35 = fVar52 == 1e-10;
        bVar36 = false;
      }
    }
    if (bVar35 || bVar34 != bVar36) {
      fVar52 = 0.0;
    }
    *pfVar3 = (fVar70 + fVar59) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + -4) = (fVar70 - fVar59) * 0.5;
    lVar41 = lVar1;
    fVar70 = fVar50;
    fVar59 = fVar52;
  } while (lVar1 != 0x400);
  fVar49 = *(float *)((long)param_1 + 0xd4);
  fVar59 = *(float *)(param_1 + 0x1b);
  fVar73 = *(float *)((long)param_1 + 0xdc);
  *(float *)(param_1 + 0x19) = fVar50;
  *(float *)((long)param_1 + 0xcc) = fVar52;
  lVar41 = 0;
  fVar70 = *(float *)(param_1 + 0x1a);
  do {
    pfVar3 = (float *)((long)afStack_468 + lVar41 + -8);
    lVar1 = lVar41 + 0x10;
    fVar50 = *pfVar3 + fVar70 * -0.670013;
    fVar52 = *(float *)((long)afStack_468 + lVar41 + -4) + fVar59 * -0.670013;
    fVar88 = *(float *)((long)afStack_468 + lVar41) + fVar49 * -0.195007;
    fVar77 = *(float *)((long)afStack_468 + lVar41 + 4) + fVar73 * -0.195007;
    fVar70 = fVar70 + fVar50 * 0.670013;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar50) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar50)) {
        bVar34 = fVar50 < 1e-10;
        bVar35 = fVar50 == 1e-10;
        bVar36 = false;
      }
    }
    if (bVar35 || bVar34 != bVar36) {
      fVar50 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar88) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar88)) {
        bVar34 = fVar88 < 1e-10;
        bVar35 = fVar88 == 1e-10;
        bVar36 = false;
      }
    }
    fVar92 = fVar49 + fVar88 * 0.195007;
    fVar60 = fVar73 + fVar77 * 0.195007;
    fVar49 = fVar88;
    if (bVar35 || bVar34 != bVar36) {
      fVar49 = 0.0;
    }
    fVar88 = fVar59 + fVar52 * 0.670013;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar52) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar52)) {
        bVar34 = fVar52 < 1e-10;
        bVar35 = fVar52 == 1e-10;
        bVar36 = false;
      }
    }
    fVar59 = fVar52;
    if (bVar35 || bVar34 != bVar36) {
      fVar59 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar77) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar77)) {
        bVar34 = fVar77 < 1e-10;
        bVar35 = fVar77 == 1e-10;
        bVar36 = false;
      }
    }
    fVar73 = fVar77;
    if (bVar35 || bVar34 != bVar36) {
      fVar73 = 0.0;
    }
    *pfVar3 = (fVar70 + fVar92) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + -4) = (fVar88 + fVar60) * 0.5;
    *(float *)((long)afStack_468 + lVar41) = (fVar70 - fVar92) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + 4) = (fVar88 - fVar60) * 0.5;
    lVar41 = lVar1;
    fVar70 = fVar50;
  } while (lVar1 != 0x400);
  fVar77 = *(float *)((long)param_1 + 0xe4);
  *(float *)(param_1 + 0x1a) = fVar50;
  *(float *)((long)param_1 + 0xd4) = fVar49;
  fVar52 = *(float *)((long)param_1 + 0xec);
  *(float *)(param_1 + 0x1b) = fVar59;
  *(float *)((long)param_1 + 0xdc) = fVar73;
  lVar41 = 0;
  fVar70 = *(float *)(param_1 + 0x1d);
  fVar59 = *(float *)(param_1 + 0x1c);
  fVar50 = *(float *)(param_1 + 0x1e);
  do {
    pfVar3 = (float *)((long)afStack_468 + lVar41 + 8);
    fVar49 = *(float *)((long)afStack_468 + lVar41 + -8) + fVar59 * -0.670013;
    fVar73 = *pfVar3 + fVar77 * -0.195007;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar49) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar49)) {
        bVar34 = fVar49 < 1e-10;
        bVar35 = fVar49 == 1e-10;
        bVar36 = false;
      }
    }
    fVar60 = *(float *)((long)afStack_468 + lVar41 + 4);
    fVar88 = *(float *)((long)afStack_468 + lVar41) + fVar70 * -0.670013;
    fVar59 = fVar59 + fVar49 * 0.670013;
    if (bVar35 || bVar34 != bVar36) {
      fVar49 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar73) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar73)) {
        bVar34 = fVar73 < 1e-10;
        bVar35 = fVar73 == 1e-10;
        bVar36 = false;
      }
    }
    fVar70 = fVar70 + fVar88 * 0.670013;
    fVar92 = *(float *)((long)local_458 + lVar41) + fVar52 * -0.195007;
    fVar125 = fVar77 + fVar73 * 0.195007;
    fVar77 = fVar73;
    if (bVar35 || bVar34 != bVar36) {
      fVar77 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar88) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar88)) {
        bVar34 = fVar88 < 1e-10;
        bVar35 = fVar88 == 1e-10;
        bVar36 = false;
      }
    }
    fVar89 = *(float *)((long)local_458 + lVar41 + 4) + fVar50 * -0.407806;
    fVar73 = fVar52 + fVar92 * 0.195007;
    if (bVar35 || bVar34 != bVar36) {
      fVar88 = 0.0;
    }
    fVar50 = fVar50 + fVar89 * 0.407806;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar92) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar92)) {
        bVar34 = fVar92 < 1e-10;
        bVar35 = fVar92 == 1e-10;
        bVar36 = false;
      }
    }
    fVar52 = fVar92;
    if (bVar35 || bVar34 != bVar36) {
      fVar52 = 0.0;
    }
    *(float *)((long)afStack_468 + lVar41 + -8) = (fVar59 + fVar125) * 0.5;
    lVar1 = lVar41 + 0x20;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar89) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar89)) {
        bVar34 = fVar89 < 1e-10;
        bVar35 = fVar89 == 1e-10;
        bVar36 = false;
      }
    }
    if (bVar35 || bVar34 != bVar36) {
      fVar89 = 0.0;
    }
    *(float *)((long)local_458 + lVar41) = (fVar70 - fVar73) * 0.5;
    *(float *)((long)local_458 + lVar41 + 4) = (fVar60 - fVar50) * 0.5;
    *(float *)((long)afStack_468 + lVar41) = (fVar70 + fVar73) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + 4) = (fVar60 + fVar50) * 0.5;
    *pfVar3 = (fVar59 - fVar125) * 0.5;
    lVar41 = lVar1;
    fVar70 = fVar88;
    fVar59 = fVar49;
    fVar50 = fVar89;
  } while (lVar1 != 0x400);
  *(float *)(param_1 + 0x1c) = fVar49;
  *(float *)((long)param_1 + 0xe4) = fVar77;
  fVar50 = *(float *)((long)param_1 + 0xfc);
  *(float *)(param_1 + 0x1d) = fVar88;
  *(float *)((long)param_1 + 0xec) = fVar52;
  *(float *)(param_1 + 0x1e) = fVar89;
  lVar41 = 0;
  fVar70 = *(float *)(param_1 + 0x1f);
  fVar59 = *(float *)((long)param_1 + 0xf4);
  do {
    pfVar3 = (float *)((long)local_458 + lVar41 + 8);
    fVar88 = *(float *)((long)afStack_468 + lVar41 + -8);
    fVar49 = *pfVar3 + fVar59 * -0.407806;
    fVar73 = *(float *)((long)local_458 + lVar41 + 0x18) + fVar70 * -0.407806;
    fVar52 = *(float *)((long)local_458 + lVar41 + 0x20) + fVar50 * -0.407806;
    fVar70 = fVar70 + fVar73 * 0.407806;
    fVar77 = fVar50 + fVar52 * 0.407806;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar49) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar49)) {
        bVar34 = fVar49 < 1e-10;
        bVar35 = fVar49 == 1e-10;
        bVar36 = false;
      }
    }
    fVar59 = fVar59 + fVar49 * 0.407806;
    if (bVar35 || bVar34 != bVar36) {
      fVar49 = 0.0;
    }
    fVar60 = *(float *)((long)afStack_468 + lVar41 + 8);
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar73) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar73)) {
        bVar34 = fVar73 < 1e-10;
        bVar35 = fVar73 == 1e-10;
        bVar36 = false;
      }
    }
    fVar92 = *(float *)((long)local_458 + lVar41);
    if (bVar35 || bVar34 != bVar36) {
      fVar73 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar52) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar52)) {
        bVar34 = fVar52 < 1e-10;
        bVar35 = fVar52 == 1e-10;
        bVar36 = false;
      }
    }
    *pfVar3 = (fVar88 - fVar59) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + -8) = (fVar88 + fVar59) * 0.5;
    fVar50 = fVar52;
    if (bVar35 || bVar34 != bVar36) {
      fVar50 = 0.0;
    }
    lVar1 = lVar41 + 0x40;
    *(float *)((long)local_458 + lVar41 + 0x18) = (fVar60 - fVar70) * 0.5;
    *(float *)((long)afStack_468 + lVar41 + 8) = (fVar60 + fVar70) * 0.5;
    *(float *)((long)local_458 + lVar41 + 0x20) = (fVar92 - fVar77) * 0.5;
    *(float *)((long)local_458 + lVar41) = (fVar92 + fVar77) * 0.5;
    lVar41 = lVar1;
    fVar70 = fVar73;
    fVar59 = fVar49;
  } while (lVar1 != 0x400);
  fVar59 = *(float *)(param_1 + 0x20);
  *(float *)((long)param_1 + 0xf4) = fVar49;
  *(float *)(param_1 + 0x1f) = fVar73;
  *(float *)((long)param_1 + 0xfc) = fVar50;
  lVar41 = 0;
  fVar70 = *(float *)((long)param_1 + 0x104);
  do {
    pfVar3 = (float *)((long)afStack_468 + lVar41 + -8);
    lVar1 = lVar41 + 0x80;
    fVar49 = *(float *)((long)local_458 + lVar41 + 0x28) + fVar59 * -0.407806;
    fVar52 = *(float *)((long)local_458 + lVar41 + 0x48) + fVar70 * -0.407806;
    fVar73 = *pfVar3;
    fVar50 = fVar59 + fVar49 * 0.407806;
    fVar70 = fVar70 + fVar52 * 0.407806;
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar49) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar49)) {
        bVar34 = fVar49 < 1e-10;
        bVar35 = fVar49 == 1e-10;
        bVar36 = false;
      }
    }
    fVar77 = *(float *)((long)local_458 + lVar41 + 8);
    fVar59 = fVar49;
    if (bVar35 || bVar34 != bVar36) {
      fVar59 = 0.0;
    }
    bVar34 = false;
    bVar35 = false;
    bVar36 = false;
    if (-1e-10 <= fVar52) {
      bVar34 = false;
      bVar35 = false;
      bVar36 = true;
      if (!NAN(fVar52)) {
        bVar34 = fVar52 < 1e-10;
        bVar35 = fVar52 == 1e-10;
        bVar36 = false;
      }
    }
    *pfVar3 = (fVar73 + fVar50) * 0.5;
    if (bVar35 || bVar34 != bVar36) {
      fVar52 = 0.0;
    }
    *(float *)((long)local_458 + lVar41 + 0x28) = (fVar73 - fVar50) * 0.5;
    *(float *)((long)local_458 + lVar41 + 0x48) = (fVar77 - fVar70) * 0.5;
    *(float *)((long)local_458 + lVar41 + 8) = (fVar77 + fVar70) * 0.5;
    lVar41 = lVar1;
    fVar70 = fVar52;
  } while (lVar1 != 0x400);
  fVar70 = 0.0;
  *(float *)(param_1 + 0x20) = fVar59;
  *(float *)((long)param_1 + 0x104) = fVar52;
  lVar41 = 0x104;
  do {
    lVar1 = lVar41 + 0x40;
    fVar70 = fVar70 + ABS(*(float *)((long)afStack_468 + lVar41 + -8)) +
             ABS(*(float *)((long)afStack_468 + lVar41 + 8)) +
             ABS(*(float *)((long)local_458 + lVar41 + 8)) +
             ABS(*(float *)((long)local_458 + lVar41 + 0x18));
    lVar41 = lVar1;
  } while (lVar1 != 0x3c4);
  auVar13._4_4_ = local_458[0x5a];
  auVar13._0_4_ = local_458[0x59];
  auVar13._8_4_ = local_458[0x5b];
  auVar13._12_4_ = local_458[0x5c];
  auVar58._4_4_ = local_458[0x52];
  auVar58._0_4_ = local_458[0x51];
  auVar58._8_4_ = local_458[0x53];
  auVar54._4_12_ = auVar13._4_12_;
  auVar54._0_4_ = local_458[0x51];
  auVar56._0_8_ = auVar54._0_8_;
  auVar56._8_4_ = local_458[0x52];
  auVar56._12_4_ = local_458[0x5c];
  auVar55._8_8_ = auVar56._8_8_;
  auVar55._4_4_ = local_458[0x59];
  auVar55._0_4_ = local_458[0x51];
  auVar57._0_12_ = auVar55._0_12_;
  auVar57._12_4_ = local_458[0x5a];
  auVar18._4_4_ = local_458[0x7a];
  auVar18._0_4_ = local_458[0x79];
  auVar18._8_4_ = local_458[0x7b];
  auVar18._12_4_ = local_458[0x7c];
  auVar58._12_4_ = local_458[0x54];
  auVar58 = NEON_ext(auVar58,auVar57,8,1);
  auVar15._4_4_ = local_458[0x72];
  auVar15._0_4_ = local_458[0x71];
  auVar15._8_4_ = local_458[0x73];
  auVar15._12_4_ = local_458[0x74];
  auVar79._4_12_ = auVar18._4_12_;
  auVar79._0_4_ = local_458[0x71];
  auVar81._0_8_ = auVar79._0_8_;
  auVar81._8_4_ = local_458[0x72];
  auVar81._12_4_ = local_458[0x7c];
  auVar80._8_8_ = auVar81._8_8_;
  auVar80._4_4_ = local_458[0x79];
  auVar80._0_4_ = local_458[0x71];
  auVar82._0_12_ = auVar80._0_12_;
  auVar82._12_4_ = local_458[0x7a];
  auVar124._4_4_ = local_458[0x4e];
  auVar124._0_4_ = local_458[0x4d];
  auVar124._8_4_ = local_458[0x4f];
  auVar90 = NEON_ext(auVar15,auVar82,8,1);
  fVar77 = fVar70 + ABS(local_ac) + ABS(local_9c) + ABS(local_8c) + ABS(fStack_7c);
  auVar23._4_8_ = uStack_1f0;
  auVar23._0_4_ = local_458[0x99];
  auVar23._12_4_ = fStack_1e8;
  fVar77 = fVar77 + fVar77;
  auVar20._4_4_ = local_458[0x92];
  auVar20._0_4_ = local_458[0x91];
  auVar20._8_4_ = local_458[0x93];
  auVar20._12_4_ = local_458[0x94];
  auVar94._4_12_ = auVar23._4_12_;
  auVar94._0_4_ = local_458[0x91];
  auVar96._0_8_ = auVar94._0_8_;
  auVar96._8_4_ = local_458[0x92];
  auVar96._12_4_ = fStack_1e8;
  auVar95._8_8_ = auVar96._8_8_;
  auVar95._4_4_ = local_458[0x99];
  auVar95._0_4_ = local_458[0x91];
  auVar97._0_12_ = auVar95._0_12_;
  auVar97._12_4_ = (float)uStack_1f0;
  auVar76 = NEON_ext(auVar20,auVar97,8,1);
  auVar25._4_4_ = fStack_190;
  auVar25._0_4_ = local_194;
  auVar25._8_4_ = uStack_18c;
  auVar25._12_4_ = uStack_188;
  auVar28._4_8_ = uStack_170;
  auVar28._0_4_ = local_174;
  auVar28._12_4_ = fStack_168;
  auVar12._4_4_ = local_458[0x56];
  auVar12._0_4_ = local_458[0x55];
  auVar12._8_4_ = local_458[0x57];
  auVar12._12_4_ = local_458[0x58];
  auVar106._4_12_ = auVar28._4_12_;
  auVar106._0_4_ = local_194;
  auVar108._0_8_ = auVar106._0_8_;
  auVar108._8_4_ = fStack_190;
  auVar108._12_4_ = fStack_168;
  auVar107._8_8_ = auVar108._8_8_;
  auVar107._4_4_ = local_174;
  auVar107._0_4_ = local_194;
  auVar109._0_12_ = auVar107._0_12_;
  auVar109._12_4_ = (float)uStack_170;
  auVar98._4_12_ = auVar12._4_12_;
  auVar98._0_4_ = local_458[0x4d];
  auVar100._0_8_ = auVar98._0_8_;
  auVar100._8_4_ = local_458[0x4e];
  auVar100._12_4_ = local_458[0x58];
  auVar99._8_8_ = auVar100._8_8_;
  auVar99._4_4_ = local_458[0x55];
  auVar99._0_4_ = local_458[0x4d];
  auVar101._0_12_ = auVar99._0_12_;
  auVar101._12_4_ = local_458[0x56];
  auVar30._4_4_ = fStack_110;
  auVar30._0_4_ = uStack_114;
  auVar30._8_4_ = uStack_10c;
  auVar30._12_4_ = uStack_108;
  auVar110 = NEON_ext(auVar25,auVar109,8,1);
  auVar33._4_8_ = uStack_f0;
  auVar33._0_4_ = local_f4;
  auVar33._12_4_ = fStack_e8;
  auVar124._12_4_ = local_458[0x50];
  auVar102 = NEON_ext(auVar124,auVar101,8,1);
  auVar116._4_12_ = auVar33._4_12_;
  auVar116._0_4_ = uStack_114;
  auVar118._0_8_ = auVar116._0_8_;
  auVar118._8_4_ = fStack_110;
  auVar118._12_4_ = fStack_e8;
  auVar117._8_8_ = auVar118._8_8_;
  auVar117._4_4_ = local_f4;
  auVar117._0_4_ = uStack_114;
  auVar119._0_12_ = auVar117._0_12_;
  auVar119._12_4_ = (float)uStack_f0;
  auVar91 = NEON_ext(auVar30,auVar119,8,1);
  auVar14._4_4_ = local_458[0x6e];
  auVar14._0_4_ = local_458[0x6d];
  auVar14._8_4_ = local_458[0x6f];
  auVar14._12_4_ = local_458[0x70];
  auVar17._4_4_ = local_458[0x76];
  auVar17._0_4_ = local_458[0x75];
  auVar17._8_4_ = local_458[0x77];
  auVar17._12_4_ = local_458[0x78];
  auVar111._4_12_ = auVar17._4_12_;
  auVar111._0_4_ = local_458[0x6d];
  auVar113._0_8_ = auVar111._0_8_;
  auVar113._8_4_ = local_458[0x6e];
  auVar113._12_4_ = local_458[0x78];
  auVar112._8_8_ = auVar113._8_8_;
  auVar112._4_4_ = local_458[0x75];
  auVar112._0_4_ = local_458[0x6d];
  auVar114._0_12_ = auVar112._0_12_;
  auVar114._12_4_ = local_458[0x76];
  auVar115 = NEON_ext(auVar14,auVar114,8,1);
  auVar22._4_4_ = local_458[0x96];
  auVar22._0_4_ = local_458[0x95];
  auVar22._8_4_ = local_458[0x97];
  auVar22._12_4_ = local_458[0x98];
  auVar19._4_4_ = local_458[0x8e];
  auVar19._0_4_ = local_458[0x8d];
  auVar19._8_4_ = local_458[0x8f];
  auVar19._12_4_ = local_458[0x90];
  auVar120._4_12_ = auVar22._4_12_;
  auVar120._0_4_ = local_458[0x8d];
  auVar122._0_8_ = auVar120._0_8_;
  auVar122._8_4_ = local_458[0x8e];
  auVar122._12_4_ = local_458[0x98];
  auVar121._8_8_ = auVar122._8_8_;
  auVar121._4_4_ = local_458[0x95];
  auVar121._0_4_ = local_458[0x8d];
  auVar123._0_12_ = auVar121._0_12_;
  auVar123._12_4_ = local_458[0x96];
  auVar124 = NEON_ext(auVar19,auVar123,8,1);
  auVar27._4_4_ = fStack_180;
  auVar27._0_4_ = local_184;
  auVar27._8_4_ = uStack_17c;
  auVar27._12_4_ = fStack_178;
  auVar24._4_4_ = fStack_1a0;
  auVar24._0_4_ = local_1a4;
  auVar24._8_4_ = uStack_19c;
  auVar24._12_4_ = fStack_198;
  auVar134._4_12_ = auVar27._4_12_;
  auVar134._0_4_ = local_1a4;
  auVar136._0_8_ = auVar134._0_8_;
  auVar136._8_4_ = fStack_1a0;
  auVar136._12_4_ = fStack_178;
  auVar135._8_8_ = auVar136._8_8_;
  auVar135._4_4_ = local_184;
  auVar135._0_4_ = local_1a4;
  auVar137._0_12_ = auVar135._0_12_;
  auVar137._12_4_ = fStack_180;
  auVar126 = NEON_ext(auVar24,auVar137,8,1);
  auVar32._4_4_ = fStack_100;
  auVar32._0_4_ = local_104;
  auVar32._8_4_ = uStack_fc;
  auVar32._12_4_ = fStack_f8;
  auVar131._4_4_ = fStack_120;
  auVar131._0_4_ = local_124;
  auVar131._8_4_ = uStack_11c;
  auVar127._4_12_ = auVar32._4_12_;
  auVar127._0_4_ = local_124;
  auVar129._0_8_ = auVar127._0_8_;
  auVar129._8_4_ = fStack_120;
  auVar129._12_4_ = fStack_f8;
  auVar128._8_8_ = auVar129._8_8_;
  auVar128._4_4_ = local_104;
  auVar128._0_4_ = local_124;
  auVar130._0_12_ = auVar128._0_12_;
  auVar130._12_4_ = fStack_100;
  auVar11._4_4_ = local_458[0x55];
  auVar11._0_4_ = local_458[0x54];
  auVar11._8_4_ = local_458[0x56];
  auVar11._12_4_ = local_458[0x57];
  auVar131._12_4_ = fStack_118;
  auVar131 = NEON_ext(auVar131,auVar130,8,1);
  fVar60 = ABS(local_458[0x41]) + 0.0 + ABS(local_458[0x49]) + ABS(auVar58._8_4_) +
           ABS(auVar58._12_4_) + ABS(local_458[0x61]) + ABS(local_458[0x69]) + ABS(auVar90._8_4_) +
           ABS(auVar90._12_4_) + ABS(local_458[0x81]) + ABS(local_458[0x89]) + ABS(auVar76._8_4_) +
           ABS(auVar76._12_4_) + ABS(local_1d4) + ABS(local_1b4) + ABS(auVar110._8_4_) +
           ABS(auVar110._12_4_) + ABS(fStack_154) + ABS(local_134) + ABS(auVar91._8_4_) +
           ABS(auVar91._12_4_) + ABS(fStack_d4) + ABS(local_b4) + ABS(fStack_94) + ABS(local_74);
  auVar76._4_4_ = local_458[0x4d];
  auVar76._0_4_ = local_458[0x4c];
  auVar76._8_4_ = local_458[0x4e];
  auVar139._4_12_ = auVar11._4_12_;
  auVar139._0_4_ = local_458[0x4c];
  auVar141._0_8_ = auVar139._0_8_;
  auVar141._8_4_ = local_458[0x4d];
  auVar141._12_4_ = local_458[0x57];
  auVar140._8_8_ = auVar141._8_8_;
  auVar140._4_4_ = local_458[0x54];
  auVar140._0_4_ = local_458[0x4c];
  auVar142._0_12_ = auVar140._0_12_;
  auVar142._12_4_ = local_458[0x55];
  fVar60 = fVar60 + fVar60;
  auVar76._12_4_ = local_458[0x4f];
  auVar90 = NEON_ext(auVar76,auVar142,8,1);
  auVar110._4_4_ = local_458[0x6d];
  auVar110._0_4_ = local_458[0x6c];
  auVar110._8_4_ = local_458[0x6e];
  auVar16._4_4_ = local_458[0x75];
  auVar16._0_4_ = local_458[0x74];
  auVar16._8_4_ = local_458[0x76];
  auVar16._12_4_ = local_458[0x77];
  auVar143._4_12_ = auVar16._4_12_;
  auVar143._0_4_ = local_458[0x6c];
  auVar145._0_8_ = auVar143._0_8_;
  auVar145._8_4_ = local_458[0x6d];
  auVar145._12_4_ = local_458[0x77];
  auVar144._8_8_ = auVar145._8_8_;
  auVar144._4_4_ = local_458[0x74];
  auVar144._0_4_ = local_458[0x6c];
  auVar146._0_12_ = auVar144._0_12_;
  auVar146._12_4_ = local_458[0x75];
  auVar110._12_4_ = local_458[0x6f];
  auVar91 = NEON_ext(auVar110,auVar146,8,1);
  auVar7._4_4_ = local_458[0x8d];
  auVar7._0_4_ = local_458[0x8c];
  auVar7._8_4_ = local_458[0x8e];
  auVar21._4_4_ = local_458[0x95];
  auVar21._0_4_ = local_458[0x94];
  auVar21._8_4_ = local_458[0x96];
  auVar21._12_4_ = local_458[0x97];
  auVar63._4_12_ = auVar21._4_12_;
  auVar63._0_4_ = local_458[0x8c];
  auVar65._0_8_ = auVar63._0_8_;
  auVar65._8_4_ = local_458[0x8d];
  auVar65._12_4_ = local_458[0x97];
  auVar64._8_8_ = auVar65._8_8_;
  auVar64._4_4_ = local_458[0x94];
  auVar64._0_4_ = local_458[0x8c];
  auVar66._0_12_ = auVar64._0_12_;
  auVar66._12_4_ = local_458[0x95];
  auVar7._12_4_ = local_458[0x8f];
  auVar58 = NEON_ext(auVar7,auVar66,8,1);
  auVar8._4_4_ = local_1a4;
  auVar8._0_4_ = uStack_1a8;
  auVar8._8_4_ = fStack_1a0;
  fVar125 = ABS(local_458[0x3d]) + 0.0 + ABS(local_458[0x45]) + ABS(auVar102._8_4_) +
            ABS(auVar102._12_4_) + ABS(local_458[0x5d]) + ABS(local_458[0x65]) + ABS(auVar115._8_4_)
            + ABS(auVar115._12_4_) + ABS(local_458[0x7d]) + ABS(local_458[0x85]) +
            ABS(auVar124._8_4_) + ABS(auVar124._12_4_) + ABS(local_1e4) + ABS(local_1c4) +
            ABS(auVar126._8_4_) + ABS(auVar126._12_4_) + ABS(local_164) + ABS(local_144) +
            ABS(auVar131._8_4_) + ABS(auVar131._12_4_) + ABS(local_e4) + ABS(local_c4) +
            ABS(local_a4) + ABS(local_84);
  auVar26._4_4_ = local_184;
  auVar26._0_4_ = uStack_188;
  auVar26._8_4_ = fStack_180;
  auVar26._12_4_ = uStack_17c;
  auVar83._4_12_ = auVar26._4_12_;
  auVar83._0_4_ = uStack_1a8;
  auVar85._0_8_ = auVar83._0_8_;
  auVar85._8_4_ = local_1a4;
  auVar85._12_4_ = uStack_17c;
  auVar84._8_8_ = auVar85._8_8_;
  auVar84._4_4_ = uStack_188;
  auVar84._0_4_ = uStack_1a8;
  auVar86._0_12_ = auVar84._0_12_;
  auVar86._12_4_ = local_184;
  fVar125 = fVar125 + fVar125;
  auVar8._12_4_ = uStack_19c;
  auVar76 = NEON_ext(auVar8,auVar86,8,1);
  auVar31._4_4_ = local_104;
  auVar31._0_4_ = uStack_108;
  auVar31._8_4_ = fStack_100;
  auVar31._12_4_ = uStack_fc;
  auVar29._4_4_ = local_124;
  auVar29._0_4_ = uStack_128;
  auVar29._8_4_ = fStack_120;
  auVar29._12_4_ = uStack_11c;
  auVar147._4_12_ = auVar31._4_12_;
  auVar147._0_4_ = uStack_128;
  auVar149._0_8_ = auVar147._0_8_;
  auVar149._8_4_ = local_124;
  auVar149._12_4_ = uStack_fc;
  auVar148._8_8_ = auVar149._8_8_;
  auVar148._4_4_ = uStack_108;
  auVar148._0_4_ = uStack_128;
  auVar150._0_12_ = auVar148._0_12_;
  auVar150._12_4_ = local_104;
  auVar110 = NEON_ext(auVar29,auVar150,8,1);
  fVar70 = ABS(local_458[0x3c]) + 0.0 + ABS(local_458[0x44]) + ABS(auVar90._8_4_) +
           ABS(auVar90._12_4_) + ABS(local_458[0x5c]) + ABS(local_458[100]) + ABS(auVar91._8_4_) +
           ABS(auVar91._12_4_) + ABS(local_458[0x7c]) + ABS(local_458[0x84]) + ABS(auVar58._8_4_) +
           ABS(auVar58._12_4_) + ABS(fStack_1e8) + ABS(fStack_1c8) + ABS(auVar76._8_4_) +
           ABS(auVar76._12_4_) + ABS(fStack_168) + ABS(fStack_148) + ABS(auVar110._8_4_) +
           ABS(auVar110._12_4_) + ABS(fStack_e8) + ABS(local_c8) + ABS(local_a8) + ABS(local_88);
  fVar70 = fVar70 + fVar70;
  dVar44 = (double)ABS(local_458[0x46]) + 0.0 + (double)ABS(local_458[0x56]) +
           (double)ABS(local_458[0x66]) + (double)ABS(local_458[0x76]) +
           (double)ABS(local_458[0x86]) + (double)ABS(local_458[0x96]) + (double)ABS(fStack_1c0) +
           (double)ABS(fStack_180) + (double)ABS(fStack_140) + (double)ABS(fStack_100) +
           (double)ABS((float)local_c0) + (double)ABS(local_80);
  dVar45 = (double)ABS(local_458[0x3e]) + 0.0 + (double)ABS(local_458[0x4e]) +
           (double)ABS(local_458[0x5e]) + (double)ABS(local_458[0x6e]) +
           (double)ABS(local_458[0x7e]) + (double)ABS(local_458[0x8e]) + (double)ABS(fStack_1e0) +
           (double)ABS(fStack_1a0) + (double)ABS(fStack_160) + (double)ABS(fStack_120) +
           (double)ABS(local_e0) + (double)ABS(local_a0);
  dVar71 = (double)ABS(local_458[0x3a]) + 0.0 + (double)ABS(local_458[0x5a]) +
           (double)ABS(local_458[0x7a]) + (double)ABS((float)uStack_1f0) +
           (double)ABS((float)uStack_170) + (double)ABS((float)uStack_f0);
  dVar72 = (double)ABS(local_458[0x4a]) + 0.0 + (double)ABS(local_458[0x6a]) +
           (double)ABS(local_458[0x8a]) + (double)ABS(fStack_1b0) + (double)ABS(fStack_130) +
           (double)ABS(local_b0);
  dVar71 = dVar71 + dVar71;
  dVar72 = dVar72 + dVar72;
  dVar47 = (double)ABS(local_458[0x52]) + 0.0 + (double)ABS(local_458[0x72]) +
           (double)ABS(local_458[0x92]) + (double)ABS(fStack_190) + (double)ABS(fStack_110) +
           (double)ABS(local_90);
  dVar48 = (double)ABS(local_458[0x42]) + 0.0 + (double)ABS(local_458[0x62]) +
           (double)ABS(local_458[0x82]) + (double)ABS(fStack_1d0) + (double)ABS(fStack_150) +
           (double)ABS(local_d0);
  dVar47 = dVar47 + dVar47;
  dVar48 = dVar48 + dVar48;
  dVar44 = dVar44 + dVar44;
  dVar45 = dVar45 + dVar45;
  dVar43 = dVar71 + (double)(SUB84(param_1[0x13],0) * 0.5) +
           (double)(ABS(SUB84(local_470,0)) + ABS(SUB84(local_470,0))) +
           (double)(ABS(local_458[0x1a]) + ABS(local_458[0x1a]));
  dVar10 = dVar72 + (double)((float)((ulong)param_1[0x13] >> 0x20) * 0.5) +
           (double)(ABS(local_458[10]) + ABS(local_458[10])) +
           (double)(ABS(local_458[0x2a]) + ABS(local_458[0x2a]));
  uStack_508 = SUB84(dVar45,0);
  uStack_504 = (undefined4)((ulong)dVar45 >> 0x20);
  dVar43 = dVar43 + dVar43;
  dVar10 = dVar10 + dVar10;
  dVar133 = dVar47 + (double)(SUB84(param_1[0x14],0) * 0.5) +
            (double)(ABS(local_458[0x12]) + ABS(local_458[0x12])) +
            (double)(ABS(local_458[0x32]) + ABS(local_458[0x32]));
  dVar138 = dVar48 + (double)((float)((ulong)param_1[0x14] >> 0x20) * 0.5) +
            (double)(ABS(local_458[2]) + ABS(local_458[2])) +
            (double)(ABS(local_458[0x22]) + ABS(local_458[0x22]));
  auVar126._8_4_ = SUB84(dVar10,0);
  auVar126._0_8_ = dVar43;
  auVar126._12_4_ = (int)((ulong)dVar10 >> 0x20);
  fVar93 = (float)dVar43;
  fVar103 = (float)auVar126._8_8_;
  dVar133 = dVar133 + dVar133;
  dVar138 = dVar138 + dVar138;
  fVar104 = fVar103 / *(float *)((long)param_1 + 0xc);
  auVar115._8_4_ = SUB84(dVar138,0);
  auVar115._0_8_ = dVar133;
  auVar115._12_4_ = (int)((ulong)dVar138 >> 0x20);
  dVar43 = dVar44 + (double)SUB84(param_1[0x15],0) + (double)(ABS(local_458[6]) + ABS(local_458[6]))
           + (double)(ABS(local_458[0x16]) + ABS(local_458[0x16])) +
           (double)(ABS(local_458[0x26]) + ABS(local_458[0x26])) +
           (double)(ABS(local_458[0x36]) + ABS(local_458[0x36]));
  dVar45 = dVar45 + (double)(float)((ulong)param_1[0x15] >> 0x20) +
           (double)(ABS((float)local_460) + ABS((float)local_460)) +
           (double)(ABS(local_458[0xe]) + ABS(local_458[0xe])) +
           (double)(ABS(local_458[0x1e]) + ABS(local_458[0x1e])) +
           (double)(ABS(local_458[0x2e]) + ABS(local_458[0x2e]));
  fVar52 = ABS(local_458[0x40]) + 0.0 + ABS(local_458[0x50]) + ABS(local_458[0x60]) +
           ABS(local_458[0x70]) + ABS(local_458[0x80]) + ABS(local_458[0x90]) + ABS(fStack_1d8) +
           ABS(fStack_198) + ABS(fStack_158) + ABS(fStack_118) + ABS(local_d8) + ABS(local_98);
  fVar73 = ABS(local_458[0x48]) + 0.0 + ABS(local_458[0x58]) + ABS(local_458[0x68]) +
           ABS(local_458[0x78]) + ABS(local_458[0x88]) + ABS(local_458[0x98]) + ABS(fStack_1b8) +
           ABS(fStack_178) + ABS(fStack_138) + ABS(fStack_f8) + ABS(local_b8) + ABS(local_78);
  fVar132 = (float)dVar133 / *(float *)(param_1 + 2);
  auVar102._8_4_ = SUB84(dVar45,0);
  auVar102._0_8_ = dVar43;
  auVar102._12_4_ = (int)((ulong)dVar45 >> 0x20);
  fVar78 = (float)dVar43;
  fVar87 = (float)auVar102._8_8_;
  fVar52 = fVar52 + fVar52;
  fVar73 = fVar73 + fVar73;
  fVar74 = (float)auVar115._8_8_ / *(float *)((long)param_1 + 0x14);
  fVar62 = *(float *)(param_1 + 1);
  fVar61 = fVar87 / *(float *)((long)param_1 + 0x1c);
  fVar69 = fVar93 / fVar62;
  fVar50 = fVar52 + SUB84(param_1[0x16],0) + ABS(local_458[0]) + ABS(local_458[0]) +
           ABS(local_458[0x10]) + ABS(local_458[0x10]) + ABS(local_458[0x20]) + ABS(local_458[0x20])
           + ABS(local_458[0x30]) + ABS(local_458[0x30]);
  fVar49 = fVar73 + (float)((ulong)param_1[0x16] >> 0x20) + ABS(local_458[8]) + ABS(local_458[8]) +
           ABS(local_458[0x18]) + ABS(local_458[0x18]) + ABS(local_458[0x28]) + ABS(local_458[0x28])
           + ABS(local_458[0x38]) + ABS(local_458[0x38]);
  fVar53 = fVar78 / *(float *)(param_1 + 3);
  fVar51 = fVar50 / *(float *)(param_1 + 4);
  fVar59 = (fVar70 + *(float *)(param_1 + 0x17) + *(float *)(param_1 + 0x17) +
            ABS(afStack_468[0]) + ABS(afStack_468[0]) + ABS(local_458[4]) + ABS(local_458[4]) +
            ABS(local_458[0xc]) + ABS(local_458[0xc]) + ABS(local_458[0x14]) + ABS(local_458[0x14])
            + ABS(local_458[0x1c]) + ABS(local_458[0x1c]) +
            ABS(local_458[0x24]) + ABS(local_458[0x24]) +
            ABS(local_458[0x2c]) + ABS(local_458[0x2c]) +
           ABS(local_458[0x34]) + ABS(local_458[0x34])) * 0.5;
  fVar89 = (fVar125 + *(float *)((long)param_1 + 0xbc) + *(float *)((long)param_1 + 0xbc) +
            ABS(afStack_468[1]) + ABS(afStack_468[1]) + ABS(local_458[5]) + ABS(local_458[5]) +
            ABS(local_458[0xd]) + ABS(local_458[0xd]) + ABS(local_458[0x15]) + ABS(local_458[0x15])
            + ABS(local_458[0x1d]) + ABS(local_458[0x1d]) +
            ABS(local_458[0x25]) + ABS(local_458[0x25]) +
            ABS(local_458[0x2d]) + ABS(local_458[0x2d]) +
           ABS(local_458[0x35]) + ABS(local_458[0x35])) * 0.5;
  fVar67 = fVar49 / *(float *)((long)param_1 + 0x24);
  fVar68 = fVar59 / *(float *)(param_1 + 5);
  fVar92 = (fVar60 + *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x18) +
            ABS(local_458[1]) + ABS(local_458[1]) + ABS(local_458[9]) + ABS(local_458[9]) +
            ABS(local_458[0x11]) + ABS(local_458[0x11]) +
            ABS(local_458[0x19]) + ABS(local_458[0x19]) +
            ABS(local_458[0x21]) + ABS(local_458[0x21]) +
            ABS(local_458[0x29]) + ABS(local_458[0x29]) +
            ABS(local_458[0x31]) + ABS(local_458[0x31]) +
           ABS(local_458[0x39]) + ABS(local_458[0x39])) * 0.5;
  fVar88 = (fVar77 + *(float *)((long)param_1 + 0xc4) * 4.0 +
            ABS(local_470._4_4_) + ABS(local_470._4_4_) +
            ABS(local_460._4_4_) + ABS(local_460._4_4_) + ABS(local_458[3]) + ABS(local_458[3]) +
            ABS(local_458[7]) + ABS(local_458[7]) + ABS(local_458[0xb]) + ABS(local_458[0xb]) +
            ABS(local_458[0xf]) + ABS(local_458[0xf]) + ABS(local_458[0x13]) + ABS(local_458[0x13])
            + ABS(local_458[0x17]) + ABS(local_458[0x17]) +
            ABS(local_458[0x1b]) + ABS(local_458[0x1b]) +
            ABS(local_458[0x1f]) + ABS(local_458[0x1f]) +
            ABS(local_458[0x23]) + ABS(local_458[0x23]) +
            ABS(local_458[0x27]) + ABS(local_458[0x27]) +
            ABS(local_458[0x2b]) + ABS(local_458[0x2b]) +
            ABS(local_458[0x2f]) + ABS(local_458[0x2f]) +
            ABS(local_458[0x33]) + ABS(local_458[0x33]) +
           ABS(local_458[0x37]) + ABS(local_458[0x37])) * 0.25;
  fVar105 = fVar89 / *(float *)((long)param_1 + 0x2c);
  *(float *)(param_1 + 0x18) = fVar60 * 0.5;
  *(float *)((long)param_1 + 0xc4) = fVar77 * 0.25;
  fVar75 = fVar92 / *(float *)(param_1 + 6);
  *(float *)(param_1 + 0x17) = fVar70 * 0.5;
  *(float *)((long)param_1 + 0xbc) = fVar125 * 0.5;
  fVar60 = fVar88 / *(float *)((long)param_1 + 0x34);
  fVar77 = (*(float *)((long)param_1 + 0xc) + 0.0 + *(float *)(param_1 + 2) +
            *(float *)((long)param_1 + 0x14) + *(float *)(param_1 + 3) +
            *(float *)((long)param_1 + 0x1c) + *(float *)(param_1 + 4) +
            *(float *)((long)param_1 + 0x24) + *(float *)(param_1 + 5) +
            *(float *)((long)param_1 + 0x2c) + *(float *)(param_1 + 6) +
           *(float *)((long)param_1 + 0x34)) * 0.0625;
  auVar90._8_4_ = SUB84(dVar72 + dVar72,0);
  auVar90._0_8_ = dVar71 + dVar71;
  auVar90._12_4_ = (int)((ulong)(dVar72 + dVar72) >> 0x20);
  auVar91._8_4_ = uStack_508;
  auVar91._0_8_ = dVar44;
  *(float *)(param_1 + 0x16) = fVar52;
  *(float *)((long)param_1 + 0xb4) = fVar73;
  auVar91._12_4_ = uStack_504;
  param_1[0x15] = (double)CONCAT44((float)auVar91._8_8_,(float)dVar44);
  fVar73 = fVar77 * 0.125 * 8.0;
  param_1[0x14] = (double)CONCAT44((float)(dVar48 + dVar48),(float)(dVar47 + dVar47));
  param_1[0x13] = (double)CONCAT44((float)auVar90._8_8_,(float)(dVar71 + dVar71));
  fVar70 = fVar73;
  fVar52 = *(float *)((long)param_1 + 0x10c);
  if (*(float *)((long)param_1 + 0x10c) <= fVar73) {
    *(float *)((long)param_1 + 0x10c) = fVar73;
    fVar70 = fVar73 + -1e-08;
    fVar52 = fVar73;
  }
  local_480 = fVar59;
  local_47c = fVar89;
  local_478 = fVar92;
  local_474 = fVar88;
  local_4a0 = fVar93;
  fStack_49c = fVar103;
  fStack_498 = (float)dVar133;
  fStack_494 = (float)dVar138;
  local_490 = fVar78;
  fStack_48c = fVar87;
  fStack_488 = fVar50;
  local_484 = fVar49;
  fVar73 = log10f(fVar77 * 4.656613e-10);
  fVar70 = log10f((fVar52 - fVar70) * 4.656613e-10);
  fVar70 = (-22527.0 - (fVar70 * 1024.0) / 0.30103) * -0.040894568 + -96.0;
  if (fVar70 <= -96.0) {
    fVar70 = -96.0;
  }
  if (96.0 < fVar70) {
    fVar70 = 96.0;
  }
  fVar70 = (-31744.0 - (fVar73 * 1024.0) / 0.30103) * 0.046027765 + 768.0 + fVar70;
  if (fVar70 <= 204.8) {
    fVar70 = 204.8;
  }
  uVar4 = (int)*(short *)((long)param_1 + 0x116) >> 1;
  uVar5 = uVar4 | 0x4000;
  if (fVar69 * fVar69 + 0.0 + fVar104 * fVar104 + fVar132 * fVar132 + fVar74 * fVar74 +
      fVar53 * fVar53 + fVar61 * fVar61 + fVar51 * fVar51 + fVar67 * fVar67 + fVar68 * fVar68 +
      fVar105 * fVar105 + fVar75 * fVar75 + fVar60 * fVar60 <= fVar70 * 12.0 * 0.0078125) {
    uVar5 = uVar4;
  }
  *(short *)((long)param_1 + 0x116) = (short)uVar5;
  if (((~*(ushort *)(param_1 + 0x23) & 0x7c00) == 0) || ((uVar5 & 0x7f80) == 0)) {
    sVar39 = 0x14;
    fVar52 = 1.0;
    *(undefined2 *)((long)param_1 + 0x114) = 0x14;
    goto LAB_01248260;
  }
  fVar73 = 0.0;
  lVar41 = 0;
  fVar52 = fVar93;
  while( true ) {
    fVar60 = *(float *)((long)param_1 + lVar41 + 0x38);
    fVar77 = fVar60;
    if (fVar52 <= fVar60) {
      fVar77 = fVar52;
      fVar52 = fVar60;
    }
    if (fVar52 <= 184.0) {
      fVar52 = 184.0;
    }
    if (fVar77 <= 184.0) {
      fVar77 = 184.0;
    }
    fVar73 = fVar73 + (fVar52 / fVar77) * 64.0;
    if (lVar41 == 0x2c) break;
    fVar52 = *(float *)(((ulong)&local_4a0 | 4) + lVar41);
    lVar41 = lVar41 + 4;
  }
  if (1000.0 < fVar73) {
    sVar39 = 0x14;
    fVar52 = 1.0;
    *(undefined2 *)((long)param_1 + 0x114) = 0x14;
    goto LAB_01248260;
  }
  sVar39 = *(short *)((long)param_1 + 0x114);
  if ((uVar5 >> 0xe & 1) == 0) {
LAB_0124822c:
    if (sVar39 == 0x14) {
      fVar52 = 1.0;
      sVar39 = 0x14;
      goto LAB_01248260;
    }
  }
  else if (sVar39 != 0) {
    sVar39 = sVar39 + -1;
    *(short *)((long)param_1 + 0x114) = sVar39;
    goto LAB_0124822c;
  }
  fVar52 = 0.5;
  if ((uVar5 & 0x4000) != 0) {
    fVar52 = 0.100000024;
  }
LAB_01248260:
  fVar77 = SUB84(param_1[9],0);
  fVar60 = (float)((ulong)param_1[9] >> 0x20);
  fVar73 = 0.05699998;
  if (sVar39 != 0) {
    fVar73 = 0.050000012;
  }
  fVar125 = 0.014999986;
  if (sVar39 != 0) {
    fVar125 = 0.0;
  }
  fVar61 = SUB84(param_1[10],0);
  fVar67 = (float)((ulong)param_1[10] >> 0x20);
  fVar68 = SUB84(param_1[0xb],0);
  fVar69 = (float)((ulong)param_1[0xb] >> 0x20);
  fVar53 = 0.050000012;
  fVar51 = 0.06400001;
  if ((uVar5 & 0x7800) != 0) {
    fVar53 = fVar125;
    fVar51 = fVar73;
  }
  fVar125 = SUB84(param_1[0xc],0);
  fVar74 = (float)((ulong)param_1[0xc] >> 0x20);
  fVar73 = 2.0;
  if (sVar39 != 0 && (uVar5 & 0x7800) != 0) {
    fVar73 = 0.0;
  }
  *(float *)(param_1 + 8) =
       *(float *)(param_1 + 8) + ((float)dVar133 - *(float *)(param_1 + 8)) * fVar52;
  *(float *)((long)param_1 + 0x44) =
       *(float *)((long)param_1 + 0x44) +
       ((float)dVar138 - *(float *)((long)param_1 + 0x44)) * fVar52;
  *(float *)(param_1 + 7) = *(float *)(param_1 + 7) + (fVar93 - *(float *)(param_1 + 7)) * fVar52;
  *(float *)((long)param_1 + 0x3c) =
       *(float *)((long)param_1 + 0x3c) + (fVar103 - *(float *)((long)param_1 + 0x3c)) * fVar52;
  param_1[9] = (double)CONCAT44(fVar60 + (fVar87 - fVar60) * fVar52,
                                fVar77 + (fVar78 - fVar77) * fVar52);
  param_1[0xb] = (double)CONCAT44(fVar69 + (fVar89 - fVar69) * fVar52,
                                  fVar68 + (fVar59 - fVar68) * fVar52);
  param_1[10] = (double)CONCAT44(fVar67 + (fVar49 - fVar67) * fVar52,
                                 fVar61 + (fVar50 - fVar61) * fVar52);
  param_1[0xc] = (double)CONCAT44(fVar74 + (fVar88 - fVar74) * fVar52,
                                  fVar125 + (fVar92 - fVar125) * fVar52);
  lVar41 = 0;
  do {
    fVar59 = *(float *)((long)param_1 + lVar41 + 0x68) - fVar62;
    if (0.0 <= fVar59) {
      uVar42 = 0x469c4000;
      fVar62 = fVar62 + fVar73 + fVar59 * fVar53;
      *(float *)((long)param_1 + lVar41 + 8) = fVar62;
      if (20000.0 < fVar62) goto LAB_01248368;
    }
    else {
      fVar62 = fVar62 + fVar59 * fVar51 + -2.0;
      uVar42 = 0x42200000;
      *(float *)((long)param_1 + lVar41 + 8) = fVar62;
      if (fVar62 < 40.0) {
LAB_01248368:
        *(undefined4 *)((long)param_1 + lVar41 + 8) = uVar42;
      }
    }
    if (lVar41 == 0x2c) break;
    fVar62 = *(float *)((long)param_1 + lVar41 + 0xc);
    lVar41 = lVar41 + 4;
  } while( true );
  local_70 = param_1 + 0xd;
  local_470 = &local_4a0;
  local_68 = 0xc;
  afStack_468[0] = 1.68156e-44;
  FUN_01078fa4(&local_70,&local_470);
  iVar40 = (int)((fVar70 + -217.6) * -0.03396739 + -0.5 + 12.0);
  if (iVar40 < 3) {
    iVar40 = 2;
  }
  sVar39 = (short)iVar40;
  if (dVar9 < 30000.0) {
    uVar37 = 0;
    *(undefined4 *)(param_1 + 0x22) = 0;
  }
  else {
    if ((*(ushort *)((long)param_1 + 0x116) >> 0xe & 1) == 0) {
      *(undefined2 *)(param_1 + 0x22) = 0;
      sVar39 = *(short *)((long)param_1 + 0x112) + -1;
      if (*(short *)((long)param_1 + 0x112) < 1) {
        uVar37 = 0;
        goto LAB_01248484;
      }
    }
    else {
      sVar38 = *(short *)(param_1 + 0x22);
      *(short *)(param_1 + 0x22) = sVar38 + 1;
      if ((int)(short)(sVar38 + 1) < (int)((fVar70 + -768.0) * 0.009084302 + -0.5 + 8.0)) {
        uVar37 = 1;
        goto LAB_01248484;
      }
    }
    uVar37 = 1;
    *(short *)((long)param_1 + 0x112) = sVar39;
  }
LAB_01248484:
  sVar39 = *(short *)((long)param_1 + 0x11a);
  sVar38 = *(short *)((long)param_1 + 0x11c);
  fVar70 = (fStack_49c + 0.0 + fStack_498 + fStack_494 + local_490 + fStack_48c + fStack_488 +
            local_484 + local_480 + local_47c + local_478 + local_474) * 0.0625;
  if (((int)sVar38 - (int)sVar39) + 0x50 < 0x19) {
    sVar38 = 0;
    sVar39 = 0;
    *(undefined4 *)(param_1 + 0x21) = 0;
    *(undefined2 *)((long)param_1 + 0x11c) = 0;
  }
  *(short *)((long)param_1 + 0x11a) = sVar39 + 1;
  if ((*(ushort *)((long)param_1 + 0x116) >> 0xe & 1) == 0) {
    bVar34 = false;
    if ((129.15001 < fVar70) &&
       (bVar34 = false, !NAN(*(float *)((long)param_1 + 0x10c)) && !NAN(fVar70))) {
      bVar34 = *(float *)((long)param_1 + 0x10c) < fVar70;
    }
    if (!bVar34) {
      return uVar37;
    }
  }
  else if (fVar70 <= 129.15001) {
    return uVar37;
  }
  fVar59 = *(float *)(param_1 + 0x21);
  if (*(float *)(param_1 + 0x21) < fVar70) {
    *(float *)(param_1 + 0x21) = fVar70;
    fVar59 = fVar70;
  }
  *(short *)((long)param_1 + 0x11c) = sVar38 + 1;
  if (0x18 < (short)(sVar38 + 1)) {
    if (410.0 < fVar59 * 0.5) {
      *(float *)((long)param_1 + 0x10c) =
           *(float *)((long)param_1 + 0x10c) +
           (fVar59 * 0.5 - *(float *)((long)param_1 + 0x10c)) * 0.14999998;
    }
    *(undefined4 *)(param_1 + 0x21) = 0;
    *(undefined4 *)((long)param_1 + 0x11a) = 0;
  }
  return uVar37;
}


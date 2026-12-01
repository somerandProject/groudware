// rea decompile_all
// name: FUN_00b46e48
// address: 0xb46e48
// body: available
// range: 0xb46e48-0xb4784b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00b46e48(void)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  uint uVar6;
  long lVar7;
  undefined2 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  long lVar15;
  bool bVar16;
  int iVar17;
  void *pvVar18;
  undefined4 *puVar19;
  int iVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  short *psVar24;
  long lVar25;
  ulong uVar26;
  int *piVar27;
  int iVar28;
  uint uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  int local_6b0 [256];
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  
  pvVar18 = calloc(0x4a88,1);
  if ((pvVar18 != (void *)0x0) && ((DAT_0145cc68 & 1) == 0)) {
    uVar21 = 1;
    lVar23 = 0x3fe;
    DAT_0145cc6c = 0;
    do {
      sVar4 = (short)(*(int *)(&UNK_002d3284 + uVar21 * 4) + 2 >> 2);
      sVar2 = -sVar4;
      if ((uVar21 & 0x3f) == 0) {
        sVar2 = sVar4;
      }
      (&DAT_0145cc6c)[uVar21] = sVar4;
      uVar21 = uVar21 + 1;
      *(short *)((long)&DAT_0145cc6c + lVar23) = sVar2;
      lVar23 = lVar23 + -2;
    } while (uVar21 != 0x101);
    lVar23 = 1;
    do {
      uStack_2a8 = 0;
      local_2b0 = 0;
      uStack_298 = 0;
      local_2a0 = 0;
      uStack_288 = 0;
      local_290 = 0;
      uStack_278 = 0;
      local_280 = 0;
      uStack_268 = 0;
      local_270 = 0;
      uStack_258 = 0;
      local_260 = 0;
      uStack_248 = 0;
      local_250 = 0;
      uStack_238 = 0;
      local_240 = 0;
      uStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      local_220 = 0;
      uStack_208 = 0;
      local_210 = 0;
      uStack_1f8 = 0;
      local_200 = 0;
      uStack_1e8 = 0;
      local_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = 0;
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      local_1c0 = 0;
      uStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      local_1a0 = 0;
      uStack_188 = 0;
      local_190 = 0;
      uStack_178 = 0;
      local_180 = 0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      local_f0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_b8 = 0;
      local_c0 = 0;
      memset(local_6b0,0,0x400);
      lVar15 = lVar23 * 0x18;
      lVar25 = 0;
      iVar17 = 0;
      iVar28 = *(int *)(&UNK_013da0c0 + lVar15);
      lVar7 = *(long *)(&UNK_013da0c8 + lVar15);
      lVar15 = *(long *)(&UNK_013da0d0 + lVar15);
      if (iVar28 < 2) {
        iVar28 = 1;
      }
      do {
        iVar20 = (int)lVar25;
        lVar25 = 0;
        do {
          puVar1 = (undefined1 *)(lVar7 + iVar20 + lVar25);
          uVar29 = 0x10;
          if ((uint)lVar25 == 0 || iVar17 == 0) {
            uVar29 = 0;
          }
          uVar29 = (uint)lVar25 | iVar17 << 5 | uVar29;
          uVar8 = *(undefined2 *)(lVar15 + (long)iVar20 * 2 + lVar25 * 2);
          lVar25 = lVar25 + 1;
          *(undefined1 *)((long)local_6b0 + (long)(int)uVar29 + 0x400) = *puVar1;
          *(undefined2 *)((long)local_6b0 + (long)(int)uVar29 * 2) = uVar8;
        } while (iVar28 != (int)lVar25);
        iVar17 = iVar17 + 1;
        lVar25 = iVar20 + lVar25;
      } while (iVar17 != iVar28);
      puVar19 = (undefined4 *)(lVar23 * 0x18 + 0x145d070);
      *puVar19 = 7;
      iVar17 = FUN_00b47a3c(puVar19,7,0x200,&local_2b0,local_6b0,2,2,0,0);
      if (iVar17 < 0) {
        free(*(void **)(&DAT_0145d078 + lVar23 * 0x18));
      }
      lVar23 = lVar23 + 1;
    } while (lVar23 != 0x10);
    DAT_0145d1f0 = 7;
    iVar17 = FUN_00b47a3c(&DAT_0145d1f0,7,0x10,&DAT_002d3688,&DAT_002d36a8,1,1,0,0);
    if (iVar17 < 0) {
      free(DAT_0145d1f8);
    }
    DAT_0145d208 = 4;
    iVar17 = FUN_00b47a3c(&DAT_0145d208,4,0x10,&DAT_002d3698,&DAT_002d36b8,1,1,0,0);
    if (iVar17 < 0) {
      free(DAT_0145d210);
    }
    psVar24 = &DAT_0145d236;
    lVar23 = 0x15;
    do {
      psVar24[-0xb] = 0;
      lVar25 = lVar23 + 0x16;
      bVar9 = (&UNK_002d36b3)[lVar23];
      bVar10 = (&UNK_002d36b4)[lVar23];
      bVar11 = (&UNK_002d36b5)[lVar23];
      bVar12 = (&UNK_002d36b6)[lVar23];
      psVar24[-10] = (ushort)bVar9;
      sVar4 = (ushort)bVar10 + (ushort)bVar9;
      bVar9 = (&UNK_002d36b7)[lVar23];
      sVar2 = sVar4 + (ushort)bVar11;
      bVar10 = (&DAT_002d36b8)[lVar23];
      sVar3 = sVar2 + (ushort)bVar12;
      psVar24[-9] = sVar4;
      bVar11 = (&UNK_002d36b9)[lVar23];
      sVar4 = sVar3 + (ushort)bVar9;
      psVar24[-8] = sVar2;
      bVar9 = (&UNK_002d36ba)[lVar23];
      sVar2 = sVar4 + (ushort)bVar10;
      psVar24[-7] = sVar3;
      bVar10 = (&UNK_002d36bb)[lVar23];
      sVar3 = sVar2 + (ushort)bVar11;
      psVar24[-6] = sVar4;
      bVar11 = (&UNK_002d36bc)[lVar23];
      sVar4 = sVar3 + (ushort)bVar9;
      psVar24[-5] = sVar2;
      bVar9 = (&UNK_002d36bd)[lVar23];
      sVar2 = sVar4 + (ushort)bVar10;
      psVar24[-4] = sVar3;
      bVar10 = (&UNK_002d36be)[lVar23];
      sVar3 = sVar2 + (ushort)bVar11;
      psVar24[-3] = sVar4;
      bVar11 = (&UNK_002d36bf)[lVar23];
      sVar4 = sVar3 + (ushort)bVar9;
      psVar24[-2] = sVar2;
      bVar9 = (&UNK_002d36c0)[lVar23];
      sVar2 = sVar4 + (ushort)bVar10;
      psVar24[-1] = sVar3;
      sVar3 = sVar2 + (ushort)bVar11;
      bVar10 = (&UNK_002d36c1)[lVar23];
      *psVar24 = sVar4;
      bVar11 = (&UNK_002d36c2)[lVar23];
      psVar24[1] = sVar2;
      sVar4 = sVar3 + (ushort)bVar9;
      psVar24[2] = sVar3;
      sVar2 = sVar4 + (ushort)bVar10;
      bVar9 = (&UNK_002d36c3)[lVar23];
      sVar3 = sVar2 + (ushort)bVar11;
      bVar10 = (&UNK_002d36c7)[lVar23];
      psVar24[3] = sVar4;
      bVar11 = (&UNK_002d36c4)[lVar23];
      psVar24[4] = sVar2;
      bVar12 = (&UNK_002d36c5)[lVar23];
      psVar24[5] = sVar3;
      sVar3 = sVar3 + (ushort)bVar9;
      bVar13 = (&UNK_002d36c6)[lVar23];
      sVar4 = sVar3 + (ushort)bVar11;
      sVar2 = sVar4 + (ushort)bVar12;
      bVar9 = (&DAT_002d36c8)[lVar23];
      psVar24[6] = sVar3;
      sVar3 = sVar2 + (ushort)bVar13;
      psVar24[7] = sVar4;
      sVar4 = sVar3 + (ushort)bVar10;
      psVar24[8] = sVar2;
      psVar24[9] = sVar3;
      psVar24[10] = sVar4;
      psVar24[0xb] = sVar4 + (ushort)bVar9;
      psVar24 = psVar24 + 0x17;
      lVar23 = lVar25;
    } while (lVar25 != 0xdb);
    DAT_0145d3c0 = malloc(0x803c);
    if ((DAT_0145d3c0 != (void *)0x0) &&
       (DAT_0145d3c8 = malloc(0x200f0), DAT_0145d3c8 != (void *)0x0)) {
      uVar21 = 1;
      do {
        dVar30 = pow((double)((uint)(uVar21 >> 2) & 0x3fffffff),1.3333333333333333);
        dVar31 = exp2((double)((uint)uVar21 & 3) * 0.25);
        dVar30 = frexp(dVar30 * dVar31,local_6b0);
        *(int *)((long)DAT_0145d3c8 + uVar21 * 4) = (int)(dVar30 * 2147483648.0 + 0.5);
        *(char *)((long)DAT_0145d3c0 + uVar21) = 'o' - (char)local_6b0[0];
        uVar21 = uVar21 + 1;
      } while (uVar21 != 0x803c);
      uVar29 = 0;
      do {
        uVar6 = uVar29 & 0xf;
        uVar14 = uVar29 >> 4;
        dVar30 = pow((double)uVar6,1.3333333333333333);
        dVar31 = exp2((double)(int)(uVar14 - 400) * 0.25 + 15.0 + 5.0);
        *(int *)(&DAT_0145d3d0 + (ulong)uVar6 * 4 + (ulong)uVar14 * 0x40) = (int)(dVar30 * dVar31);
        if (uVar6 == 1) {
          (&DAT_014653d0)[uVar14] = (int)(dVar30 * dVar31);
        }
        uVar29 = uVar29 + 1;
      } while (uVar29 != 0x2000);
      lVar23 = 0;
      piVar27 = &DAT_01465c28;
      do {
        if (lVar23 == 6) {
          iVar17 = 0x8000;
        }
        else {
          dVar30 = tan(((double)(int)lVar23 * 3.141592653589793) / 12.0);
          iVar17 = (int)(((float)dVar30 / ((float)dVar30 + 1.0)) * 32768.0 + 0.5);
        }
        (&DAT_01465bd0)[lVar23] = iVar17;
        lVar23 = lVar23 + 1;
        *piVar27 = iVar17;
        piVar27 = piVar27 + -1;
      } while (lVar23 != 7);
      uVar21 = 0;
      uVar26 = 1;
      puVar19 = &DAT_01465cd0;
      DAT_01465c0c = 0;
      uRam0000000001465bf4 = 0;
      _DAT_01465bec = 0;
      uRam0000000001465c04 = 0;
      _DAT_01465bfc = 0;
      uRam0000000001465c34 = 0;
      _DAT_01465c2c = 0;
      uRam0000000001465c44 = 0;
      _DAT_01465c3c = 0;
      DAT_01465c4c = 0;
      do {
        uVar22 = uVar21 & 1;
        uVar21 = uVar21 + 1;
        uVar29 = (uint)(uVar21 >> 1);
        puVar5 = puVar19 + uVar22 * 0x10;
        piVar27 = puVar19 + (uVar26 & 1) * 0x10;
        dVar30 = exp2((double)(int)-(uVar29 & 0x7fffffff) * 0.25);
        piVar27[-0x20] = (int)(dVar30 * 32768.0 + 0.5);
        puVar5[-0x20] = 0x8000;
        dVar30 = exp2((double)(int)(uVar29 * -2) * 0.25);
        puVar19 = puVar19 + 1;
        uVar26 = (ulong)((int)uVar26 + 1);
        *piVar27 = (int)(dVar30 * 32768.0 + 0.5);
        *puVar5 = 0x8000;
      } while (uVar21 != 0x10);
      _DAT_01465da8 = 0xaf2ae86128b856e1;
      _DAT_01465da0 = 0xebf19fa13cc6b740;
      _DAT_01465db8 = 0xb56ce881334a2901;
      _DAT_01465db0 = 0xf45b88c13eeea040;
      uVar21 = 0;
      _DAT_01465de8 = 0xbf1905a43f15b824;
      _DAT_01465de0 = 0xff175ee43ffe5940;
      _DAT_01465df8 = 0xbfc37def3fc3446f;
      _DAT_01465df0 = 0xffc3612f3fffe340;
      piVar27 = &DAT_01465e00;
      iVar17 = 0x13;
      _DAT_01465d88 = 0xa831564115f3aa41;
      _DAT_01465d80 = 0xdf12804136e12a00;
      _DAT_01465d98 = 0xa960aea11a3d9aa1;
      _DAT_01465d90 = 0xe1cf24a1386e7600;
      _DAT_01465dc8 = 0xba3beed939a90f59;
      _DAT_01465dc0 = 0xf9f27f193fb69040;
      _DAT_01465dd8 = 0xbd6e92a13d531121;
      _DAT_01465dd0 = 0xfd60d1e13ff23f40;
      do {
        iVar28 = (int)uVar21;
        dVar31 = sin((((double)iVar28 + 0.5) * 3.141592653589793) / 36.0);
        dVar30 = 1.0;
        if (0x11 < uVar21) {
          dVar30 = dVar31;
        }
        dVar32 = sin((((double)(iVar28 + -6) + 0.5) * 3.141592653589793) / 12.0);
        dVar35 = 1.0;
        if (uVar21 < 0x12) {
          dVar35 = dVar31;
        }
        dVar33 = sin((((double)(iVar28 + -0x12) + 0.5) * 3.141592653589793) / 12.0);
        dVar34 = cos(((double)iVar17 * 3.141592653589793) / 72.0);
        dVar34 = 0.5 / dVar34;
        if (uVar21 < 0x18) {
          dVar33 = dVar35;
        }
        dVar35 = 0.0;
        if (uVar21 < 0x1e) {
          dVar35 = dVar33;
        }
        iVar20 = (int)(dVar31 * dVar34 * 0.03125 * 4294967296.0 + 0.5);
        *piVar27 = iVar20;
        piVar27[0x24] = (int)(dVar34 * dVar35 * 0.03125 * 4294967296.0 + 0.5);
        if (iVar28 + (int)((uVar21 & 0xffffffff) / 3) * -3 == 1) {
          (&DAT_01465f20)[(uVar21 & 0xffffffff) / 3] = iVar20;
        }
        iVar17 = iVar17 + 2;
        if (0xb < uVar21) {
          dVar32 = dVar30;
        }
        bVar16 = 5 < uVar21;
        uVar21 = uVar21 + 1;
        dVar30 = 0.0;
        if (bVar16) {
          dVar30 = dVar32;
        }
        piVar27[0x6c] = (int)(dVar34 * dVar30 * 0.03125 * 4294967296.0 + 0.5);
        piVar27 = piVar27 + 1;
      } while (uVar21 != 0x24);
      DAT_01466044 = -DAT_01465e04;
      DAT_0146604c = -DAT_01465e0c;
      DAT_01466054 = -DAT_01465e14;
      DAT_0146605c = -DAT_01465e1c;
      DAT_01466040 = DAT_01465e00;
      DAT_01466048 = DAT_01465e08;
      DAT_01466050 = DAT_01465e10;
      DAT_01466058 = DAT_01465e18;
      DAT_01466084 = -DAT_01465e44;
      DAT_0146608c = -DAT_01465e4c;
      DAT_01466094 = -DAT_01465e54;
      DAT_0146609c = -DAT_01465e5c;
      DAT_01466080 = DAT_01465e40;
      DAT_01466088 = DAT_01465e48;
      DAT_01466090 = DAT_01465e50;
      DAT_01466098 = DAT_01465e58;
      DAT_014660a4 = -DAT_01465e64;
      DAT_014660ac = -DAT_01465e6c;
      DAT_014660b4 = -DAT_01465e74;
      DAT_014660bc = -DAT_01465e7c;
      DAT_01466064 = -DAT_01465e24;
      DAT_0146606c = -DAT_01465e2c;
      DAT_01466074 = -DAT_01465e34;
      DAT_0146607c = -DAT_01465e3c;
      DAT_014660a0 = DAT_01465e60;
      DAT_014660a8 = DAT_01465e68;
      DAT_014660b0 = DAT_01465e70;
      DAT_014660b8 = DAT_01465e78;
      DAT_014660c4 = -DAT_01465e84;
      DAT_01466060 = DAT_01465e20;
      DAT_01466068 = DAT_01465e28;
      DAT_01466070 = DAT_01465e30;
      DAT_01466078 = DAT_01465e38;
      DAT_014660d4 = -DAT_01465e94;
      DAT_014660dc = -DAT_01465e9c;
      DAT_014660e4 = -DAT_01465ea4;
      DAT_014660ec = -DAT_01465eac;
      DAT_014660c0 = DAT_01465e80;
      DAT_014660cc = -DAT_01465e8c;
      DAT_014660c8 = DAT_01465e88;
      DAT_014660d0 = DAT_01465e90;
      DAT_014660d8 = DAT_01465e98;
      DAT_014660e0 = DAT_01465ea0;
      DAT_014660e8 = DAT_01465ea8;
      DAT_014660f4 = -DAT_01465eb4;
      DAT_014660fc = -DAT_01465ebc;
      DAT_01466104 = -DAT_01465ec4;
      DAT_0146610c = -DAT_01465ecc;
      DAT_01466114 = -DAT_01465ed4;
      DAT_0146611c = -DAT_01465edc;
      DAT_01466124 = -DAT_01465ee4;
      DAT_0146612c = -DAT_01465eec;
      DAT_014660f0 = DAT_01465eb0;
      DAT_014660f8 = DAT_01465eb8;
      DAT_01466100 = DAT_01465ec0;
      DAT_01466108 = DAT_01465ec8;
      DAT_01466110 = DAT_01465ed0;
      DAT_01466118 = DAT_01465ed8;
      DAT_01466120 = DAT_01465ee0;
      DAT_01466128 = DAT_01465ee8;
      DAT_01466134 = -DAT_01465ef4;
      DAT_0146613c = -DAT_01465efc;
      DAT_01466144 = -DAT_01465f04;
      DAT_0146614c = -DAT_01465f0c;
      DAT_01466164 = -DAT_01465f24;
      DAT_0146616c = -DAT_01465f2c;
      DAT_01466174 = -DAT_01465f34;
      DAT_0146617c = -DAT_01465f3c;
      DAT_01466130 = DAT_01465ef0;
      DAT_01466138 = DAT_01465ef8;
      DAT_01466140 = DAT_01465f00;
      DAT_01466148 = DAT_01465f08;
      DAT_01466160 = DAT_01465f20;
      DAT_01466168 = DAT_01465f28;
      DAT_01466170 = DAT_01465f30;
      DAT_01466178 = DAT_01465f38;
      DAT_01466184 = -DAT_01465f44;
      DAT_0146618c = -DAT_01465f4c;
      DAT_01466194 = -DAT_01465f54;
      DAT_0146619c = -DAT_01465f5c;
      DAT_014661a4 = -DAT_01465f64;
      DAT_014661ac = -DAT_01465f6c;
      DAT_014661b4 = -DAT_01465f74;
      DAT_014661bc = -DAT_01465f7c;
      DAT_01466180 = DAT_01465f40;
      DAT_01466188 = DAT_01465f48;
      DAT_01466190 = DAT_01465f50;
      DAT_01466198 = DAT_01465f58;
      DAT_014661c4 = -DAT_01465f84;
      DAT_014661cc = -DAT_01465f8c;
      DAT_014661d4 = -DAT_01465f94;
      DAT_014661dc = -DAT_01465f9c;
      DAT_014661a0 = DAT_01465f60;
      DAT_014661a8 = DAT_01465f68;
      DAT_014661b0 = DAT_01465f70;
      DAT_014661b8 = DAT_01465f78;
      DAT_014661c0 = DAT_01465f80;
      DAT_014661c8 = DAT_01465f88;
      DAT_014661d0 = DAT_01465f90;
      DAT_014661d8 = DAT_01465f98;
      DAT_01466154 = -DAT_01465f14;
      DAT_0146615c = -DAT_01465f1c;
      DAT_01466150 = DAT_01465f10;
      DAT_01466158 = DAT_01465f18;
      DAT_014661e0 = DAT_01465fa0;
      DAT_014661e4 = -DAT_01465fa4;
      DAT_014661ec = -DAT_01465fac;
      DAT_014661e8 = DAT_01465fa8;
      DAT_014661f4 = -DAT_01465fb4;
      DAT_014661fc = -DAT_01465fbc;
      DAT_01466204 = -DAT_01465fc4;
      DAT_0146620c = -DAT_01465fcc;
      DAT_014661f0 = DAT_01465fb0;
      DAT_014661f8 = DAT_01465fb8;
      DAT_01466200 = DAT_01465fc0;
      DAT_01466208 = DAT_01465fc8;
      DAT_01466214 = -DAT_01465fd4;
      DAT_0146621c = -DAT_01465fdc;
      DAT_01466224 = -DAT_01465fe4;
      DAT_0146622c = -DAT_01465fec;
      DAT_01466234 = -DAT_01465ff4;
      DAT_0146623c = -DAT_01465ffc;
      DAT_01466244 = -DAT_01466004;
      DAT_0146624c = -DAT_0146600c;
      DAT_01466210 = DAT_01465fd0;
      DAT_01466218 = DAT_01465fd8;
      DAT_01466220 = DAT_01465fe0;
      DAT_01466228 = DAT_01465fe8;
      DAT_01466230 = DAT_01465ff0;
      DAT_01466238 = DAT_01465ff8;
      DAT_01466240 = DAT_01466000;
      DAT_01466248 = DAT_01466008;
      DAT_01466254 = -DAT_01466014;
      DAT_0146625c = -DAT_0146601c;
      DAT_01466264 = -DAT_01466024;
      DAT_0146626c = -DAT_0146602c;
      DAT_01466274 = -DAT_01466034;
      DAT_01466270 = DAT_01466030;
      DAT_0146627c = -DAT_0146603c;
      DAT_01466278 = DAT_01466038;
      DAT_01466250 = DAT_01466010;
      DAT_01466258 = DAT_01466018;
      DAT_01466260 = DAT_01466020;
      DAT_01466268 = DAT_01466028;
      DAT_0145cc68 = 1;
    }
  }
  return pvVar18;
}


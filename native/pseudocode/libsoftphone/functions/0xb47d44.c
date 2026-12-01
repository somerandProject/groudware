// rea decompile_all
// name: FUN_00b47d44
// address: 0xb47d44
// body: available
// range: 0xb47d44-0xb4c1df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b47d44(void *param_1,long param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  short *psVar2;
  long *plVar3;
  uint *puVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  short *psVar9;
  int *piVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  char cVar16;
  byte bVar17;
  byte bVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  bool bVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined2 *puVar43;
  undefined2 *puVar44;
  undefined8 *puVar45;
  ulong uVar46;
  uint *puVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  undefined2 *puVar52;
  long lVar53;
  long lVar54;
  int iVar55;
  int *piVar56;
  uint uVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int *piVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  long lVar68;
  int iVar69;
  ulong uVar70;
  undefined4 *puVar71;
  int iVar72;
  int iVar73;
  long lVar74;
  long lVar75;
  byte bVar76;
  uint uVar77;
  int iVar78;
  int iVar79;
  int iVar80;
  uint uVar81;
  int iVar82;
  undefined *puVar83;
  int *piVar84;
  uint uVar85;
  int iVar86;
  uint uVar87;
  long lVar88;
  long lVar89;
  long lVar90;
  long lVar91;
  long lVar92;
  int *piVar93;
  int iVar94;
  int iVar95;
  long lVar96;
  long lVar97;
  long lVar98;
  long lVar99;
  unkbyte10 *pVar100;
  unkbyte10 *pVar101;
  int iVar102;
  undefined8 uVar103;
  uint *puVar104;
  int *piVar105;
  int iVar106;
  undefined4 uVar107;
  int iVar108;
  undefined1 *puVar109;
  int *piVar110;
  uint *puVar111;
  long lVar112;
  ulong uVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  uint uVar121;
  ulong uVar122;
  int iVar123;
  int iVar124;
  uint uVar125;
  long lVar126;
  uint *puVar127;
  int iVar128;
  int iVar129;
  undefined1 (*pauVar130) [16];
  void *pvVar131;
  long lVar132;
  int iVar133;
  long lVar134;
  long lVar135;
  long lVar136;
  undefined4 *puVar137;
  int iVar138;
  ulong uVar139;
  long lVar140;
  int iVar141;
  long lVar142;
  int iVar143;
  ulong uVar144;
  ulong uVar145;
  ulong uVar146;
  ulong uVar147;
  undefined1 uVar148;
  undefined1 uVar149;
  undefined1 uVar150;
  undefined2 uVar151;
  undefined2 uVar152;
  undefined2 uVar153;
  undefined2 uVar154;
  undefined8 uVar155;
  undefined1 auVar157 [16];
  long lVar156;
  long lVar159;
  undefined1 auVar158 [16];
  int iVar160;
  int iVar161;
  int iVar162;
  int iVar163;
  int iVar164;
  undefined8 uVar165;
  undefined1 auVar166 [16];
  undefined8 uVar167;
  undefined8 uVar168;
  undefined8 uVar169;
  undefined8 uVar170;
  int *local_a80;
  int *local_a70;
  int *local_a68;
  undefined1 *local_a60;
  undefined *local_a58;
  undefined4 *local_a50;
  ulong local_a38;
  int *local_a18;
  void *local_a10;
  int *local_a08;
  int *local_9f8;
  undefined4 *local_998;
  undefined1 *local_980;
  uint local_978 [5];
  undefined4 uStack_964;
  int local_960;
  int iStack_95c;
  undefined4 uStack_958;
  int iStack_954;
  int local_950;
  int iStack_94c;
  undefined4 uStack_948;
  int iStack_944;
  int local_940;
  int iStack_93c;
  int iStack_938;
  int iStack_934;
  
  iVar73 = CONCAT22(uStack_948._2_2_,(undefined2)uStack_948);
  iVar82 = CONCAT22(uStack_958._2_2_,(undefined2)uStack_958);
  uVar85 = param_4 - 4;
  lVar96 = 0;
  if (3 < param_4) {
    lVar96 = param_3 + 4;
  }
  iVar51 = 0;
  if (3 < param_4) {
    iVar51 = uVar85 * 8;
  }
  uVar77 = 0;
  if (3 < param_4) {
    uVar77 = uVar85;
  }
  bVar37 = *(int *)((long)param_1 + 0x428) != 0;
  plVar3 = (long *)((long)param_1 + 0x438);
  uVar57 = (uint)bVar37 << 4;
  *(long *)((long)param_1 + 0x438) = lVar96;
  *(int *)((long)param_1 + 0x44c) = iVar51;
  pbVar8 = (byte *)(lVar96 + (ulong)bVar37 * 2);
  *(ulong *)((long)param_1 + 0x440) = lVar96 + (ulong)uVar77;
  *(uint *)((long)param_1 + 0x448) = uVar57;
  iVar51 = *(int *)((long)param_1 + 0x474);
  puVar4 = (uint *)((long)param_1 + 0x448);
  bVar76 = *pbVar8;
  uVar77 = (uint)bVar76;
  if (iVar51 == 0) {
    uVar81 = *(uint *)((long)param_1 + 0x468);
    uVar70 = (ulong)uVar81;
    uVar121 = 0xc;
    if (uVar81 != 2) {
      uVar121 = 0xe;
    }
    uVar121 = uVar121 | uVar57;
    uVar77 = ((uint)bVar76 << 0x18 | (uint)pbVar8[1] << 0x10) >> 0x17;
    *(uint *)((long)param_1 + 0x448) = uVar121;
    if (0 < (int)uVar81) {
      puVar109 = &DAT_01466280;
      uVar139 = uVar70;
      do {
        *puVar109 = 0;
        uVar81 = uVar121 >> 3;
        uVar57 = uVar121 & 6;
        uVar121 = uVar121 + 4;
        uVar139 = uVar139 - 1;
        uVar81 = *(uint *)(lVar96 + (ulong)uVar81);
        *puVar4 = uVar121;
        uVar81 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
        puVar109[0x974] = (byte)(((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)uVar57) >> 0x1c);
        puVar109 = puVar109 + 0x12e8;
      } while (uVar139 != 0);
    }
    lVar96 = 2;
  }
  else {
    uVar70 = (ulong)*(uint *)((long)param_1 + 0x468);
    lVar96 = 1;
    uVar121 = (uVar57 | 8) + *(uint *)((long)param_1 + 0x468);
    *(uint *)((long)param_1 + 0x448) = uVar121;
  }
  lVar88 = 0;
  puVar71 = &DAT_014662c8;
  do {
    if (0 < (int)uVar70) {
      lVar74 = 0;
      lVar135 = *(long *)((long)param_1 + 0x438);
      puVar137 = puVar71;
      do {
        uVar57 = *(uint *)(lVar135 + ((int)uVar121 >> 3));
        uVar81 = (uVar57 & 0xff00ff00) >> 8 | (uVar57 & 0xff00ff) << 8;
        uVar57 = uVar121 + 0xc;
        *(uint *)((long)param_1 + 0x448) = uVar57;
        puVar137[-0x11] = ((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)(uVar121 & 7)) >> 0x14;
        uVar81 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
        uVar87 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
        uVar81 = uVar121 + 0x15;
        *(uint *)((long)param_1 + 0x448) = uVar81;
        puVar137[-0x10] = ((uVar87 >> 0x10 | uVar87 << 0x10) << (ulong)(uVar57 & 7)) >> 0x17;
        uVar57 = *(uint *)(lVar135 + ((int)uVar81 >> 3));
        uVar87 = (uVar57 & 0xff00ff00) >> 8 | (uVar57 & 0xff00ff) << 8;
        uVar57 = uVar121 + 0x1d;
        uVar81 = ((uVar87 >> 0x10 | uVar87 << 0x10) << (ulong)(uVar81 & 7)) >> 0x18;
        *(uint *)((long)param_1 + 0x448) = uVar57;
        puVar137[-0xf] = uVar81;
        if ((*(uint *)((long)param_1 + 0x470) & 3) == 2) {
          puVar137[-0xf] = uVar81 - 2;
        }
        uVar81 = 0x1c;
        if (iVar51 != 0) {
          uVar81 = 0x17;
        }
        iVar55 = 0x21;
        if (iVar51 != 0) {
          iVar55 = 0x26;
        }
        uVar87 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
        *puVar4 = iVar55 + uVar121;
        uVar121 = (uVar87 & 0xff00ff00) >> 8 | (uVar87 & 0xff00ff) << 8;
        puVar137[-0xe] =
             ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> (ulong)uVar81;
        uVar121 = *puVar4;
        uVar57 = *(uint *)(lVar135 + ((int)uVar121 >> 3));
        uVar81 = (uVar57 & 0xff00ff00) >> 8 | (uVar57 & 0xff00ff) << 8;
        uVar57 = uVar121 + 1;
        *puVar4 = uVar57;
        if ((int)((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)(uVar121 & 7)) < 0) {
          uVar81 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          uVar81 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
          uVar81 = (uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)(uVar57 & 7);
          uVar57 = uVar121 + 3;
          uVar87 = uVar81 >> 0x1e;
          *puVar4 = uVar57;
          *(byte *)(puVar137 + -0xd) = (byte)(uVar81 >> 0x1e);
          if (uVar87 == 0) goto LAB_00b48330;
          uVar81 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          uVar125 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
          uVar81 = uVar121 + 4;
          *puVar4 = uVar81;
          *(byte *)((long)puVar137 + -0x33) =
               (byte)(((uVar125 >> 0x10 | uVar125 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1f);
          uVar57 = *(uint *)(lVar135 + ((int)uVar81 >> 3));
          *puVar4 = uVar121 + 9;
          uVar57 = (uVar57 & 0xff00ff00) >> 8 | (uVar57 & 0xff00ff) << 8;
          puVar137[-0xc] = ((uVar57 >> 0x10 | uVar57 << 0x10) << (ulong)(uVar81 & 7)) >> 0x1b;
          uVar57 = *puVar4;
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *puVar4 = uVar57 + 5;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-0xb] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1b;
          uVar57 = *puVar4;
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *puVar4 = uVar57 + 3;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-9] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1d;
          uVar57 = *puVar4;
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *puVar4 = uVar57 + 3;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-8] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1d;
          uVar57 = *puVar4;
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *puVar4 = uVar57 + 3;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-7] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1d;
          if ((uVar87 == 2) || (*(int *)((long)param_1 + 0x430) < 3)) {
            uVar57 = 0x12;
            uVar121 = 0x120;
          }
          else {
            uVar121 = 0x120;
            uVar57 = 0x36;
            if (*(int *)((long)param_1 + 0x430) != 8) {
              uVar57 = 0x1b;
            }
          }
        }
        else {
          *(undefined2 *)(puVar137 + -0xd) = 0;
          uVar81 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *(uint *)((long)param_1 + 0x448) = uVar121 + 6;
          uVar121 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
          puVar137[-0xc] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1b;
          uVar57 = *(uint *)((long)param_1 + 0x448);
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *(uint *)((long)param_1 + 0x448) = uVar57 + 5;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-0xb] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1b;
          uVar57 = *(uint *)((long)param_1 + 0x448);
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          *(uint *)((long)param_1 + 0x448) = uVar57 + 5;
          uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          puVar137[-10] = ((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1b;
          uVar57 = *(uint *)((long)param_1 + 0x448);
          uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
          uVar81 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
          uVar121 = uVar57 + 4;
          uVar81 = ((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1c;
          *(uint *)((long)param_1 + 0x448) = uVar121;
          uVar87 = *(uint *)(lVar135 + ((int)uVar121 >> 3));
          *(uint *)((long)param_1 + 0x448) = uVar57 + 7;
          uVar87 = (uVar87 & 0xff00ff00) >> 8 | (uVar87 & 0xff00ff) << 8;
          uVar57 = (uint)((ushort)(&DAT_0145d220)
                                  [(long)*(int *)((long)param_1 + 0x430) * 0x17 +
                                   (ulong)(uVar81 + 1)] >> 1);
          uVar81 = uVar81 + (((uVar87 >> 0x10 | uVar87 << 0x10) << (ulong)(uVar121 & 7)) >> 0x1d);
          puVar137[-5] = uVar57;
          if (0x13 < uVar81) {
            uVar81 = 0x14;
          }
          uVar121 = (uint)((ushort)(&DAT_0145d220)
                                   [(long)*(int *)((long)param_1 + 0x430) * 0x17 +
                                    (ulong)(uVar81 + 2)] >> 1);
        }
        uVar87 = puVar137[-0x10];
        uVar81 = uVar87;
        if ((int)uVar57 <= (int)uVar87) {
          uVar81 = uVar57;
        }
        puVar137[-5] = uVar81;
        uVar165 = NEON_smin(CONCAT44(uVar87,uVar87),CONCAT44(0x120,uVar121),4);
        *(ulong *)(puVar137 + -4) =
             CONCAT44((int)((ulong)uVar165 >> 0x20) - (int)uVar165,(int)uVar165 - uVar81);
        if (*(char *)(puVar137 + -0xd) == '\x02') {
          if (*(char *)((long)puVar137 + -0x33) == '\0') {
            puVar137[-1] = 0;
            *puVar137 = 0;
          }
          else {
            iVar51 = *(int *)((long)param_1 + 0x430);
            if (iVar51 < 3) {
              *puVar137 = 8;
            }
            else if (iVar51 == 8) {
              *puVar137 = 4;
            }
            else {
              *puVar137 = 6;
            }
            uVar107 = 2;
            if (iVar51 != 8) {
              uVar107 = 3;
            }
            puVar137[-1] = uVar107;
          }
        }
        else {
          *(undefined8 *)(puVar137 + -1) = 0x160000000d;
        }
        puVar137[-2] = 0;
        iVar51 = *(int *)((long)param_1 + 0x474);
        uVar57 = *(uint *)((long)param_1 + 0x448);
        if (iVar51 == 0) {
          iVar55 = (int)uVar57 >> 3;
          uVar121 = uVar57 & 7;
          uVar57 = uVar57 + 1;
          uVar81 = *(uint *)(lVar135 + iVar55);
          *puVar4 = uVar57;
          uVar81 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
          puVar137[-2] = ((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)uVar121) >> 0x1f;
        }
        lVar74 = lVar74 + 1;
        uVar121 = *(uint *)(lVar135 + ((int)uVar57 >> 3));
        uVar87 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
        uVar81 = uVar57 + 1;
        uVar121 = uVar57 + 2;
        *(uint *)((long)param_1 + 0x448) = uVar81;
        *(byte *)(puVar137 + -6) =
             (byte)(((uVar87 >> 0x10 | uVar87 << 0x10) << (ulong)(uVar57 & 7)) >> 0x1f);
        uVar57 = *(uint *)(lVar135 + ((int)uVar81 >> 3));
        *(uint *)((long)param_1 + 0x448) = uVar121;
        uVar57 = (uVar57 & 0xff00ff00) >> 8 | (uVar57 & 0xff00ff) << 8;
        *(byte *)((long)puVar137 + -0x17) =
             (byte)(((uVar57 >> 0x10 | uVar57 << 0x10) << (ulong)(uVar81 & 7)) >> 0x1f);
        puVar137 = puVar137 + 0x4ba;
        uVar70 = (ulong)*(int *)((long)param_1 + 0x468);
      } while (lVar74 < (long)uVar70);
    }
    lVar88 = lVar88 + 1;
    puVar71 = puVar71 + 0x25d;
  } while (lVar88 != lVar96);
  puVar45 = (undefined8 *)(*(long *)((long)param_1 + 0x438) + (long)((int)uVar121 >> 3));
  uVar57 = *(uint *)((long)param_1 + 0x418);
  if ((int)*(uint *)((long)param_1 + 0x418) < (int)uVar77) {
    *(uint *)((long)param_1 + 0x418) = uVar77;
    uVar57 = uVar77;
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)(int)uVar57);
  uVar103 = puVar45[1];
  uVar165 = *puVar45;
  plVar5 = (long *)((long)param_1 + 0x450);
  puVar1[2] = puVar45[2];
  puVar1[1] = uVar103;
  *puVar1 = uVar165;
  lVar88 = 0;
  uVar103 = *(undefined8 *)((long)param_1 + 0x448);
  *(uint *)((long)param_1 + 0x44c) = uVar77 << 3;
  uVar165 = *(undefined8 *)((long)param_1 + 0x440);
  lVar135 = *plVar3;
  lVar74 = (long)param_1 + (long)*(int *)((long)param_1 + 0x418);
  *(undefined4 *)((long)param_1 + 0x448) = 0;
  *(long *)((long)param_1 + 0x440) = lVar74;
  local_a68 = (int *)((long)param_1 + 0x1480);
  *(ulong *)((long)param_1 + 0x438) = lVar74 - (ulong)uVar77;
  local_a70 = (int *)((long)param_1 + 0x1880);
  *(undefined8 *)((long)param_1 + 0x458) = uVar165;
  *(long *)((long)param_1 + 0x450) = lVar135;
  *(undefined8 *)((long)param_1 + 0x460) = uVar103;
  uVar70 = (ulong)*(uint *)((long)param_1 + 0x468);
  local_a60 = &DAT_014662cc;
  local_a58 = &DAT_014675dc;
  local_a50 = &DAT_014662f4;
  local_a80 = (int *)&DAT_01466358;
  do {
    if (0 < (int)uVar70) {
      lVar74 = 0;
      uVar77 = *puVar4;
      local_998 = local_a50;
      local_980 = local_a60;
      uStack_958 = iVar82;
      uStack_948 = iVar73;
      do {
        if (*(int *)((long)param_1 + 0x474) == 0) {
          lVar135 = lVar88 * 0x974 + lVar74 * 0x12e8;
          iVar73 = *(int *)(&DAT_01466280 + lVar135 + 0x10);
          uVar121 = (uint)(byte)(&DAT_002d13dc)[iVar73];
          uVar57 = (uint)(byte)(&DAT_002d13ec)[iVar73];
          if ((&DAT_01466280)[lVar135 + 0x14] == '\x02') {
            uVar81 = 0x11;
            if ((&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974] == '\0') {
              uVar81 = 0x12;
            }
            uVar70 = (ulong)uVar81;
            if (uVar121 == 0) {
              memset(&DAT_014662cc + lVar74 * 0x12e8 + lVar88 * 0x974,0,uVar70);
            }
            else {
              lVar135 = 0;
              uVar81 = uVar77;
              while( true ) {
                uVar87 = *(uint *)(*plVar3 + (long)((int)uVar81 >> 3));
                uVar87 = (uVar87 & 0xff00ff00) >> 8 | (uVar87 & 0xff00ff) << 8;
                *puVar4 = uVar81 + uVar121;
                local_980[lVar135] =
                     (char)(((uVar87 >> 0x10 | uVar87 << 0x10) << (ulong)(uVar81 & 7)) >>
                           (ulong)(0x20 - uVar121 & 0x1f));
                if (uVar70 - 1 == lVar135) break;
                uVar81 = *puVar4;
                lVar135 = lVar135 + 1;
              }
            }
            if (uVar57 == 0) {
              lVar135 = uVar70 + lVar88 * 0x974 + lVar74 * 0x12e8;
              *(undefined8 *)(&DAT_01466280 + lVar135 + 0x54) = 0;
              *(undefined8 *)(&DAT_01466280 + lVar135 + 0x4c) = 0;
              *(undefined8 *)(&DAT_01466280 + lVar135 + 0x59) = 0;
            }
            else {
              lVar135 = 0;
              do {
                uVar121 = *puVar4;
                uVar81 = *(uint *)(*plVar3 + (long)((int)uVar121 >> 3));
                uVar81 = (uVar81 & 0xff00ff00) >> 8 | (uVar81 & 0xff00ff) << 8;
                *puVar4 = uVar121 + uVar57;
                local_980[lVar135 + uVar70] =
                     (char)(((uVar81 >> 0x10 | uVar81 << 0x10) << (ulong)(uVar121 & 7)) >>
                           (ulong)(0x20 - uVar57 & 0x1f));
                lVar135 = lVar135 + 1;
              } while ((int)lVar135 != 0x12);
              *(undefined1 *)((long)(local_980 + lVar135 + uVar70) + 2) = 0;
              *(undefined2 *)(local_980 + lVar135 + uVar70) = 0;
            }
          }
          else {
            uVar70 = 0;
            uVar81 = 0;
            do {
              uVar87 = 5;
              if (uVar81 == 0) {
                uVar87 = 6;
              }
              iVar73 = (int)uVar70;
              if ((((uint)(byte)(&DAT_01466280)[lVar88 * 0x974 + lVar74 * 0x12e8] <<
                   (ulong)(uVar81 & 0x1f)) >> 3 & 1) == 0) {
                uVar125 = uVar121;
                if (1 < uVar81) {
                  uVar125 = uVar57;
                }
                if (uVar125 == 0) {
                  memset(&DAT_014662cc + lVar74 * 0x12e8 + lVar88 * 0x974 + (long)iVar73,0,
                         (ulong)uVar87);
                  uVar70 = (ulong)(uVar87 + iVar73);
                }
                else {
                  uVar87 = *puVar4;
                  uVar49 = -uVar125;
                  uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                  *puVar4 = uVar87 + uVar125;
                  lVar136 = (long)iVar73;
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  lVar135 = lVar136 + lVar88 * 0x974 + lVar74 * 0x12e8;
                  (&DAT_01466280)[lVar135 + 0x4c] =
                       (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                             (ulong)(uVar49 & 0x1f));
                  uVar87 = *puVar4;
                  uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  *puVar4 = uVar87 + uVar125;
                  (&DAT_01466280)[lVar135 + 0x4d] =
                       (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                             (ulong)(uVar49 & 0x1f));
                  uVar87 = *puVar4;
                  uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  *puVar4 = uVar87 + uVar125;
                  (&DAT_01466280)[lVar135 + 0x4e] =
                       (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                             (ulong)(uVar49 & 0x1f));
                  uVar87 = *puVar4;
                  uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  *puVar4 = uVar87 + uVar125;
                  (&DAT_01466280)[lVar135 + 0x4f] =
                       (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                             (ulong)(uVar49 & 0x1f));
                  uVar87 = *puVar4;
                  uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                  *puVar4 = uVar87 + uVar125;
                  (&DAT_01466280)[lVar135 + 0x50] =
                       (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                             (ulong)(uVar49 & 0x1f));
                  uVar70 = lVar136 + 5U;
                  if (uVar81 == 0) {
                    uVar87 = *puVar4;
                    uVar70 = lVar136 + 6;
                    uVar11 = *(uint *)(*plVar3 + (long)((int)uVar87 >> 3));
                    *puVar4 = uVar87 + uVar125;
                    uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
                    (&DAT_014662cc)[lVar74 * 0x12e8 + lVar88 * 0x974 + lVar136 + 5U] =
                         (char)(((uVar11 >> 0x10 | uVar11 << 0x10) << (ulong)(uVar87 & 7)) >>
                               (ulong)(0x20 - uVar125 & 0x1f));
                  }
                }
              }
              else {
                lVar135 = lVar74 * 0x12e8;
                lVar136 = (long)iVar73;
                lVar142 = lVar135 + lVar88 * 0x974;
                uVar70 = lVar136 + 5;
                uVar148 = (&DAT_014662cc)[lVar136 + 2 + lVar135];
                uVar151 = *(undefined2 *)(&DAT_014662cc + lVar136 + 3 + lVar135);
                *(undefined2 *)(&DAT_014662cc + lVar136 + lVar142) =
                     *(undefined2 *)(&DAT_014662cc + lVar136 + lVar135);
                (&DAT_014662cc)[lVar136 + 2 + lVar142] = uVar148;
                *(undefined2 *)(&DAT_014662cc + lVar136 + 3 + lVar142) = uVar151;
                if (uVar81 == 0) {
                  (&DAT_01466280)[uVar70 + lVar88 * 0x974 + lVar74 * 0x12e8 + 0x4c] =
                       (&DAT_01466280)[uVar70 + lVar74 * 0x12e8 + 0x4c];
                  uVar70 = lVar136 + 6;
                }
              }
              uVar81 = uVar81 + 1;
            } while (uVar81 != 4);
            (&DAT_014662cc)[lVar74 * 0x12e8 + lVar88 * 0x974 + (long)(int)uVar70] = 0;
          }
        }
        else {
          if ((&DAT_01466294)[lVar74 * 0x12e8 + lVar88 * 0x974] == '\x02') {
            lVar135 = 1;
            if ((&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974] != '\0') {
              lVar135 = 2;
            }
          }
          else {
            lVar135 = 0;
          }
          uVar57 = (&DAT_01466290)[lVar88 * 0x25d + lVar74 * 0x4ba];
          if (((*(byte *)((long)param_1 + 0x470) & 1) == 0) || (lVar74 != 1)) {
            if ((int)uVar57 < 400) {
              uVar121 = uVar57 + 3;
              if (-1 < (int)uVar57) {
                uVar121 = uVar57;
              }
              uVar81 = uVar57 + 0xf;
              if (-1 < (int)uVar57) {
                uVar81 = uVar57;
              }
              lVar136 = 0;
              local_978[0] = (int)uVar57 / 0x50;
              local_978[1] = ((int)uVar81 >> 4) % 5;
              local_978[3] = (int)uVar57 % 4;
              local_978[2] = ((int)uVar121 >> 2) % 4;
              goto LAB_00b4993c;
            }
            if (uVar57 < 500) {
              local_978[3] = 0;
              lVar136 = 1;
              local_978[1] = (uVar57 + 0x70 >> 2 & 0x3f) % 5;
              uVar70 = (ulong)((uVar57 + 0x70 & 0xff) / 0x14);
              local_978[2] = uVar57 & 3;
              goto LAB_00b49c6c;
            }
            uVar57 = uVar57 - 500;
            lVar136 = 2;
            local_978[2] = 0;
            local_978[3] = 0;
            uVar70 = (ulong)uVar57 / 3;
            local_978[1] = uVar57 % 3;
            local_978[0] = uVar57 / 3;
            (&DAT_014662c0)[lVar88 * 0x25d + lVar74 * 0x4ba] = 1;
          }
          else {
            iVar73 = (int)uVar57 >> 1;
            if ((int)uVar57 < 0x168) {
              lVar136 = 3;
              local_978[3] = 0;
              local_978[1] = (iVar73 / 6) % 6;
              local_978[0] = iVar73 / 0x24;
              local_978[2] = iVar73 % 6;
LAB_00b4993c:
              uVar70 = (ulong)local_978[0];
            }
            else {
              if (uVar57 < 0x1e8) {
                iVar51 = iVar73 + -0xb4;
                iVar82 = iVar73 + -0xb1;
                if (-1 < iVar51) {
                  iVar82 = iVar51;
                }
                local_978[3] = 0;
                iVar73 = iVar73 + -0xa5;
                if (-1 < iVar51) {
                  iVar73 = iVar51;
                }
                local_978[1] = (iVar82 >> 2) % 4;
                uVar70 = (ulong)(uint)(iVar73 >> 4);
                lVar136 = 4;
                local_978[2] = iVar51 % 4;
              }
              else {
                lVar136 = 5;
                local_978[2] = 0;
                local_978[3] = 0;
                uVar70 = (ulong)(uint)((iVar73 + -0xf4) / 3);
                local_978[1] = (iVar73 + -0xf4) % 3;
              }
LAB_00b49c6c:
              local_978[3] = 0;
              local_978[0] = (int)uVar70;
            }
          }
          lVar142 = 0;
          iVar73 = 0;
          while( true ) {
            bVar76 = (&DAT_002d47f8)[lVar142 + lVar135 * 4 + lVar136 * 0xc];
            uVar139 = (ulong)bVar76;
            iVar82 = (int)uVar70;
            if (iVar82 == 0) {
              memset(&DAT_014662cc + lVar74 * 0x12e8 + lVar88 * 0x974 + (long)iVar73,0,uVar139);
              iVar73 = iVar73 + (uint)bVar76;
            }
            else if (bVar76 != 0) {
              puVar109 = local_980 + iVar73;
              do {
                uVar57 = *puVar4;
                iVar73 = iVar73 + 1;
                uVar81 = (int)uVar139 - 1;
                uVar139 = (ulong)uVar81;
                uVar121 = *(uint *)(*plVar3 + (long)((int)uVar57 >> 3));
                uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
                *puVar4 = uVar57 + iVar82;
                *puVar109 = (char)(((uVar121 >> 0x10 | uVar121 << 0x10) << (ulong)(uVar57 & 7)) >>
                                  (ulong)(0x20U - iVar82 & 0x1f));
                puVar109 = puVar109 + 1;
              } while (uVar81 != 0);
            }
            lVar142 = lVar142 + 1;
            if (lVar142 == 4) break;
            uVar70 = (ulong)local_978[lVar142];
          }
          memset(&DAT_014662cc + lVar74 * 0x12e8 + lVar88 * 0x974 + (long)iVar73,0,
                 (long)(0x28 - iVar73));
        }
        puVar43 = &DAT_01468850;
        lVar135 = lVar88 * 0x974 + lVar74 * 0x12e8;
        uVar121 = *(uint *)(&DAT_01466280 + lVar135 + 0x48);
        uVar70 = (ulong)uVar121;
        iVar82 = *(int *)(&DAT_01466280 + lVar135 + 0xc) + -0xd2;
        uVar57 = (byte)(&DAT_01466280)[lVar135 + 0x30] + 1;
        iVar73 = *(int *)((long)param_1 + 0x430);
        if (0 < (int)uVar121) {
          uVar139 = 0;
          iVar51 = *(int *)(&DAT_01466280 + lVar135 + 0x40);
          do {
            bVar76 = (&DAT_002d36c8)[uVar139 + (long)iVar73 * 0x16];
            uVar121 = (uint)bVar76;
            if (bVar76 != 0) {
              uVar81 = bVar76 - 1;
              iVar55 = (iVar82 - ((uint)(byte)(&DAT_002d4840)[uVar139 + (long)iVar51 * 0x16] +
                                  (uint)(byte)(&DAT_014662cc)
                                              [lVar74 * 0x12e8 + lVar88 * 0x974 + uVar139] <<
                                 (ulong)(uVar57 & 0x1f))) + 400;
              uVar151 = (undefined2)iVar55;
              if (uVar81 < 0xf) {
                puVar44 = puVar43;
              }
              else {
                uVar113 = (ulong)uVar81 + 1;
                uVar148 = (undefined1)iVar55;
                uVar149 = (undefined1)((uint)iVar55 >> 8);
                uVar122 = uVar113 & 0x1fffffff0;
                uVar121 = uVar121 - (int)uVar122;
                puVar44 = puVar43 + uVar122;
                puVar45 = (undefined8 *)(puVar43 + 8);
                uVar46 = uVar122;
                do {
                  puVar45[-1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  puVar45[-2] = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45[1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  *puVar45 = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45 = puVar45 + 4;
                  uVar46 = uVar46 - 0x10;
                } while (uVar46 != 0);
                puVar43 = puVar44;
                if (uVar113 == uVar122) goto LAB_00b49e10;
              }
              uVar121 = uVar121 + 1;
              do {
                uVar121 = uVar121 - 1;
                puVar43 = puVar44 + 1;
                *puVar44 = uVar151;
                puVar44 = puVar43;
              } while (1 < uVar121);
            }
LAB_00b49e10:
            uVar139 = uVar139 + 1;
          } while (uVar139 != uVar70);
        }
        lVar135 = (long)(int)(&DAT_014662c4)[lVar88 * 0x25d + lVar74 * 0x4ba];
        if ((int)(&DAT_014662c4)[lVar88 * 0x25d + lVar74 * 0x4ba] < 0xd) {
          lVar136 = lVar88 * 0x974 + lVar74 * 0x12e8;
          iVar51 = *(int *)(&DAT_01466280 + lVar136 + 0x24);
          iVar55 = *(int *)(&DAT_01466280 + lVar136 + 0x28);
          iVar42 = *(int *)(&DAT_01466280 + lVar136 + 0x2c);
          do {
            iVar95 = (int)uVar70;
            bVar76 = (&UNK_002d486c)[lVar135 + (long)iVar73 * 0xd];
            uVar121 = (uint)bVar76;
            if (bVar76 != 0) {
              iVar160 = ((iVar82 + iVar51 * -8) -
                        ((uint)(byte)(&DAT_014662cc)
                                     [lVar74 * 0x12e8 + lVar88 * 0x974 + (long)iVar95] <<
                        (ulong)(uVar57 & 0x1f))) + 400;
              uVar81 = bVar76 - 1;
              uVar70 = (ulong)uVar81;
              uVar87 = (uint)bVar76;
              uVar151 = (undefined2)iVar160;
              if (uVar81 < 0xf) {
                puVar44 = puVar43;
                uVar125 = uVar87;
LAB_00b49f7c:
                uVar125 = uVar125 + 1;
                puVar43 = puVar44;
                do {
                  uVar125 = uVar125 - 1;
                  puVar44 = puVar43 + 1;
                  *puVar43 = uVar151;
                  puVar43 = puVar44;
                } while (1 < uVar125);
              }
              else {
                uVar148 = (undefined1)iVar160;
                uVar149 = (undefined1)((uint)iVar160 >> 8);
                uVar113 = uVar70 + 1 & 0x1fffffff0;
                uVar125 = uVar87 - (int)uVar113;
                puVar44 = puVar43 + uVar113;
                puVar45 = (undefined8 *)(puVar43 + 8);
                uVar139 = uVar113;
                do {
                  puVar45[-1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  puVar45[-2] = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45[1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  *puVar45 = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45 = puVar45 + 4;
                  uVar139 = uVar139 - 0x10;
                } while (uVar139 != 0);
                if (uVar70 + 1 != uVar113) goto LAB_00b49f7c;
              }
              iVar160 = ((iVar82 + iVar55 * -8) -
                        ((uint)(byte)(&DAT_014662cd)
                                     [lVar74 * 0x12e8 + lVar88 * 0x974 + (long)iVar95] <<
                        (ulong)(uVar57 & 0x1f))) + 400;
              uVar151 = (undefined2)iVar160;
              if (uVar81 < 0xf) {
                puVar52 = puVar44;
                uVar125 = uVar87;
LAB_00b4a000:
                iVar160 = uVar125 + 1;
                puVar43 = puVar52;
                do {
                  iVar160 = iVar160 + -1;
                  puVar52 = puVar43 + 1;
                  *puVar43 = uVar151;
                  puVar43 = puVar52;
                } while (1 < iVar160);
              }
              else {
                uVar148 = (undefined1)iVar160;
                uVar149 = (undefined1)((uint)iVar160 >> 8);
                uVar113 = uVar70 + 1 & 0x1fffffff0;
                uVar125 = uVar87 - (int)uVar113;
                puVar52 = puVar44 + uVar113;
                puVar45 = (undefined8 *)(puVar44 + 8);
                uVar139 = uVar113;
                do {
                  puVar45[-1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  puVar45[-2] = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45[1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  *puVar45 = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45 = puVar45 + 4;
                  uVar139 = uVar139 - 0x10;
                } while (uVar139 != 0);
                if (uVar70 + 1 != uVar113) goto LAB_00b4a000;
              }
              iVar160 = ((iVar82 + iVar42 * -8) -
                        ((uint)(byte)(&DAT_014662ce)
                                     [(long)iVar95 + lVar74 * 0x12e8 + lVar88 * 0x974] <<
                        (ulong)(uVar57 & 0x1f))) + 400;
              uVar151 = (undefined2)iVar160;
              if (uVar81 < 0xf) {
                puVar43 = puVar52;
              }
              else {
                uVar148 = (undefined1)iVar160;
                uVar149 = (undefined1)((uint)iVar160 >> 8);
                uVar113 = uVar70 + 1 & 0x1fffffff0;
                uVar121 = uVar87 - (int)uVar113;
                puVar43 = puVar52 + uVar113;
                puVar45 = (undefined8 *)(puVar52 + 8);
                uVar139 = uVar113;
                do {
                  puVar45[-1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  puVar45[-2] = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45[1] = CONCAT26(uVar151,CONCAT24(uVar151,CONCAT22(uVar151,uVar151)));
                  *puVar45 = CONCAT17(uVar149,CONCAT16(uVar148,CONCAT15(uVar149,CONCAT14(uVar148,
                                                  CONCAT13(uVar149,CONCAT12(uVar148,uVar151))))));
                  puVar45 = puVar45 + 4;
                  uVar139 = uVar139 - 0x10;
                } while (uVar139 != 0);
                if (uVar70 + 1 == uVar113) goto LAB_00b49eec;
              }
              iVar160 = uVar121 + 1;
              puVar44 = puVar43;
              do {
                iVar160 = iVar160 + -1;
                puVar43 = puVar44 + 1;
                *puVar44 = uVar151;
                puVar44 = puVar43;
              } while (1 < iVar160);
            }
LAB_00b49eec:
            uVar70 = (ulong)(iVar95 + 3);
            lVar135 = lVar135 + 1;
          } while ((int)lVar135 != 0xd);
        }
        lVar142 = DAT_0145d3c8;
        lVar136 = DAT_0145d3c0;
        lVar135 = 0;
        uVar70 = 0;
        uVar77 = (&DAT_01466284)[lVar88 * 0x25d + lVar74 * 0x4ba] + uVar77;
        uVar57 = uVar77;
        if ((int)*(uint *)((long)param_1 + 0x44c) <= (int)uVar77) {
          uVar57 = *(uint *)((long)param_1 + 0x44c);
        }
        do {
          iVar73 = (&DAT_014662b4)[lVar135 + lVar88 * 0x25d + lVar74 * 0x4ba];
          if (iVar73 != 0) {
            uVar121 = (&DAT_01466298)[lVar135 + lVar88 * 0x25d + lVar74 * 0x4ba];
            uVar139 = (ulong)(int)uVar121;
            iVar82 = (int)uVar70;
            if ((0x4011UL >> (uVar139 & 0x3f) & 1) == 0) {
              if (0 < iVar73) {
                bVar17 = (&DAT_002d48e1)[uVar139 * 2];
                iVar51 = iVar73 + 1;
                bVar76 = (&DAT_002d48e2)[uVar139 * 2];
                uVar70 = (ulong)iVar82;
                uVar81 = 0x20 - bVar76;
                puVar47 = local_998 + iVar82;
                do {
                  uVar87 = *puVar4;
                  if ((int)uVar57 <= (int)uVar87) {
                    if ((*plVar5 != 0) && (*(int *)((long)param_1 + 0x44c) <= (int)uVar87)) {
                      iVar55 = uVar77 - uVar87;
                      lVar53 = *plVar5;
                      *plVar5 = 0;
                      *(undefined8 *)((long)param_1 + 0x448) =
                           *(undefined8 *)((long)param_1 + 0x460);
                      *(undefined8 *)((long)param_1 + 0x440) =
                           *(undefined8 *)((long)param_1 + 0x458);
                      *plVar3 = lVar53;
                      uVar87 = *puVar4 + (uVar87 - uVar57);
                      uVar77 = uVar87 + iVar55;
                      *puVar4 = uVar87;
                      uVar57 = uVar77;
                    }
                    if ((int)uVar57 <= (int)uVar87) {
                      uVar70 = uVar70 & 0xffffffff;
                      goto LAB_00b4a104;
                    }
                  }
                  lVar126 = *plVar3;
                  lVar53 = *(long *)(&DAT_0145d078 + (ulong)bVar17 * 0x18);
                  uVar125 = *(uint *)(lVar126 + ((int)uVar87 >> 3));
                  uVar125 = (uVar125 & 0xff00ff00) >> 8 | (uVar125 & 0xff00ff) << 8;
                  psVar2 = (short *)(lVar53 + (ulong)(((uVar125 >> 0x10 | uVar125 << 0x10) <<
                                                      (ulong)(uVar87 & 7)) >> 0x19) * 4);
                  sVar19 = psVar2[1];
                  sVar20 = *psVar2;
                  uVar125 = (uint)sVar20;
                  iVar55 = (int)sVar19;
                  if (sVar19 < 0) {
                    uVar87 = uVar87 + 7;
                    uVar125 = *(uint *)(lVar126 + ((int)uVar87 >> 3));
                    uVar125 = (uVar125 & 0xff00ff00) >> 8 | (uVar125 & 0xff00ff) << 8;
                    psVar2 = (short *)(lVar53 + (long)(int)((((uVar125 >> 0x10 | uVar125 << 0x10) <<
                                                             (ulong)(uVar87 & 7)) >>
                                                            (ulong)((int)sVar19 & 0x1f)) +
                                                           (int)sVar20) * 4);
                    sVar20 = psVar2[1];
                    iVar55 = (int)sVar20;
                    sVar21 = *psVar2;
                    uVar125 = (uint)sVar21;
                    if (sVar20 < 0) {
                      uVar87 = uVar87 - (int)sVar19;
                      uVar125 = *(uint *)(lVar126 + ((int)uVar87 >> 3));
                      uVar125 = (uVar125 & 0xff00ff00) >> 8 | (uVar125 & 0xff00ff) << 8;
                      psVar2 = (short *)(lVar53 + (long)(int)((((uVar125 >> 0x10 | uVar125 << 0x10)
                                                               << (ulong)(uVar87 & 7)) >>
                                                              (ulong)((int)sVar20 & 0x1f)) +
                                                             (int)sVar21) * 4);
                      uVar125 = (uint)*psVar2;
                      iVar55 = (int)psVar2[1];
                    }
                  }
                  uVar87 = iVar55 + uVar87;
                  *puVar4 = uVar87;
                  uVar139 = uVar70;
                  if (uVar125 == 0) {
                    uVar125 = 0;
                    puVar47[1] = 0;
                  }
                  else {
                    uVar49 = (uint)(short)(&DAT_01468850)[uVar70];
                    iVar55 = (int)uVar125 >> 5;
                    uVar11 = uVar125 & 0xf;
                    iVar42 = (int)uVar87 >> 3;
                    if ((uVar125 >> 4 & 1) == 0) {
                      iVar55 = iVar55 + uVar11;
                      if (iVar55 < 0xf) {
                        uVar49 = *(uint *)(&DAT_0145d3d0 +
                                          (long)iVar55 * 4 + (long)(int)uVar49 * 0x40);
                      }
                      else {
                        if (uVar121 < 0x10) {
                          uVar125 = 0;
                        }
                        else {
                          uVar125 = uVar87 & 7;
                          uVar87 = uVar87 + bVar76;
                          uVar50 = *(uint *)(lVar126 + iVar42);
                          *puVar4 = uVar87;
                          uVar50 = (uVar50 & 0xff00ff00) >> 8 | (uVar50 & 0xff00ff) << 8;
                          uVar125 = ((uVar50 >> 0x10 | uVar50 << 0x10) << (ulong)uVar125) >>
                                    (ulong)(uVar81 & 0x1f);
                        }
                        lVar53 = (long)(int)(uVar49 & 3 | (uVar125 + iVar55) * 4);
                        uVar125 = (int)*(char *)(lVar136 + lVar53) - ((int)uVar49 >> 2);
                        if ((int)uVar125 < 0x20) {
                          uVar49 = (uint)(*(int *)(lVar142 + lVar53 * 4) +
                                         (1 << (ulong)(uVar125 - 1 & 0x1f))) >>
                                   (ulong)(uVar125 & 0x1f);
                        }
                        else {
                          uVar49 = 0;
                        }
                      }
                      uVar125 = 0;
                      bVar18 = *(byte *)(lVar126 + ((int)uVar87 >> 3));
                      *puVar4 = uVar87 + 1;
                      uVar50 = -uVar49;
                      if (((uint)bVar18 << (ulong)(uVar87 & 7) & 0x80) == 0) {
                        uVar50 = uVar49;
                      }
                      if (uVar11 == 0) {
                        uVar139 = uVar70 + 1;
                        uVar113 = uVar70;
                      }
                      else {
                        uVar113 = uVar70 + 1;
                      }
                      (&DAT_014662f4)[uVar113 + lVar88 * 0x25d + lVar74 * 0x4ba] = uVar50;
                    }
                    else {
                      uVar50 = (uint)(short)(&DAT_01468850)[uVar70];
                      if ((int)uVar125 < 0x1e0) {
                        uVar125 = *(uint *)(&DAT_0145d3d0 +
                                           (long)iVar55 * 4 + (long)(int)uVar50 * 0x40);
                      }
                      else {
                        if (uVar121 < 0x10) {
                          uVar125 = 0;
                        }
                        else {
                          uVar125 = uVar87 & 7;
                          uVar87 = uVar87 + bVar76;
                          uVar15 = *(uint *)(lVar126 + iVar42);
                          *puVar4 = uVar87;
                          uVar15 = (uVar15 & 0xff00ff00) >> 8 | (uVar15 & 0xff00ff) << 8;
                          uVar125 = ((uVar15 >> 0x10 | uVar15 << 0x10) << (ulong)uVar125) >>
                                    (ulong)(uVar81 & 0x1f);
                        }
                        lVar53 = (long)(int)(uVar50 & 3 | (uVar125 + iVar55) * 4);
                        uVar125 = (int)*(char *)(lVar136 + lVar53) - ((int)uVar50 >> 2);
                        if ((int)uVar125 < 0x20) {
                          uVar125 = (uint)(*(int *)(lVar142 + lVar53 * 4) +
                                          (1 << (ulong)(uVar125 - 1 & 0x1f))) >>
                                    (ulong)(uVar125 & 0x1f);
                        }
                        else {
                          uVar125 = 0;
                        }
                      }
                      bVar18 = *(byte *)(lVar126 + ((int)uVar87 >> 3));
                      *puVar4 = uVar87 + 1;
                      uVar15 = -uVar125;
                      if (((uint)bVar18 << (ulong)(uVar87 & 7) & 0x80) == 0) {
                        uVar15 = uVar125;
                      }
                      *puVar47 = uVar15;
                      if (uVar11 == 0xf) {
                        if (uVar121 < 0x10) {
                          uVar125 = 0;
                        }
                        else {
                          uVar87 = *puVar4;
                          uVar125 = *(uint *)(lVar126 + ((int)uVar87 >> 3));
                          uVar125 = (uVar125 & 0xff00ff00) >> 8 | (uVar125 & 0xff00ff) << 8;
                          uVar125 = ((uVar125 >> 0x10 | uVar125 << 0x10) << (ulong)(uVar87 & 7)) >>
                                    (ulong)(uVar81 & 0x1f);
                          *puVar4 = uVar87 + bVar76;
                        }
                        lVar53 = (long)(int)((uVar50 & 3 | uVar125 << 2) + 0x3c);
                        uVar87 = (int)*(char *)(lVar136 + lVar53) - ((int)uVar49 >> 2);
                        if ((int)uVar87 < 0x20) {
                          uVar87 = (uint)(*(int *)(lVar142 + lVar53 * 4) +
                                         (1 << (ulong)(uVar87 - 1 & 0x1f))) >>
                                   (ulong)(uVar87 & 0x1f);
                        }
                        else {
                          uVar87 = 0;
                        }
                      }
                      else {
                        uVar87 = *(uint *)(&DAT_0145d3d0 +
                                          (ulong)uVar11 * 4 + (long)(int)uVar50 * 0x40);
                      }
                      uVar11 = *puVar4;
                      bVar18 = *(byte *)(lVar126 + ((int)uVar11 >> 3));
                      *puVar4 = uVar11 + 1;
                      uVar125 = -uVar87;
                      if (((uint)bVar18 << (ulong)(uVar11 & 7) & 0x80) == 0) {
                        uVar125 = uVar87;
                      }
                      uVar139 = uVar70 + 1;
                    }
                  }
                  uVar70 = uVar70 + 2;
                  iVar51 = iVar51 + -1;
                  puVar47 = puVar47 + 2;
                  (&DAT_014662f4)[uVar139 + lVar88 * 0x25d + lVar74 * 0x4ba] = uVar125;
                } while (1 < iVar51);
                uVar70 = (ulong)(uint)(iVar82 + iVar73 * 2);
              }
            }
            else {
              memset(&DAT_014662f4 + (long)iVar82 + lVar88 * 0x25d + lVar74 * 0x4ba,0,
                     (long)iVar73 << 3);
              uVar70 = (ulong)(uint)(iVar82 + iVar73 * 2);
            }
          }
LAB_00b4a104:
          lVar135 = lVar135 + 1;
        } while (lVar135 != 3);
        if ((int)uVar70 < 0x23d) {
          bVar76 = (&DAT_014662b1)[lVar74 * 0x12e8 + lVar88 * 0x974];
          uVar70 = (long)(int)uVar70;
          uVar121 = 0;
          do {
            uVar81 = *puVar4;
            if ((int)uVar57 <= (int)uVar81) {
              iVar73 = uVar77 - uVar81;
              if (((int)uVar77 < (int)uVar81) && (uVar121 != 0)) {
                uVar70 = (ulong)((int)uVar70 - 4);
                *puVar4 = uVar121;
                break;
              }
              if ((*plVar5 != 0) && (*(int *)((long)param_1 + 0x44c) <= (int)uVar81)) {
                lVar135 = *plVar5;
                *plVar5 = 0;
                *(undefined8 *)((long)param_1 + 0x448) = *(undefined8 *)((long)param_1 + 0x460);
                *(undefined8 *)((long)param_1 + 0x440) = *(undefined8 *)((long)param_1 + 0x458);
                *plVar3 = lVar135;
                uVar81 = *puVar4 + (uVar81 - uVar57);
                uVar77 = uVar81 + iVar73;
                *puVar4 = uVar81;
                uVar57 = uVar77;
              }
              if ((int)uVar57 <= (int)uVar81) break;
            }
            lVar136 = *plVar3;
            uVar121 = *(uint *)(lVar136 + ((int)uVar81 >> 3));
            uVar121 = (uVar121 & 0xff00ff00) >> 8 | (uVar121 & 0xff00ff) << 8;
            psVar2 = (short *)((&DAT_0145d1f8)[(ulong)bVar76 * 3] +
                              (long)(int)(((uVar121 >> 0x10 | uVar121 << 0x10) <<
                                          (ulong)(uVar81 & 7)) >>
                                         (ulong)(-(&DAT_0145d1f0)[(ulong)bVar76 * 6] & 0x1f)) * 4);
            lVar135 = uVar70 * 4 + lVar88 * 0x974 + lVar74 * 0x12e8;
            sVar19 = *psVar2;
            uVar121 = (uint)sVar19;
            *puVar4 = uVar81 + (int)psVar2[1];
            *(undefined4 *)(&DAT_01466280 + lVar135 + 0x80) = 0;
            *(undefined8 *)(&DAT_01466280 + lVar135 + 0x78) = 0;
            *(undefined4 *)(&DAT_01466280 + lVar135 + 0x74) = 0;
            if (sVar19 != 0) {
              do {
                uVar87 = *puVar4;
                lVar135 = uVar70 + (long)(int)*(uint *)(&DAT_002d4924 + (long)(int)uVar121 * 4);
                uVar121 = 8U >> (ulong)(*(uint *)(&DAT_002d4924 + (long)(int)uVar121 * 4) & 0x1f) ^
                          uVar121;
                bVar17 = *(byte *)(lVar136 + ((int)uVar87 >> 3));
                iVar82 = (&DAT_014653d0)[(short)(&DAT_01468850)[lVar135]];
                *puVar4 = uVar87 + 1;
                iVar73 = -iVar82;
                if (((uint)bVar17 << (ulong)(uVar87 & 7) & 0x80) == 0) {
                  iVar73 = iVar82;
                }
                (&DAT_014662f4)[lVar135 + lVar88 * 0x25d + lVar74 * 0x4ba] = iVar73;
              } while (uVar121 != 0);
            }
            uVar139 = uVar70 + 4;
            bVar37 = (long)uVar70 < 0x239;
            uVar70 = uVar139;
            uVar121 = uVar81;
          } while (bVar37);
        }
        uVar121 = 0x240 - (int)uVar70;
        memset(&DAT_014662f4 + (long)(int)uVar70 + lVar88 * 0x25d + lVar74 * 0x4ba,0,
               -(ulong)(uVar121 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar121 << 2);
        iVar82 = uStack_958;
        iVar73 = uStack_948;
        if ((int)uVar77 < (int)*puVar4) goto LAB_00b48330;
        *puVar4 = uVar77;
        if ((*plVar5 != 0) && (*(int *)((long)param_1 + 0x44c) <= (int)uVar77)) {
          lVar135 = *plVar5;
          *plVar5 = 0;
          *(undefined8 *)((long)param_1 + 0x448) = *(undefined8 *)((long)param_1 + 0x460);
          *(undefined8 *)((long)param_1 + 0x440) = *(undefined8 *)((long)param_1 + 0x458);
          *plVar3 = lVar135;
          uVar77 = *puVar4 + (uVar77 - uVar57);
          *puVar4 = uVar77;
        }
        lVar74 = lVar74 + 1;
        uVar70 = (ulong)*(int *)((long)param_1 + 0x468);
        local_980 = local_980 + 0x12e8;
        local_998 = local_998 + 0x4ba;
      } while (lVar74 < (long)uVar70);
      if (*(int *)((long)param_1 + 0x468) == 2) {
        if ((*(uint *)((long)param_1 + 0x470) & 1) == 0) {
          if ((*(uint *)((long)param_1 + 0x470) >> 1 & 1) != 0) {
            lVar74 = 0;
            do {
              auVar158 = *(undefined1 (*) [16])(local_a58 + lVar74);
              uVar103 = ((undefined8 *)((long)local_a50 + lVar74))[1];
              uVar165 = *(undefined8 *)((long)local_a50 + lVar74);
              iVar51 = (int)uVar165;
              iVar55 = (int)((ulong)uVar165 >> 0x20);
              iVar42 = (int)uVar103;
              iVar95 = (int)((ulong)uVar103 >> 0x20);
              iVar160 = iVar55 - auVar158._4_4_;
              iVar161 = iVar95 - auVar158._12_4_;
              ((undefined8 *)((long)local_a50 + lVar74))[1] =
                   CONCAT44(auVar158._12_4_ + iVar95,auVar158._8_4_ + iVar42);
              *(undefined8 *)((long)local_a50 + lVar74) =
                   CONCAT44(auVar158._4_4_ + iVar55,auVar158._0_4_ + iVar51);
              *(ulong *)((long)(local_a58 + lVar74) + 8) =
                   CONCAT26((short)((uint)iVar161 >> 0x10),
                            CONCAT24((short)iVar161,iVar42 - auVar158._8_4_));
              *(ulong *)(local_a58 + lVar74) =
                   CONCAT17((char)((uint)iVar160 >> 0x18),
                            CONCAT16((char)((uint)iVar160 >> 0x10),
                                     CONCAT15((char)((uint)iVar160 >> 8),
                                              CONCAT14((char)iVar160,iVar51 - auVar158._0_4_))));
              lVar74 = lVar74 + 0x10;
            } while (lVar74 != 0x900);
          }
        }
        else {
          if (*(int *)((long)param_1 + 0x474) == 0) {
            bVar76 = 7;
            puVar71 = &DAT_01465bd0;
          }
          else {
            puVar71 = &DAT_01465c50 + ((ulong)*(uint *)(&DAT_01467578 + lVar88 * 0x974) & 1) * 0x20;
            bVar76 = 0x10;
          }
          lVar74 = lVar88 * 0x974;
          local_978[0] = 0;
          local_978[1] = 0;
          piVar93 = (int *)(&DAT_01466bf4 + lVar74);
          piVar84 = (int *)(&DAT_01467edc + lVar74);
          local_978[2] = 0;
          uVar77 = *(uint *)(&DAT_014675b0 + lVar74);
          if (*(int *)(&DAT_014675ac + lVar74) < 0xd) {
            iVar51 = uVar77 + (0xd - *(int *)(&DAT_014675ac + lVar74)) * 3 + -3;
            piVar110 = piVar84;
            piVar105 = piVar93;
            lVar135 = 0xc;
            do {
              lVar136 = 0;
              if (lVar135 != 0xb) {
                iVar51 = iVar51 + -3;
              }
              bVar17 = (&UNK_002d486c)[lVar135 + (long)*(int *)((long)param_1 + 0x430) * 0xd];
              uVar70 = (ulong)bVar17;
              lVar142 = -uVar70;
              uVar139 = uVar70 & 0xfc;
              lVar53 = 2;
              piVar84 = piVar110;
              piVar93 = piVar105;
              do {
                lVar126 = uVar70 + lVar136 * uVar70;
                if (local_978[lVar53] == 0) {
                  lVar134 = lVar142;
                  if (bVar17 != 0) {
                    do {
                      if (piVar84[lVar134] != 0) {
                        local_978[lVar53] = 1;
                        goto LAB_00b4a9f0;
                      }
                      bVar37 = lVar134 != -1;
                      lVar134 = lVar134 + 1;
                    } while (bVar37);
                  }
                  bVar18 = *(byte *)((long)&DAT_014675b4 + lVar88 * 0x974 + lVar53 + iVar51);
                  if (bVar76 <= bVar18) goto LAB_00b4a9f0;
                  if (bVar17 != 0) {
                    lVar134 = (long)(int)puVar71[bVar18];
                    lVar132 = (long)(int)(puVar71 + bVar18)[0x10];
                    if ((bVar17 < 4) ||
                       ((piVar105 + -lVar126 < piVar84 && (piVar110 + -lVar126 < piVar93)))) {
                      uVar113 = 0;
                    }
                    else {
                      uVar113 = uVar139;
                      lVar126 = uVar70 * -4;
                      do {
                        uVar103 = ((undefined8 *)((long)piVar93 + lVar126))[1];
                        uVar165 = *(undefined8 *)((long)piVar93 + lVar126);
                        uVar113 = uVar113 - 4;
                        lVar156 = (long)(int)uVar103;
                        lVar159 = (long)(int)((ulong)uVar103 >> 0x20);
                        iVar55 = (int)uVar165;
                        iVar42 = (int)((ulong)uVar165 >> 0x20);
                        uVar46 = (ulong)CONCAT15((char)((ulong)(long)iVar55 >> 0x28),
                                                 CONCAT14((char)((ulong)(long)iVar55 >> 0x20),iVar55
                                                         ));
                        uVar122 = (ulong)CONCAT24((short)((ulong)(long)iVar42 >> 0x20),iVar42);
                        uVar144 = lVar134 * uVar122 >> 0xf;
                        uVar145 = (ulong)(lVar134 * lVar159) >> 0xf;
                        ((undefined8 *)((long)piVar93 + lVar126))[1] =
                             CONCAT26((short)(uVar145 >> 0x10),
                                      CONCAT24((short)uVar145,
                                               (int)((ulong)(lVar134 * lVar156) >> 0xf)));
                        *(undefined8 *)((long)piVar93 + lVar126) =
                             CONCAT17((char)(uVar144 >> 0x18),
                                      CONCAT16((char)(uVar144 >> 0x10),
                                               CONCAT15((char)(uVar144 >> 8),
                                                        CONCAT14((char)uVar144,
                                                                 (int)(lVar134 * uVar46 >> 0xf)))));
                        ((undefined8 *)((long)piVar84 + lVar126))[1] =
                             CONCAT44((int)((ulong)(lVar132 * lVar159) >> 0xf),
                                      (int)((ulong)(lVar132 * lVar156) >> 0xf));
                        *(undefined8 *)((long)piVar84 + lVar126) =
                             CONCAT44((int)(lVar132 * uVar122 >> 0xf),(int)(lVar132 * uVar46 >> 0xf)
                                     );
                        lVar126 = lVar126 + 0x10;
                      } while (uVar113 != 0);
                      uVar113 = uVar139;
                      if (uVar139 == uVar70) goto LAB_00b4a9bc;
                    }
                    lVar126 = lVar142 + uVar113;
                    do {
                      bVar37 = lVar126 != -1;
                      iVar55 = piVar93[lVar126];
                      piVar93[lVar126] = (int)((ulong)(iVar55 * lVar134) >> 0xf);
                      piVar84[lVar126] = (int)((ulong)(iVar55 * lVar132) >> 0xf);
                      lVar126 = lVar126 + 1;
                    } while (bVar37);
                  }
                }
                else {
LAB_00b4a9f0:
                  if (((*(byte *)((long)param_1 + 0x470) >> 1 & 1) != 0) && (bVar17 != 0)) {
                    if ((bVar17 < 4) ||
                       ((piVar105 + -lVar126 < piVar84 && (piVar110 + -lVar126 < piVar93)))) {
                      uVar113 = 0;
                    }
                    else {
                      uVar113 = uVar139;
                      lVar126 = uVar70 * -4;
                      do {
                        uVar103 = ((undefined8 *)((long)piVar93 + lVar126))[1];
                        uVar165 = *(undefined8 *)((long)piVar93 + lVar126);
                        uVar113 = uVar113 - 4;
                        piVar56 = (int *)((long)piVar84 + lVar126);
                        iVar55 = (int)uVar165;
                        iVar161 = *piVar56 + iVar55;
                        iVar42 = (int)((ulong)uVar165 >> 0x20);
                        iVar162 = piVar56[1] + iVar42;
                        iVar95 = (int)uVar103;
                        iVar164 = piVar56[2] + iVar95;
                        iVar160 = (int)((ulong)uVar103 >> 0x20);
                        iVar163 = piVar56[3] + iVar160;
                        iVar55 = iVar55 - *piVar56;
                        iVar42 = iVar42 - piVar56[1];
                        uVar148 = (undefined1)((uint)iVar42 >> 8);
                        uVar149 = (undefined1)((uint)iVar42 >> 0x10);
                        uVar150 = (undefined1)((uint)iVar42 >> 0x18);
                        iVar95 = iVar95 - piVar56[2];
                        uVar151 = (undefined2)iVar95;
                        uVar152 = (undefined2)((uint)iVar95 >> 0x10);
                        iVar160 = iVar160 - piVar56[3];
                        uVar154 = (undefined2)iVar160;
                        uVar153 = (undefined2)((uint)iVar160 >> 0x10);
                        auVar157._4_4_ = iVar162;
                        auVar157._0_4_ = iVar161;
                        auVar157._8_4_ = iVar164;
                        auVar157._12_4_ = iVar163;
                        auVar33._4_4_ = iVar162;
                        auVar33._0_4_ = iVar161;
                        auVar33._8_4_ = iVar164;
                        auVar33._12_4_ = iVar163;
                        auVar157 = NEON_ext(auVar157,auVar33,8,1);
                        auVar158[4] = (char)iVar42;
                        auVar158._0_4_ = iVar55;
                        auVar158[5] = uVar148;
                        auVar158[6] = uVar149;
                        auVar158[7] = uVar150;
                        auVar158._8_2_ = uVar151;
                        auVar158._10_2_ = uVar152;
                        auVar158._12_2_ = uVar154;
                        auVar158._14_2_ = uVar153;
                        auVar166[4] = (char)iVar42;
                        auVar166._0_4_ = iVar55;
                        auVar166[5] = uVar148;
                        auVar166[6] = uVar149;
                        auVar166[7] = uVar150;
                        auVar166._8_2_ = uVar151;
                        auVar166._10_2_ = uVar152;
                        auVar166._12_2_ = uVar154;
                        auVar166._14_2_ = uVar153;
                        auVar158 = NEON_ext(auVar158,auVar166,8,1);
                        uVar46 = (ulong)((long)iVar42 * 0x5a82) >> 0xf;
                        uVar122 = (ulong)((long)auVar158._4_4_ * 0x5a82) >> 0xf;
                        ((undefined8 *)((long)piVar93 + lVar126))[1] =
                             CONCAT44((int)((ulong)((long)auVar157._4_4_ * 0x5a82) >> 0xf),
                                      (int)((ulong)((long)auVar157._0_4_ * 0x5a82) >> 0xf));
                        *(undefined8 *)((long)piVar93 + lVar126) =
                             CONCAT44((int)((ulong)((long)iVar162 * 0x5a82) >> 0xf),
                                      (int)((ulong)((long)iVar161 * 0x5a82) >> 0xf));
                        ((undefined8 *)((long)piVar84 + lVar126))[1] =
                             CONCAT26((short)(uVar122 >> 0x10),
                                      CONCAT24((short)uVar122,
                                               (int)((ulong)((long)auVar158._0_4_ * 0x5a82) >> 0xf))
                                     );
                        *(undefined8 *)((long)piVar84 + lVar126) =
                             CONCAT17((char)(uVar46 >> 0x18),
                                      CONCAT16((char)(uVar46 >> 0x10),
                                               CONCAT15((char)(uVar46 >> 8),
                                                        CONCAT14((char)uVar46,
                                                                 (int)((ulong)((long)iVar55 * 0x5a82
                                                                              ) >> 0xf)))));
                        lVar126 = lVar126 + 0x10;
                      } while (uVar113 != 0);
                      uVar113 = uVar139;
                      if (uVar139 == uVar70) goto LAB_00b4a9bc;
                    }
                    lVar126 = lVar142 + uVar113;
                    do {
                      bVar37 = lVar126 != -1;
                      iVar55 = piVar93[lVar126];
                      iVar42 = piVar84[lVar126];
                      piVar93[lVar126] = (int)((ulong)((long)(iVar42 + iVar55) * 0x5a82) >> 0xf);
                      piVar84[lVar126] = (int)((ulong)((long)(iVar55 - iVar42) * 0x5a82) >> 0xf);
                      lVar126 = lVar126 + 1;
                    } while (bVar37);
                  }
                }
LAB_00b4a9bc:
                piVar93 = piVar93 + -uVar70;
                piVar84 = piVar84 + -uVar70;
                lVar136 = lVar136 + 1;
                bVar37 = lVar53 != 0;
                lVar53 = lVar53 + -1;
              } while (bVar37);
              bVar37 = *(int *)(&DAT_014675ac + lVar74) < lVar135;
              piVar110 = piVar84;
              piVar105 = piVar93;
              lVar135 = lVar135 + -1;
            } while (bVar37);
            uVar77 = *(uint *)(&DAT_014675b0 + lVar74);
            uVar57 = local_978[1] | local_978[0];
          }
          else {
            uVar57 = 0;
          }
          if (0 < (int)uVar77) {
            uVar57 = uVar57 | local_978[2];
            uVar70 = (ulong)uVar77;
            do {
              uVar139 = uVar70 - 1;
              bVar17 = (&DAT_002d36c8)
                       [(uVar139 & 0xffffffff) + (long)*(int *)((long)param_1 + 0x430) * 0x16];
              uVar113 = (ulong)bVar17;
              piVar110 = piVar93 + -uVar113;
              piVar105 = piVar84 + -uVar113;
              if (uVar57 == 0) {
                if (bVar17 != 0) {
                  lVar74 = -uVar113;
                  do {
                    if (piVar84[lVar74] != 0) {
                      uVar57 = 1;
                      goto LAB_00b4ac94;
                    }
                    bVar37 = lVar74 != -1;
                    lVar74 = lVar74 + 1;
                  } while (bVar37);
                }
                lVar74 = 0x14;
                if ((int)uVar139 != 0x15) {
                  lVar74 = (long)(int)uVar139;
                }
                bVar18 = *(byte *)((long)&DAT_014675b4 + lVar88 * 0x974 + lVar74);
                if (bVar76 <= bVar18) {
                  uVar57 = 0;
                  goto LAB_00b4ac94;
                }
                if (bVar17 != 0) {
                  lVar135 = (long)(int)puVar71[bVar18];
                  lVar74 = (long)(int)(puVar71 + bVar18)[0x10];
                  if ((bVar17 < 4) || ((piVar110 < piVar84 && (piVar105 < piVar93)))) {
                    uVar46 = 0;
                  }
                  else {
                    uVar46 = uVar113 & 0xfc;
                    uVar122 = uVar46;
                    piVar56 = piVar105;
                    piVar64 = piVar110;
                    do {
                      uVar122 = uVar122 - 4;
                      lVar136 = (long)(int)*(undefined8 *)(piVar64 + 2);
                      lVar142 = (long)(int)((ulong)*(undefined8 *)(piVar64 + 2) >> 0x20);
                      iVar51 = (int)*(undefined8 *)piVar64;
                      iVar55 = (int)((ulong)*(undefined8 *)piVar64 >> 0x20);
                      uVar144 = (ulong)CONCAT15((char)((ulong)(long)iVar51 >> 0x28),
                                                CONCAT14((char)((ulong)(long)iVar51 >> 0x20),iVar51)
                                               );
                      uVar145 = (ulong)CONCAT24((short)((ulong)(long)iVar55 >> 0x20),iVar55);
                      uVar146 = lVar135 * uVar145 >> 0xf;
                      uVar147 = (ulong)(lVar135 * lVar142) >> 0xf;
                      *(ulong *)(piVar64 + 2) =
                           CONCAT26((short)(uVar147 >> 0x10),
                                    CONCAT24((short)uVar147,(int)((ulong)(lVar135 * lVar136) >> 0xf)
                                            ));
                      *(ulong *)piVar64 =
                           CONCAT17((char)(uVar146 >> 0x18),
                                    CONCAT16((char)(uVar146 >> 0x10),
                                             CONCAT15((char)(uVar146 >> 8),
                                                      CONCAT14((char)uVar146,
                                                               (int)(lVar135 * uVar144 >> 0xf)))));
                      *(ulong *)(piVar56 + 2) =
                           CONCAT44((int)((ulong)(lVar74 * lVar142) >> 0xf),
                                    (int)((ulong)(lVar74 * lVar136) >> 0xf));
                      *(ulong *)piVar56 =
                           CONCAT44((int)(lVar74 * uVar145 >> 0xf),(int)(lVar74 * uVar144 >> 0xf));
                      piVar56 = piVar56 + 4;
                      piVar64 = piVar64 + 4;
                    } while (uVar122 != 0);
                    if (uVar46 == uVar113) goto LAB_00b4ac5c;
                  }
                  lVar136 = uVar46 - uVar113;
                  do {
                    bVar37 = lVar136 != -1;
                    iVar51 = piVar93[lVar136];
                    piVar93[lVar136] = (int)((ulong)(iVar51 * lVar135) >> 0xf);
                    piVar84[lVar136] = (int)((ulong)(iVar51 * lVar74) >> 0xf);
                    lVar136 = lVar136 + 1;
                  } while (bVar37);
                }
LAB_00b4ac5c:
                uVar57 = 0;
              }
              else {
LAB_00b4ac94:
                if (((*(byte *)((long)param_1 + 0x470) >> 1 & 1) != 0) && (bVar17 != 0)) {
                  if ((bVar17 < 4) || (piVar110 < piVar84 && piVar105 < piVar93)) {
                    uVar46 = 0;
                  }
                  else {
                    uVar46 = uVar113 & 0xfc;
                    uVar122 = uVar46;
                    piVar56 = piVar105;
                    piVar64 = piVar110;
                    do {
                      uVar122 = uVar122 - 4;
                      iVar51 = (int)*(undefined8 *)piVar64;
                      iVar160 = *piVar56 + iVar51;
                      iVar55 = (int)((ulong)*(undefined8 *)piVar64 >> 0x20);
                      iVar161 = piVar56[1] + iVar55;
                      iVar42 = (int)*(undefined8 *)(piVar64 + 2);
                      iVar162 = piVar56[2] + iVar42;
                      iVar95 = (int)((ulong)*(undefined8 *)(piVar64 + 2) >> 0x20);
                      iVar164 = piVar56[3] + iVar95;
                      iVar51 = iVar51 - *piVar56;
                      iVar55 = iVar55 - piVar56[1];
                      uVar148 = (undefined1)((uint)iVar55 >> 8);
                      uVar149 = (undefined1)((uint)iVar55 >> 0x10);
                      uVar150 = (undefined1)((uint)iVar55 >> 0x18);
                      iVar42 = iVar42 - piVar56[2];
                      uVar151 = (undefined2)iVar42;
                      uVar152 = (undefined2)((uint)iVar42 >> 0x10);
                      iVar95 = iVar95 - piVar56[3];
                      uVar154 = (undefined2)iVar95;
                      uVar153 = (undefined2)((uint)iVar95 >> 0x10);
                      auVar31._4_4_ = iVar161;
                      auVar31._0_4_ = iVar160;
                      auVar31._8_4_ = iVar162;
                      auVar31._12_4_ = iVar164;
                      auVar32._4_4_ = iVar161;
                      auVar32._0_4_ = iVar160;
                      auVar32._8_4_ = iVar162;
                      auVar32._12_4_ = iVar164;
                      auVar158 = NEON_ext(auVar31,auVar32,8,1);
                      auVar26[4] = (char)iVar55;
                      auVar26._0_4_ = iVar51;
                      auVar26[5] = uVar148;
                      auVar26[6] = uVar149;
                      auVar26[7] = uVar150;
                      auVar26._8_2_ = uVar151;
                      auVar26._10_2_ = uVar152;
                      auVar26._12_2_ = uVar154;
                      auVar26._14_2_ = uVar153;
                      auVar27[4] = (char)iVar55;
                      auVar27._0_4_ = iVar51;
                      auVar27[5] = uVar148;
                      auVar27[6] = uVar149;
                      auVar27[7] = uVar150;
                      auVar27._8_2_ = uVar151;
                      auVar27._10_2_ = uVar152;
                      auVar27._12_2_ = uVar154;
                      auVar27._14_2_ = uVar153;
                      auVar166 = NEON_ext(auVar26,auVar27,8,1);
                      uVar144 = (ulong)((long)iVar55 * 0x5a82) >> 0xf;
                      uVar145 = (ulong)((long)auVar166._4_4_ * 0x5a82) >> 0xf;
                      *(ulong *)(piVar64 + 2) =
                           CONCAT44((int)((ulong)((long)auVar158._4_4_ * 0x5a82) >> 0xf),
                                    (int)((ulong)((long)auVar158._0_4_ * 0x5a82) >> 0xf));
                      *(ulong *)piVar64 =
                           CONCAT44((int)((ulong)((long)iVar161 * 0x5a82) >> 0xf),
                                    (int)((ulong)((long)iVar160 * 0x5a82) >> 0xf));
                      *(ulong *)(piVar56 + 2) =
                           CONCAT26((short)(uVar145 >> 0x10),
                                    CONCAT24((short)uVar145,
                                             (int)((ulong)((long)auVar166._0_4_ * 0x5a82) >> 0xf)));
                      *(ulong *)piVar56 =
                           CONCAT17((char)(uVar144 >> 0x18),
                                    CONCAT16((char)(uVar144 >> 0x10),
                                             CONCAT15((char)(uVar144 >> 8),
                                                      CONCAT14((char)uVar144,
                                                               (int)((ulong)((long)iVar51 * 0x5a82)
                                                                    >> 0xf)))));
                      piVar56 = piVar56 + 4;
                      piVar64 = piVar64 + 4;
                    } while (uVar122 != 0);
                    if (uVar46 == uVar113) goto LAB_00b4ac60;
                  }
                  lVar74 = uVar46 - uVar113;
                  do {
                    bVar37 = lVar74 != -1;
                    iVar51 = piVar93[lVar74];
                    iVar55 = piVar84[lVar74];
                    piVar93[lVar74] = (int)((ulong)((long)(iVar55 + iVar51) * 0x5a82) >> 0xf);
                    piVar84[lVar74] = (int)((ulong)((long)(iVar51 - iVar55) * 0x5a82) >> 0xf);
                    lVar74 = lVar74 + 1;
                  } while (bVar37);
                }
              }
LAB_00b4ac60:
              bVar37 = 1 < (long)uVar70;
              piVar93 = piVar110;
              piVar84 = piVar105;
              uVar70 = uVar139;
            } while (bVar37);
          }
        }
        uVar70 = (ulong)*(uint *)((long)param_1 + 0x468);
      }
      if (0 < (int)uVar70) {
        lVar74 = 0;
        local_a18 = local_a70;
        local_9f8 = local_a68;
        local_a08 = local_a80;
        local_a10 = param_1;
        do {
          bVar76 = (&DAT_01466294)[lVar74 * 0x12e8 + lVar88 * 0x974];
          uStack_958 = iVar82;
          uStack_948 = iVar73;
          if (bVar76 == 2) {
            cVar16 = (&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974];
            if (cVar16 == '\0') {
              puVar47 = &DAT_014662f4 + lVar88 * 0x25d + lVar74 * 0x4ba;
            }
            else if (*(int *)((long)param_1 + 0x430) == 8) {
              puVar47 = (uint *)(lVar74 * 0x12e8 + lVar88 * 0x974 + 0x14663b4);
            }
            else {
              puVar47 = (uint *)(lVar74 * 0x12e8 + lVar88 * 0x974 + 0x1466384);
            }
            lVar135 = (long)(int)(&DAT_014662c4)[lVar88 * 0x25d + lVar74 * 0x4ba];
            if ((int)(&DAT_014662c4)[lVar88 * 0x25d + lVar74 * 0x4ba] < 0xd) {
              do {
                bVar76 = (&UNK_002d486c)[lVar135 + (long)*(int *)((long)param_1 + 0x430) * 0xd];
                uVar70 = (ulong)bVar76;
                puVar111 = puVar47;
                if (bVar76 != 0) {
                  puVar104 = local_978;
                  uVar77 = bVar76 - 1;
                  uVar113 = (ulong)uVar77;
                  uVar139 = uVar70;
                  if (6 < uVar77) {
                    puVar127 = local_978 + (ulong)uVar77 * 3 + 3;
                    if (((!(puVar104 < puVar47 + uVar70 * 2 + uVar113 + 1 &&
                           puVar47 + uVar70 * 2 < puVar127)) &&
                        (!(puVar104 < puVar47 + uVar70 + uVar113 + 1 && puVar47 + uVar70 < puVar127)
                        )) && (puVar47 + uVar113 + 1 <= puVar104 || puVar127 <= puVar47)) {
                      uVar122 = uVar113 + 1 & 0x1fffffff8;
                      uVar139 = (ulong)((uint)bVar76 - (int)uVar122);
                      pauVar130 = (undefined1 (*) [16])(puVar47 + 4);
                      puVar104 = local_978 + uVar122 * 3;
                      puVar111 = puVar47 + uVar122;
                      uVar46 = uVar122;
                      puVar127 = local_978;
                      do {
                        puVar45 = (undefined8 *)((long)*pauVar130 + uVar70 * 4);
                        puVar1 = (undefined8 *)((long)*pauVar130 + uVar70 * 2 * 4);
                        uVar103 = *(undefined8 *)((long)pauVar130[-1] + 8);
                        uVar165 = *(undefined8 *)pauVar130[-1];
                        auVar158 = *pauVar130;
                        uVar46 = uVar46 - 8;
                        pauVar130 = pauVar130 + 2;
                        auVar166 = *(undefined1 (*) [16])(puVar45 + -2);
                        uVar168 = puVar45[1];
                        uVar167 = *puVar45;
                        uVar28 = puVar1[-1];
                        uVar155 = puVar1[-2];
                        uVar170 = puVar1[1];
                        uVar169 = *puVar1;
                        *puVar127 = (uint)uVar165;
                        puVar127[1] = auVar166._0_4_;
                        puVar127[2] = (uint)uVar155;
                        puVar127[3] = (uint)((ulong)uVar165 >> 0x20);
                        puVar127[4] = auVar166._4_4_;
                        puVar127[5] = (uint)((ulong)uVar155 >> 0x20);
                        puVar127[6] = (uint)uVar103;
                        puVar127[7] = auVar166._8_4_;
                        puVar127[8] = (uint)uVar28;
                        puVar127[9] = (uint)((ulong)uVar103 >> 0x20);
                        puVar127[10] = auVar166._12_4_;
                        puVar127[0xb] = (uint)((ulong)uVar28 >> 0x20);
                        puVar127[0xc] = auVar158._0_4_;
                        puVar127[0xd] = (uint)uVar167;
                        puVar127[0xe] = (uint)uVar169;
                        puVar127[0xf] = auVar158._4_4_;
                        puVar127[0x10] = (uint)((ulong)uVar167 >> 0x20);
                        puVar127[0x11] = (uint)((ulong)uVar169 >> 0x20);
                        puVar127[0x12] = auVar158._8_4_;
                        puVar127[0x13] = (uint)uVar168;
                        puVar127[0x14] = (uint)uVar170;
                        puVar127[0x15] = auVar158._12_4_;
                        puVar127[0x16] = (uint)((ulong)uVar168 >> 0x20);
                        puVar127[0x17] = (uint)((ulong)uVar170 >> 0x20);
                        puVar127 = puVar127 + 0x18;
                      } while (uVar46 != 0);
                      if (uVar113 + 1 == uVar122) goto LAB_00b4afb8;
                    }
                  }
                  uVar77 = (int)uVar139 + 1;
                  do {
                    uVar121 = puVar111[uVar70];
                    uVar77 = uVar77 - 1;
                    uVar81 = puVar111[uVar70 * 2];
                    uVar57 = *puVar111;
                    puVar111 = puVar111 + 1;
                    *puVar104 = uVar57;
                    puVar104[1] = uVar121;
                    puVar104[2] = uVar81;
                    puVar104 = puVar104 + 3;
                  } while (1 < uVar77);
                }
LAB_00b4afb8:
                memcpy(puVar47,local_978,uVar70 * 0xc);
                lVar135 = lVar135 + 1;
                puVar47 = puVar111 + uVar70 * 2;
              } while ((int)lVar135 != 0xd);
              bVar76 = (&DAT_01466294)[lVar74 * 0x12e8 + lVar88 * 0x974];
              if (bVar76 != 2) goto LAB_00b4b168;
              cVar16 = (&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974];
            }
            bVar37 = true;
            iVar51 = 1;
            local_a38 = 2;
            iVar82 = uStack_958;
            iVar73 = uStack_948;
            if (cVar16 != '\0') goto LAB_00b4b174;
          }
          else {
LAB_00b4b168:
            local_a38 = (ulong)bVar76;
            bVar37 = false;
            iVar51 = 0x1f;
LAB_00b4b174:
            uVar77 = iVar51 + 1;
            lVar89 = (long)DAT_01465d80;
            lVar97 = (long)DAT_01465d8c;
            lVar135 = (long)DAT_01465db8;
            lVar132 = (long)DAT_01465dbc;
            lVar90 = (long)DAT_01465d88;
            lVar136 = (long)DAT_01465dc8;
            lVar156 = (long)DAT_01465dcc;
            lVar142 = (long)DAT_01465dd8;
            lVar159 = (long)DAT_01465ddc;
            lVar91 = (long)DAT_01465d90;
            lVar53 = (long)DAT_01465de8;
            lVar12 = (long)DAT_01465dec;
            lVar126 = (long)DAT_01465df8;
            lVar13 = (long)DAT_01465dfc;
            lVar98 = (long)DAT_01465d98;
            lVar92 = (long)DAT_01465d9c;
            lVar54 = (long)DAT_01465db0;
            lVar68 = (long)DAT_01465dc0;
            lVar99 = (long)DAT_01465da0;
            lVar134 = (long)DAT_01465da8;
            lVar14 = (long)DAT_01465dac;
            lVar75 = (long)DAT_01465dd0;
            lVar140 = (long)DAT_01465de0;
            lVar112 = (long)DAT_01465df0;
            piVar93 = local_a08;
            do {
              iVar73 = piVar93[-8];
              uVar77 = uVar77 - 1;
              iVar55 = piVar93[-9];
              iVar42 = (int)((ulong)(((long)piVar93[-7] + (long)iVar73) * lVar89) >> 0x20);
              iVar95 = (int)((ulong)(((long)piVar93[-6] + (long)iVar55) * lVar91) >> 0x20);
              iVar82 = piVar93[-0xb];
              iVar51 = piVar93[-10];
              piVar93[-9] = (iVar95 - (int)((ulong)(piVar93[-6] * lVar98) >> 0x20)) * 4;
              piVar93[-8] = (iVar42 - (int)((ulong)(piVar93[-7] * lVar90) >> 0x20)) * 4;
              piVar93[-7] = (iVar42 + (int)((ulong)(iVar73 * lVar97) >> 0x20)) * 4;
              piVar93[-6] = (iVar95 + (int)((ulong)(iVar55 * lVar92) >> 0x20)) * 4;
              iVar42 = (int)((ulong)(((long)piVar93[-5] + (long)iVar51) * lVar99) >> 0x20);
              iVar95 = (int)((ulong)(((long)piVar93[-4] + (long)iVar82) * lVar54) >> 0x20);
              iVar73 = piVar93[-0xd];
              iVar55 = piVar93[-0xc];
              piVar93[-0xb] = (iVar95 - (int)((ulong)(piVar93[-4] * lVar135) >> 0x20)) * 4;
              piVar93[-10] = (iVar42 - (int)((ulong)(piVar93[-5] * lVar134) >> 0x20)) * 4;
              piVar93[-5] = (iVar42 + (int)((ulong)(iVar51 * lVar14) >> 0x20)) * 4;
              piVar93[-4] = (iVar95 + (int)((ulong)(iVar82 * lVar132) >> 0x20)) * 4;
              iVar42 = (int)((ulong)(((long)piVar93[-3] + (long)iVar55) * lVar68) >> 0x20);
              iVar95 = (int)((ulong)(((long)piVar93[-2] + (long)iVar73) * lVar75) >> 0x20);
              iVar82 = piVar93[-0xf];
              iVar51 = piVar93[-0xe];
              piVar93[-0xd] = (iVar95 - (int)((ulong)(piVar93[-2] * lVar142) >> 0x20)) * 4;
              piVar93[-0xc] = (iVar42 - (int)((ulong)(piVar93[-3] * lVar136) >> 0x20)) * 4;
              piVar93[-3] = (iVar42 + (int)((ulong)(iVar55 * lVar156) >> 0x20)) * 4;
              piVar93[-2] = (iVar95 + (int)((ulong)(iVar73 * lVar159) >> 0x20)) * 4;
              iVar73 = (int)((ulong)(((long)piVar93[-1] + (long)iVar51) * lVar140) >> 0x20);
              iVar55 = (int)((ulong)(((long)*piVar93 + (long)iVar82) * lVar112) >> 0x20);
              piVar93[-0xf] = (iVar55 - (int)((ulong)(*piVar93 * lVar126) >> 0x20)) * 4;
              piVar93[-0xe] = (iVar73 - (int)((ulong)(piVar93[-1] * lVar53) >> 0x20)) * 4;
              piVar93[-1] = (iVar73 + (int)((ulong)(iVar51 * lVar12) >> 0x20)) * 4;
              *piVar93 = (iVar55 + (int)((ulong)(iVar82 * lVar13) >> 0x20)) * 4;
              piVar93 = piVar93 + 0x12;
              iVar82 = uStack_958;
              iVar73 = uStack_948;
            } while (1 < uVar77);
          }
          lVar135 = lVar88 * 0x974 + lVar74 * 0x12e8;
          piVar84 = (int *)((long)param_1 + lVar74 * 0x900 + 0x3880);
          piVar93 = (int *)(&DAT_01466280 + lVar135 + 0x74);
          pVar100 = (unkbyte10 *)(&DAT_01466280 + lVar135 + 0x974);
          do {
            pVar101 = pVar100;
            if (pVar100 < &DAT_01466280 + lVar135 + 0x104) break;
            pVar101 = (unkbyte10 *)((long)pVar100 + -0x18);
            uVar165 = *(undefined8 *)(pVar100 + -1);
            uVar151 = (undefined2)((ulong)uVar165 >> 0x10);
            uVar152 = (undefined2)((ulong)uVar165 >> 0x20);
            uVar154 = (undefined2)((ulong)uVar165 >> 0x30);
            uVar165 = *(undefined8 *)pVar101;
            piVar110 = (int *)((long)pVar100 + -8);
            piVar105 = (int *)((long)pVar100 + -4);
            auVar22._10_2_ = uVar151;
            auVar22._0_10_ = *pVar101;
            auVar22._12_2_ = uVar152;
            auVar22._14_2_ = uVar154;
            auVar23._10_2_ = uVar151;
            auVar23._0_10_ = *pVar101;
            auVar23._12_2_ = uVar152;
            auVar23._14_2_ = uVar154;
            auVar158 = NEON_ext(auVar22,auVar23,8,1);
            pVar100 = pVar101;
          } while (((CONCAT13((byte)((ulong)uVar165 >> 0x18) | auVar158[3],
                              CONCAT12((byte)((ulong)uVar165 >> 0x10) | auVar158[2],
                                       CONCAT11((byte)((ulong)uVar165 >> 8) | auVar158[1],
                                                (byte)uVar165 | auVar158[0]))) == 0 &&
                    CONCAT13((byte)((ulong)uVar165 >> 0x38) | auVar158[7],
                             CONCAT12((byte)((ulong)uVar165 >> 0x30) | auVar158[6],
                                      CONCAT11((byte)((ulong)uVar165 >> 0x28) | auVar158[5],
                                               (byte)((ulong)uVar165 >> 0x20) | auVar158[4]))) == 0)
                   && *piVar110 == 0) && *piVar105 == 0);
          uVar57 = (uint)(((long)pVar101 - (long)piVar93 >> 2) / 0x12);
          uVar77 = uVar57 + 1;
          uVar70 = (ulong)uVar77;
          if (bVar37) {
            cVar16 = (&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974];
            if (cVar16 != '\0') {
              uVar70 = 2;
              goto LAB_00b4b4ac;
            }
            iVar51 = 0;
LAB_00b4bac4:
            if (iVar51 < (int)uVar77) {
              lVar135 = (long)iVar51;
              piVar110 = local_9f8 + iVar51;
              do {
                uVar121 = (uint)lVar135;
                lVar135 = lVar135 + 1;
                uVar70 = (ulong)-(uVar121 & 1) & 0x90;
                *piVar110 = *piVar84;
                piVar110[0x20] = piVar84[1];
                piVar110[0x40] = piVar84[2];
                piVar110[0x60] = piVar84[3];
                piVar110[0x80] = piVar84[4];
                piVar110[0xa0] = piVar84[5];
                iVar161 = *piVar93;
                iVar51 = piVar93[3] + iVar161;
                iVar55 = piVar93[9] + piVar93[6];
                iVar42 = iVar55 + piVar93[0xc] + piVar93[0xf];
                iVar95 = iVar42 + iVar51 * 2;
                iVar160 = piVar93[0xc] + piVar93[9];
                iVar164 = (int)((ulong)((long)((iVar55 + iVar51) * 4) * 0x6ed9eba1) >> 0x20);
                iVar55 = iVar161 + (iVar160 >> 1);
                iVar163 = (int)((ulong)((long)((piVar93[6] + piVar93[3]) * 2) * 0x6ed9eba1) >> 0x20)
                ;
                iVar162 = iVar55 - iVar163;
                iVar161 = iVar161 - iVar160;
                iVar160 = (int)((ulong)((long)((iVar95 - iVar164) * 2) * 0x7ba3751d) >> 0x20);
                lVar53 = (long)(iVar162 - iVar160);
                lVar134 = (long)(iVar162 + iVar160);
                iVar55 = iVar55 + iVar163;
                piVar110[0xc0] =
                     piVar84[6] + (int)((ulong)(lVar53 * (int)(&DAT_01465f20)[uVar70]) >> 0x20);
                piVar84[0xc] = (int)((ulong)(lVar134 * (int)(&DAT_01465f38)[uVar70]) >> 0x20);
                iVar51 = (int)((ulong)((long)((iVar51 - iVar42) * 2) * 0x5a82799a) >> 0x20);
                lVar136 = (long)(iVar161 - iVar51);
                lVar126 = (long)(iVar161 + iVar51);
                piVar110[0xe0] =
                     piVar84[7] + (int)((ulong)(lVar136 * (int)(&DAT_01465f24)[uVar70]) >> 0x20);
                piVar84[0xd] = (int)((ulong)((int)(&DAT_01465f3c)[uVar70] * lVar126) >> 0x20);
                iVar51 = (int)((ulong)((long)(iVar95 + iVar164) * 0x4241f706) >> 0x20);
                lVar132 = (long)(iVar55 - iVar51);
                lVar142 = (long)(iVar55 + iVar51);
                piVar110[0x100] =
                     piVar84[8] + (int)((ulong)((int)(&DAT_01465f28)[uVar70] * lVar132) >> 0x20);
                piVar84[0xe] = (int)((ulong)((int)(&DAT_01465f40)[uVar70] * lVar142) >> 0x20);
                piVar110[0x120] =
                     piVar84[9] + (int)((ulong)((int)(&DAT_01465f2c)[uVar70] * lVar132) >> 0x20);
                piVar84[0xf] = (int)((ulong)((int)(&DAT_01465f44)[uVar70] * lVar142) >> 0x20);
                piVar110[0x140] =
                     piVar84[10] + (int)((ulong)((int)(&DAT_01465f30)[uVar70] * lVar136) >> 0x20);
                piVar84[0x10] = (int)((ulong)((int)(&DAT_01465f48)[uVar70] * lVar126) >> 0x20);
                piVar110[0x160] =
                     piVar84[0xb] + (int)((ulong)((int)(&DAT_01465f34)[uVar70] * lVar53) >> 0x20);
                piVar84[0x11] = (int)((ulong)((int)(&DAT_01465f4c)[uVar70] * lVar134) >> 0x20);
                iVar162 = piVar93[1];
                iVar51 = piVar93[4] + iVar162;
                iVar55 = piVar93[10] + piVar93[7];
                iVar42 = iVar55 + piVar93[0xd] + piVar93[0x10];
                iVar95 = iVar42 + iVar51 * 2;
                iVar160 = piVar93[0xd] + piVar93[10];
                iVar161 = iVar162 + (iVar160 >> 1);
                iVar164 = (int)((ulong)((long)((iVar55 + iVar51) * 4) * 0x6ed9eba1) >> 0x20);
                iVar163 = (int)((ulong)((long)((piVar93[7] + piVar93[4]) * 2) * 0x6ed9eba1) >> 0x20)
                ;
                iVar55 = iVar161 - iVar163;
                iVar162 = iVar162 - iVar160;
                iVar160 = (int)((ulong)((long)((iVar95 - iVar164) * 2) * 0x7ba3751d) >> 0x20);
                lVar53 = (long)(iVar55 - iVar160);
                lVar134 = (long)(iVar55 + iVar160);
                iVar51 = (int)((ulong)((long)((iVar51 - iVar42) * 2) * 0x5a82799a) >> 0x20);
                lVar136 = (long)(iVar162 - iVar51);
                lVar126 = (long)(iVar162 + iVar51);
                piVar110[0x180] =
                     piVar84[0xc] + (int)((ulong)(lVar53 * (int)(&DAT_01465f20)[uVar70]) >> 0x20);
                *piVar84 = (int)((ulong)(lVar134 * (int)(&DAT_01465f38)[uVar70]) >> 0x20);
                piVar110[0x1a0] =
                     piVar84[0xd] + (int)((ulong)(lVar136 * (int)(&DAT_01465f24)[uVar70]) >> 0x20);
                iVar161 = iVar161 + iVar163;
                piVar84[1] = (int)((ulong)((int)(&DAT_01465f3c)[uVar70] * lVar126) >> 0x20);
                iVar51 = (int)((ulong)((long)(iVar95 + iVar164) * 0x4241f706) >> 0x20);
                lVar132 = (long)(iVar161 - iVar51);
                lVar142 = (long)(iVar161 + iVar51);
                piVar110[0x1c0] =
                     piVar84[0xe] + (int)((ulong)((int)(&DAT_01465f28)[uVar70] * lVar132) >> 0x20);
                piVar84[2] = (int)((ulong)((int)(&DAT_01465f40)[uVar70] * lVar142) >> 0x20);
                piVar110[0x1e0] =
                     piVar84[0xf] + (int)((ulong)((int)(&DAT_01465f2c)[uVar70] * lVar132) >> 0x20);
                piVar84[3] = (int)((ulong)((int)(&DAT_01465f44)[uVar70] * lVar142) >> 0x20);
                piVar110[0x200] =
                     piVar84[0x10] + (int)((ulong)((int)(&DAT_01465f30)[uVar70] * lVar136) >> 0x20);
                piVar84[4] = (int)((ulong)((int)(&DAT_01465f48)[uVar70] * lVar126) >> 0x20);
                piVar110[0x220] =
                     piVar84[0x11] + (int)((ulong)((int)(&DAT_01465f34)[uVar70] * lVar53) >> 0x20);
                piVar110 = piVar110 + 1;
                iVar72 = (int)((ulong)((int)(&DAT_01465f4c)[uVar70] * lVar134) >> 0x20);
                piVar84[5] = iVar72;
                iVar162 = piVar93[2];
                iVar51 = piVar93[5] + iVar162;
                iVar55 = piVar93[0xb] + piVar93[8];
                iVar42 = iVar55 + piVar93[0xe] + piVar93[0x11];
                iVar95 = iVar42 + iVar51 * 2;
                iVar160 = piVar93[0xe] + piVar93[0xb];
                iVar161 = iVar162 + (iVar160 >> 1);
                iVar164 = (int)((ulong)((long)((iVar55 + iVar51) * 4) * 0x6ed9eba1) >> 0x20);
                iVar163 = (int)((ulong)((long)((piVar93[8] + piVar93[5]) * 2) * 0x6ed9eba1) >> 0x20)
                ;
                iVar55 = iVar161 - iVar163;
                iVar162 = iVar162 - iVar160;
                piVar93 = piVar93 + 0x12;
                iVar160 = (int)((ulong)((long)((iVar95 - iVar164) * 2) * 0x7ba3751d) >> 0x20);
                lVar134 = (long)(iVar55 - iVar160);
                lVar136 = (long)(iVar55 + iVar160);
                iVar51 = (int)((ulong)((long)((iVar51 - iVar42) * 2) * 0x5a82799a) >> 0x20);
                lVar142 = (long)(iVar162 - iVar51);
                lVar126 = (long)(iVar162 + iVar51);
                *piVar84 = *piVar84 + (int)((ulong)(lVar134 * (int)(&DAT_01465f20)[uVar70]) >> 0x20)
                ;
                iVar51 = (&DAT_01465f38)[uVar70];
                piVar84[0xc] = 0;
                piVar84[6] = (int)((ulong)(lVar136 * iVar51) >> 0x20);
                piVar84[1] = piVar84[1] +
                             (int)((ulong)(lVar142 * (int)(&DAT_01465f24)[uVar70]) >> 0x20);
                iVar51 = (&DAT_01465f3c)[uVar70];
                iVar161 = iVar161 + iVar163;
                piVar84[0xd] = 0;
                piVar84[7] = (int)((ulong)(iVar51 * lVar126) >> 0x20);
                iVar51 = (int)((ulong)((long)(iVar95 + iVar164) * 0x4241f706) >> 0x20);
                lVar132 = (long)(iVar161 - iVar51);
                lVar53 = (long)(iVar161 + iVar51);
                piVar84[2] = piVar84[2] +
                             (int)((ulong)((int)(&DAT_01465f28)[uVar70] * lVar132) >> 0x20);
                iVar51 = (&DAT_01465f40)[uVar70];
                piVar84[0xe] = 0;
                piVar84[8] = (int)((ulong)(iVar51 * lVar53) >> 0x20);
                piVar84[3] = piVar84[3] +
                             (int)((ulong)((int)(&DAT_01465f2c)[uVar70] * lVar132) >> 0x20);
                iVar51 = (&DAT_01465f44)[uVar70];
                piVar84[0xf] = 0;
                piVar84[9] = (int)((ulong)(iVar51 * lVar53) >> 0x20);
                piVar84[4] = piVar84[4] +
                             (int)((ulong)((int)(&DAT_01465f30)[uVar70] * lVar142) >> 0x20);
                iVar51 = (&DAT_01465f48)[uVar70];
                piVar84[0x10] = 0;
                piVar84[10] = (int)((ulong)(iVar51 * lVar126) >> 0x20);
                piVar84[5] = (int)((ulong)((int)(&DAT_01465f34)[uVar70] * lVar134) >> 0x20) + iVar72
                ;
                iVar51 = (&DAT_01465f4c)[uVar70];
                piVar84[0x11] = 0;
                piVar84[0xb] = (int)((ulong)(iVar51 * lVar136) >> 0x20);
                piVar84 = piVar84 + 0x12;
              } while ((int)uVar77 != lVar135);
            }
            if ((int)uVar77 < 0x20) goto LAB_00b4c0d8;
          }
          else {
            if (uVar57 < 0x7fffffff) {
              cVar16 = (&DAT_01466295)[lVar74 * 0x12e8 + lVar88 * 0x974];
LAB_00b4b4ac:
              uVar139 = 0;
              piVar105 = local_a18;
              pvVar131 = local_a10;
              piVar110 = local_9f8;
              do {
                uVar113 = (ulong)-((uint)uVar139 & 1) & 0x90;
                puVar71 = &DAT_01465e00;
                if (1 < uVar139 || cVar16 == '\0') {
                  puVar71 = &DAT_01465e00 + local_a38 * 0x24;
                }
                iVar73 = piVar93[0xf] + piVar93[0x10];
                iVar82 = piVar93[0xe] + piVar93[0xf];
                iVar51 = piVar93[0xd] + piVar93[0xe];
                iVar6 = piVar93[0xc] + piVar93[0xd];
                iVar55 = piVar93[0xb] + piVar93[0xc];
                iVar72 = piVar93[10] + piVar93[0xb];
                iVar42 = piVar93[8] + piVar93[9];
                iVar95 = piVar93[9] + piVar93[10];
                iVar160 = piVar93[7] + piVar93[8];
                iVar65 = piVar93[6] + piVar93[7];
                iVar161 = iVar42 + iVar72;
                iVar40 = piVar93[4] + piVar93[5];
                iVar162 = piVar93[5] + piVar93[6];
                iVar38 = *piVar93;
                iVar164 = iVar40 + iVar65;
                iVar163 = piVar93[3] + piVar93[4];
                iVar72 = iVar72 + iVar6;
                iVar39 = (iVar160 + iVar73) - iVar163;
                iVar58 = piVar93[2] + piVar93[3];
                iVar78 = piVar93[1] + piVar93[2];
                iVar80 = iVar38 + piVar93[1];
                iVar7 = piVar93[0x11] + piVar93[0x10] + iVar82;
                iVar6 = iVar6 + iVar82;
                iVar65 = iVar65 + iVar42;
                iVar40 = iVar58 + iVar40;
                piVar93[0xc] = iVar55;
                iVar82 = iVar38 + (iVar55 >> 1);
                iStack_938 = (iVar38 - iVar55) + iVar39;
                piVar93[8] = iVar160;
                iVar67 = (int)((ulong)((long)(iVar160 - iVar73) * -0x2c7434fc) >> 0x20);
                piVar93[0x11] = iVar7;
                piVar93[9] = iVar65;
                piVar93[10] = iVar95;
                iVar108 = (int)((ulong)((long)((iVar163 + iVar73) * 2) * -0x620dbe8b) >> 0x20);
                iVar42 = iVar80 + (iVar72 >> 1);
                piVar93[5] = iVar40;
                iStack_934 = (iVar65 + iVar7) - iVar40;
                piVar93[1] = iVar80;
                piVar93[2] = iVar78;
                piVar93[0xd] = iVar72;
                piVar93[0xe] = iVar51;
                iVar58 = iVar80 + iVar58;
                iVar143 = (int)((ulong)((long)((iVar163 + iVar160) * 2) * 0x7847d909) >> 0x20);
                local_940 = (iVar82 - iVar67) + iVar108;
                iVar117 = (int)((ulong)((long)(iVar65 - iVar7) * -0x2c7434fc) >> 0x20);
                iVar160 = (int)((ulong)((long)((iVar40 + iVar7) * 2) * -0x620dbe8b) >> 0x20);
                local_960 = (iVar38 - iVar55) - (iVar39 >> 1);
                iVar55 = (int)((ulong)((long)((iVar40 + iVar65) * 2) * 0x7847d909) >> 0x20);
                iStack_95c = (iVar80 - iVar72) - (iStack_934 >> 1);
                local_950 = iVar82 - (iVar143 + iVar108);
                local_978[3] = iVar42 + iVar117 + iVar55;
                iStack_94c = iVar42 - (iVar55 + iVar160);
                piVar93[0xf] = iVar6;
                piVar93[0x10] = iVar73;
                piVar93[6] = iVar162;
                local_978[2] = iVar82 + iVar67 + iVar143;
                iVar82 = (int)((ulong)((long)(iVar95 - iVar51) * -0x578ea1d2) >> 0x20);
                iVar55 = (int)((ulong)((long)(iVar162 * 2) * 0x6ed9eba1) >> 0x20);
                iVar162 = (int)((ulong)((long)((iVar78 + iVar51) * 2) * -0x5246dd49) >> 0x20);
                iVar73 = (int)((ulong)((long)((iVar78 + iVar95) * 2) * 0x7e0e2e32) >> 0x20);
                uVar121 = iVar55 + iVar82 + iVar73;
                piVar93[3] = iVar58;
                piVar93[4] = iVar163;
                iVar73 = (iVar162 - iVar55) + iVar73;
                piVar93[0xb] = iVar161;
                local_978[4] = (int)((ulong)((long)(((iVar95 + iVar51) - iVar78) * 2) * -0x6ed9eba1)
                                    >> 0x20);
                iVar95 = (int)((ulong)((long)((iVar58 + iVar6) * 2) * -0x5246dd49) >> 0x20);
                iVar163 = (int)((ulong)((long)(iVar164 * 2) * 0x6ed9eba1) >> 0x20);
                iStack_93c = (iVar42 - iVar117) + iVar160;
                uStack_964 = (int)((ulong)((long)(((iVar161 + iVar6) - iVar58) * 2) * -0x6ed9eba1)
                                  >> 0x20);
                iVar51 = (int)((ulong)((long)((iVar58 + iVar161) * 2) * 0x7e0e2e32) >> 0x20);
                uStack_948._0_2_ = (undefined2)iVar73;
                uStack_948._2_2_ = (undefined2)((uint)iVar73 >> 0x10);
                iVar82 = iVar82 - (iVar55 + iVar162);
                iStack_944 = (iVar95 - iVar163) + iVar51;
                iStack_934 = (iVar80 - iVar72) + iStack_934;
                iVar55 = (int)((ulong)((long)(iVar161 - iVar6) * -0x578ea1d2) >> 0x20);
                uStack_958._0_2_ = (undefined2)iVar82;
                uStack_958._2_2_ = (undefined2)((uint)iVar82 >> 0x10);
                piVar93[7] = iVar164;
                lVar136 = uVar139 * 4 + lVar88 * 0x900 + lVar74 * 0x1200;
                lVar142 = 0;
                lVar135 = 0;
                iStack_954 = iVar55 - (iVar163 + iVar95);
                local_978[1] = iVar163 + iVar55 + iVar51;
                local_978[0] = uVar121;
                piVar64 = piVar105;
                piVar56 = piVar110;
                puVar47 = local_978;
                while( true ) {
                  puVar47 = puVar47 + 4;
                  uVar81 = puVar47[-3];
                  uVar87 = puVar47[-1];
                  iVar51 = puVar47[-2] + uVar121;
                  iVar55 = puVar47[-2] - uVar121;
                  piVar10 = (int *)((long)puVar71 + lVar135 + uVar113 * 4);
                  iVar42 = (int)((ulong)((long)(int)((uVar87 + uVar81) * 2) *
                                        (long)*(int *)((long)&DAT_002cd12c + lVar135)) >> 0x20);
                  lVar134 = (long)(iVar51 - iVar42);
                  lVar126 = (long)(iVar51 + iVar42);
                  lVar53 = lVar142 + uVar113 * 4;
                  piVar56[0x120] =
                       *(int *)((long)pvVar131 + lVar135 + 0x38a4) +
                       (int)((ulong)(lVar134 * piVar10[9]) >> 0x20);
                  *piVar64 = *(int *)((long)pvVar131 + lVar142 + 0x38a0) +
                             (int)((ulong)(lVar134 * *(int *)((long)puVar71 + lVar53 + 0x20)) >>
                                  0x20);
                  *(int *)((long)pvVar131 + lVar135 + 0x38a4) =
                       (int)((ulong)(piVar10[0x1b] * lVar126) >> 0x20);
                  iVar51 = *(int *)((long)&DAT_002d4984 + lVar142);
                  *(int *)((long)pvVar131 + lVar142 + 0x38a0) =
                       (int)((ulong)(*(int *)((long)puVar71 + lVar53 + 0x68) * lVar126) >> 0x20);
                  iVar51 = (int)((ulong)((long)iVar51 * (long)(int)(uVar87 - uVar81)) >> 0xf);
                  lVar134 = (long)(iVar55 - iVar51);
                  lVar126 = (long)(iVar55 + iVar51);
                  piVar64[0x120] =
                       *(int *)((long)pvVar131 + lVar142 + 0x38c4) +
                       (int)((ulong)(*(int *)((long)puVar71 + lVar53 + 0x44) * lVar134) >> 0x20);
                  *piVar56 = *(int *)((long)pvVar131 + lVar135 + 0x3880) +
                             (int)((ulong)(*piVar10 * lVar134) >> 0x20);
                  *(int *)((long)pvVar131 + lVar142 + 0x38c4) =
                       (int)((ulong)(*(int *)((long)puVar71 + lVar53 + 0x8c) * lVar126) >> 0x20);
                  *(int *)((long)pvVar131 + lVar135 + 0x3880) =
                       (int)((ulong)(piVar10[0x12] * lVar126) >> 0x20);
                  if (lVar135 == 0xc) break;
                  uVar121 = *puVar47;
                  piVar56 = piVar56 + 0x20;
                  lVar142 = lVar142 + -4;
                  piVar64 = piVar64 + -0x20;
                  lVar135 = lVar135 + 4;
                }
                piVar93 = piVar93 + 0x12;
                uVar139 = uVar139 + 1;
                piVar110 = piVar110 + 1;
                pvVar131 = (void *)((long)pvVar131 + 0x48);
                iVar51 = (int)((ulong)((long)(iStack_934 * 2) * 0x5a82799a) >> 0x20);
                lVar142 = (long)(iStack_938 - iVar51);
                lVar135 = (long)(iStack_938 + iVar51);
                *(int *)((long)param_1 + lVar136 + 0x1b00) =
                     piVar84[0xd] + (int)((ulong)((int)puVar71[uVar113 + 0xd] * lVar142) >> 0x20);
                *(int *)((long)param_1 + lVar136 + 0x1680) =
                     piVar84[4] + (int)((ulong)((int)puVar71[uVar113 + 4] * lVar142) >> 0x20);
                piVar84[0xd] = (int)((ulong)((int)puVar71[uVar113 + 0x1f] * lVar135) >> 0x20);
                piVar105 = piVar105 + 1;
                piVar84[4] = (int)((ulong)((int)puVar71[uVar113 + 0x16] * lVar135) >> 0x20);
                piVar84 = piVar84 + 0x12;
              } while (uVar139 != uVar70);
              iVar51 = (int)uVar70;
              goto LAB_00b4bac4;
            }
LAB_00b4c0d8:
            iVar51 = uVar57 - 0x1f;
            piVar93 = local_9f8 + (int)uVar77;
            do {
              bVar37 = iVar51 != -1;
              iVar51 = iVar51 + 1;
              *piVar93 = *piVar84;
              *piVar84 = 0;
              piVar93[0x20] = piVar84[1];
              piVar84[1] = 0;
              piVar93[0x40] = piVar84[2];
              piVar84[2] = 0;
              piVar93[0x60] = piVar84[3];
              piVar84[3] = 0;
              piVar93[0x80] = piVar84[4];
              piVar84[4] = 0;
              piVar93[0xa0] = piVar84[5];
              piVar84[5] = 0;
              piVar93[0xc0] = piVar84[6];
              piVar84[6] = 0;
              piVar93[0xe0] = piVar84[7];
              piVar84[7] = 0;
              piVar93[0x100] = piVar84[8];
              piVar84[8] = 0;
              piVar93[0x120] = piVar84[9];
              piVar84[9] = 0;
              piVar93[0x140] = piVar84[10];
              piVar84[10] = 0;
              piVar93[0x160] = piVar84[0xb];
              piVar84[0xb] = 0;
              piVar93[0x180] = piVar84[0xc];
              piVar84[0xc] = 0;
              piVar93[0x1a0] = piVar84[0xd];
              piVar84[0xd] = 0;
              piVar93[0x1c0] = piVar84[0xe];
              piVar84[0xe] = 0;
              piVar93[0x1e0] = piVar84[0xf];
              piVar84[0xf] = 0;
              piVar93[0x200] = piVar84[0x10];
              piVar84[0x10] = 0;
              piVar93[0x220] = piVar84[0x11];
              piVar93 = piVar93 + 1;
              piVar84[0x11] = 0;
              piVar84 = piVar84 + 0x12;
            } while (bVar37);
          }
          lVar74 = lVar74 + 1;
          uVar70 = (ulong)*(int *)((long)param_1 + 0x468);
          local_a08 = local_a08 + 0x4ba;
          local_9f8 = local_9f8 + 0x480;
          local_a18 = local_a18 + 0x480;
          local_a10 = (void *)((long)local_a10 + 0x900);
        } while (lVar74 < (long)uVar70);
      }
    }
    lVar88 = lVar88 + 1;
    local_a60 = local_a60 + 0x974;
    local_a50 = local_a50 + 0x25d;
    local_a58 = local_a58 + 0x974;
    local_a80 = local_a80 + 0x25d;
    local_a68 = local_a68 + 0x240;
    local_a70 = local_a70 + 0x240;
  } while (lVar88 != lVar96);
  uVar77 = ((uint)lVar96 | (uint)lVar96 << 3) << 1;
LAB_00b48334:
  *(undefined4 *)((long)param_1 + 0x418) = 0;
  if (*(long *)((long)param_1 + 0x450) == 0) {
    iVar51 = 0;
  }
  else {
    uVar57 = *puVar4;
    if ((-uVar57 & 7) != 0) {
      uVar57 = (-uVar57 & 7) + uVar57;
      *puVar4 = uVar57;
    }
    uVar121 = *(int *)((long)param_1 + 0x44c) - uVar57;
    if (uVar121 >> 3 < 0x201) {
      iVar51 = (int)uVar121 >> 3;
      uStack_958 = iVar82;
      uStack_948 = iVar73;
      memmove(param_1,(void *)(*(long *)((long)param_1 + 0x438) + (long)((int)uVar57 >> 3)),
              (long)iVar51);
      *(int *)((long)param_1 + 0x418) = iVar51;
      iVar82 = uStack_958;
      iVar73 = uStack_948;
    }
    else {
      iVar51 = 0;
    }
    *(undefined8 *)((long)param_1 + 0x440) = *(undefined8 *)((long)param_1 + 0x458);
    *plVar3 = *(long *)((long)param_1 + 0x450);
    *(undefined8 *)((long)param_1 + 0x448) = *(undefined8 *)((long)param_1 + 0x460);
  }
  uVar57 = *puVar4;
  if ((-uVar57 & 7) != 0) {
    uVar57 = (-uVar57 & 7) + uVar57;
    *puVar4 = uVar57;
  }
  uVar57 = *(int *)((long)param_1 + 0x44c) - uVar57;
  if (0x1ff < (int)uVar85) {
    uVar85 = 0x200;
  }
  if (-1 < (int)uVar77 && uVar57 >> 3 < 0x201) {
    uVar85 = (int)uVar57 >> 3;
  }
  uStack_958 = iVar82;
  uStack_948 = iVar73;
  memcpy((void *)((long)param_1 + (long)iVar51),
         (void *)(((*(long *)((long)param_1 + 0x438) + (long)param_4) - (long)(int)uVar85) + -4),
         (long)(int)uVar85);
  uVar57 = *(uint *)((long)param_1 + 0x468);
  *(uint *)((long)param_1 + 0x418) = *(int *)((long)param_1 + 0x418) + uVar85;
  if (0 < (int)uVar57) {
    local_a58 = (undefined *)((long)param_1 + 0x856);
    local_980 = (undefined1 *)0x0;
    local_a60 = (undefined1 *)((long)param_1 + 0x81a);
    uVar70 = (ulong)uVar57;
    do {
      if (0 < (int)uVar77) {
        uVar139 = 0;
        puVar4 = (uint *)((long)param_1 + (long)local_980 * 4 + 0x1478);
        puVar43 = (undefined2 *)(param_2 + (long)local_980 * 2);
        uVar113 = uVar70;
        do {
          lVar96 = uVar139 * 0x80 + (long)local_980 * 0x1200;
          iVar42 = *(int *)((long)param_1 + lVar96 + 0x1480);
          iVar95 = *(int *)((long)param_1 + lVar96 + 0x14fc);
          iVar160 = *(int *)((long)param_1 + lVar96 + 0x14bc);
          iVar161 = *(int *)((long)param_1 + lVar96 + 0x14c0);
          iVar73 = iVar95 + iVar42;
          iVar162 = *(int *)((long)param_1 + lVar96 + 0x149c);
          iVar82 = iVar161 + iVar160;
          iVar164 = *(int *)((long)param_1 + lVar96 + 0x14e0);
          iVar163 = *(int *)((long)param_1 + lVar96 + 0x14a0);
          iVar72 = *(int *)((long)param_1 + lVar96 + 0x14dc);
          iVar51 = iVar82 + iVar73;
          iVar55 = iVar164 + iVar162;
          iVar78 = (int)((ulong)((long)((iVar42 - iVar95) * 2) * 0x4013c251) >> 0x20);
          iVar161 = (int)((ulong)((long)((iVar160 - iVar161) * 0x20) * 0x518522fb) >> 0x20);
          iVar42 = iVar161 + iVar78;
          iVar95 = iVar72 + iVar163;
          iVar162 = (int)((ulong)((long)((iVar162 - iVar164) * 2) * 0x56601ea7) >> 0x20);
          iVar164 = (int)((ulong)((long)((iVar163 - iVar72) * 2) * 0x5f4cf6eb) >> 0x20);
          iVar160 = iVar95 + iVar55;
          iVar67 = (int)((ulong)((long)((iVar55 - iVar95) * 0x10) * 0x519e4e04) >> 0x20);
          iVar108 = (int)((ulong)((long)((iVar73 - iVar82) * 2) * 0x404f4672) >> 0x20);
          iVar73 = iVar164 + iVar162;
          iVar82 = iVar160 + iVar51;
          iVar55 = iVar67 + iVar108;
          iVar95 = iVar73 + iVar42;
          iVar38 = (int)((ulong)((long)((iVar164 - iVar162) * 0x10) * -0x519e4e04) >> 0x20);
          iVar48 = (int)((ulong)((long)((iVar161 - iVar78) * 2) * -0x404f4672) >> 0x20);
          iVar72 = *(int *)((long)param_1 + lVar96 + 0x148c);
          iVar78 = *(int *)((long)param_1 + lVar96 + 0x14f0);
          iVar80 = *(int *)((long)param_1 + lVar96 + 0x14cc);
          iVar7 = *(int *)((long)param_1 + lVar96 + 0x14b0);
          iVar161 = iVar38 + iVar48;
          iVar162 = iVar78 + iVar72;
          iVar164 = iVar80 + iVar7;
          iVar163 = iVar164 + iVar162;
          iVar65 = *(int *)((long)param_1 + lVar96 + 0x1490);
          iVar39 = (int)((ulong)((long)((iVar72 - iVar78) * 2) * 0x43f93421) >> 0x20);
          iVar117 = (int)((ulong)((long)((iVar7 - iVar80) * 4) * 0x5efc8d96) >> 0x20);
          iVar7 = *(int *)((long)param_1 + lVar96 + 0x14ec);
          iVar40 = *(int *)((long)param_1 + lVar96 + 0x14ac);
          iVar58 = *(int *)((long)param_1 + lVar96 + 0x14d0);
          iVar72 = iVar7 + iVar65;
          iVar78 = iVar58 + iVar40;
          iVar80 = iVar117 + iVar39;
          iVar6 = iVar78 + iVar72;
          iVar40 = (int)((ulong)((long)((iVar40 - iVar58) * 4) * 0x4ad81a97) >> 0x20);
          iVar65 = (int)((ulong)((long)((iVar65 - iVar7) * 2) * 0x46cc1bc4) >> 0x20);
          iVar7 = iVar40 + iVar65;
          iVar116 = (int)((ulong)((long)((iVar51 - iVar160) * 2) * 0x4140fb46) >> 0x20);
          iVar86 = (int)((ulong)((long)((iVar163 - iVar6) * 8) * 0x52036742) >> 0x20);
          iVar51 = iVar86 + iVar116;
          iVar164 = (int)((ulong)((long)((iVar162 - iVar164) * 2) * 0x52cb0e63) >> 0x20);
          iVar72 = (int)((ulong)((long)((iVar72 - iVar78) * 2) * 0x64e2402e) >> 0x20);
          iVar160 = iVar72 + iVar164;
          iVar162 = iVar160 + iVar55;
          iVar6 = iVar6 + iVar163;
          iVar58 = (int)((ulong)((long)((iVar117 - iVar39) * 2) * -0x52cb0e63) >> 0x20);
          iVar40 = (int)((ulong)((long)((iVar40 - iVar65) * 2) * -0x64e2402e) >> 0x20);
          iVar118 = (int)((ulong)((long)((iVar67 - iVar108) * 2) * -0x4140fb46) >> 0x20);
          iVar133 = (int)((ulong)((long)((iVar72 - iVar164) * 8) * -0x52036742) >> 0x20);
          iVar164 = iVar133 + iVar118;
          iVar39 = *(int *)((long)param_1 + lVar96 + 0x14c4);
          iVar163 = iVar7 + iVar80;
          iVar72 = iVar40 + iVar58;
          iVar78 = iVar163 + iVar95;
          iVar65 = iVar6 + iVar82;
          iVar67 = *(int *)((long)param_1 + lVar96 + 0x1484);
          iVar108 = *(int *)((long)param_1 + lVar96 + 0x14f8);
          iVar79 = (int)((ulong)((long)((iVar42 - iVar73) * 2) * 0x4140fb46) >> 0x20);
          iVar41 = (int)((ulong)((long)((iVar80 - iVar7) * 8) * 0x52036742) >> 0x20);
          iVar73 = iVar41 + iVar79;
          iVar117 = *(int *)((long)param_1 + lVar96 + 0x14e4);
          iVar143 = *(int *)((long)param_1 + lVar96 + 0x14a4);
          iVar42 = iVar72 + iVar161;
          iVar102 = *(int *)((long)param_1 + lVar96 + 0x14b8);
          iVar141 = *(int *)((long)param_1 + lVar96 + 0x14b4);
          iVar80 = iVar108 + iVar67;
          iVar119 = *(int *)((long)param_1 + lVar96 + 0x14d8);
          iVar69 = (int)((ulong)((long)((iVar38 - iVar48) * 2) * -0x4140fb46) >> 0x20);
          iVar114 = (int)((ulong)((long)((iVar40 - iVar58) * 8) * -0x52036742) >> 0x20);
          iVar7 = iVar114 + iVar69;
          iVar48 = *(int *)((long)param_1 + lVar96 + 0x14c8);
          iVar40 = iVar119 + iVar143;
          iVar58 = iVar39 + iVar102;
          iVar61 = *(int *)((long)param_1 + lVar96 + 0x1498);
          iVar38 = iVar58 + iVar80;
          iVar62 = *(int *)((long)param_1 + lVar96 + 0x14f4);
          iVar63 = *(int *)((long)param_1 + lVar96 + 0x14a8);
          iVar94 = *(int *)((long)param_1 + lVar96 + 0x14d4);
          iVar66 = (int)((ulong)((long)((iVar67 - iVar108) * 2) * 0x40b345bd) >> 0x20);
          iVar102 = (int)((ulong)((long)((iVar102 - iVar39) * 8) * 0x6d0b20cf) >> 0x20);
          iVar39 = iVar102 + iVar66;
          iVar67 = iVar117 + iVar61;
          iVar108 = iVar40 + iVar67;
          iVar106 = (int)((ulong)((long)((iVar61 - iVar117) * 2) * 0x4fae3711) >> 0x20);
          iVar119 = (int)((ulong)((long)((iVar143 - iVar119) * 2) * 0x6b6fcf26) >> 0x20);
          iVar117 = iVar119 + iVar106;
          iVar61 = *(int *)((long)param_1 + lVar96 + 0x1488);
          iVar143 = iVar108 + iVar38;
          iVar115 = (int)((ulong)((long)((iVar80 - iVar58) * 2) * 0x42e13c10) >> 0x20);
          iVar123 = (int)((ulong)((long)((iVar67 - iVar40) * 4) * 0x6e3c92c1) >> 0x20);
          iVar80 = iVar123 + iVar115;
          iVar40 = iVar117 + iVar39;
          iVar59 = (int)((ulong)((long)((iVar102 - iVar66) * 2) * -0x42e13c10) >> 0x20);
          iVar124 = (int)((ulong)((long)((iVar119 - iVar106) * 4) * -0x6e3c92c1) >> 0x20);
          iVar58 = iVar124 + iVar59;
          iVar67 = iVar62 + iVar61;
          iVar102 = iVar48 + iVar141;
          iVar66 = *(int *)((long)param_1 + lVar96 + 0x1494);
          iVar106 = *(int *)((long)param_1 + lVar96 + 0x14e8);
          iVar119 = iVar102 + iVar67;
          iVar120 = (int)((ulong)((long)((iVar61 - iVar62) * 2) * 0x41fa2d6d) >> 0x20);
          iVar60 = (int)((ulong)((long)((iVar141 - iVar48) * 8) * 0x41d95790) >> 0x20);
          iVar141 = iVar60 + iVar120;
          iVar48 = iVar106 + iVar66;
          iVar61 = iVar94 + iVar63;
          iVar62 = iVar61 + iVar48;
          iVar66 = (int)((ulong)((long)((iVar66 - iVar106) * 2) * 0x4a9d9cf0) >> 0x20);
          iVar129 = (int)((ulong)((long)((iVar63 - iVar94) * 2) * 0x7c7d1db3) >> 0x20);
          iVar63 = iVar129 + iVar66;
          iVar94 = iVar62 + iVar119;
          iVar128 = (int)((ulong)((long)((iVar67 - iVar102) * 2) * 0x48919f44) >> 0x20);
          iVar61 = (int)((ulong)((long)((iVar48 - iVar61) * 4) * 0x43e224a9) >> 0x20);
          iVar67 = iVar61 + iVar128;
          iVar102 = iVar63 + iVar141;
          iVar106 = (int)((ulong)((long)((iVar60 - iVar120) * 2) * -0x48919f44) >> 0x20);
          iVar129 = (int)((ulong)((long)((iVar129 - iVar66) * 4) * -0x43e224a9) >> 0x20);
          iVar48 = iVar129 + iVar106;
          iVar60 = (int)((ulong)((long)((iVar38 - iVar108) * 2) * 0x4cf8de88) >> 0x20);
          iVar120 = (int)((ulong)((long)((iVar119 - iVar62) * 2) * 0x73326bbf) >> 0x20);
          iVar38 = iVar120 + iVar60;
          iVar108 = iVar67 + iVar80;
          iVar119 = iVar94 + iVar143;
          iVar138 = (int)((ulong)((long)((iVar39 - iVar117) * 2) * 0x4cf8de88) >> 0x20);
          iVar63 = (int)((ulong)((long)((iVar141 - iVar63) * 2) * 0x73326bbf) >> 0x20);
          iVar39 = iVar63 + iVar138;
          iVar66 = (int)((ulong)((long)((iVar124 - iVar59) * 2) * -0x4cf8de88) >> 0x20);
          iVar106 = (int)((ulong)((long)((iVar129 - iVar106) * 2) * -0x73326bbf) >> 0x20);
          iVar117 = iVar106 + iVar66;
          iVar141 = iVar119 + iVar65;
          iVar59 = (int)((ulong)((long)((iVar82 - iVar6) * 2) * 0x4545e9ef) >> 0x20);
          iVar124 = (int)((ulong)((long)((iVar143 - iVar94) * 4) * 0x539eba45) >> 0x20);
          iVar62 = (int)((ulong)((long)((iVar123 - iVar115) * 2) * -0x4cf8de88) >> 0x20);
          iVar61 = (int)((ulong)((long)((iVar61 - iVar128) * 2) * -0x73326bbf) >> 0x20);
          iVar82 = iVar61 + iVar62;
          iVar6 = iVar102 + iVar40;
          iVar94 = (int)((ulong)((long)((iVar86 - iVar116) * 2) * -0x4545e9ef) >> 0x20);
          iVar115 = (int)((ulong)((long)((iVar120 - iVar60) * 4) * -0x539eba45) >> 0x20);
          iVar143 = iVar48 + iVar58;
          iVar60 = (int)((ulong)((long)((iVar55 - iVar160) * 2) * 0x4545e9ef) >> 0x20);
          iVar116 = (int)((ulong)((long)((iVar80 - iVar67) * 4) * 0x539eba45) >> 0x20);
          *(int *)((long)param_1 + lVar96 + 0x1480) = iVar141;
          iVar80 = (int)((ulong)((long)((iVar133 - iVar118) * 2) * -0x4545e9ef) >> 0x20);
          iVar86 = (int)((ulong)((long)((iVar61 - iVar62) * 4) * -0x539eba45) >> 0x20);
          iVar67 = (int)((ulong)((long)((iVar95 - iVar163) * 2) * 0x4545e9ef) >> 0x20);
          iVar62 = (int)((ulong)((long)((iVar40 - iVar102) * 4) * 0x539eba45) >> 0x20);
          iVar79 = (int)((ulong)((long)((iVar41 - iVar79) * 2) * -0x4545e9ef) >> 0x20);
          iVar163 = (int)((ulong)((long)((iVar63 - iVar138) * 4) * -0x539eba45) >> 0x20);
          iVar61 = iVar6 + iVar78;
          iVar40 = (int)((ulong)((long)((iVar161 - iVar72) * 2) * 0x4545e9ef) >> 0x20);
          iVar41 = (int)((ulong)((long)((iVar58 - iVar48) * 4) * 0x539eba45) >> 0x20);
          iVar63 = (int)((ulong)((long)((iVar115 - iVar94) * 2) * -0x5a82799a) >> 0x20);
          iVar160 = iVar115 + iVar94 + iVar63;
          iVar58 = (int)((ulong)((long)((iVar114 - iVar69) * 2) * -0x4545e9ef) >> 0x20);
          iVar94 = (int)((ulong)((long)((iVar106 - iVar66) * 4) * -0x539eba45) >> 0x20);
          uVar107 = (undefined4)((ulong)((long)((iVar65 - iVar119) * 2) * 0x5a82799a) >> 0x20);
          *(undefined4 *)((long)param_1 + lVar96 + 0x1484) = uVar107;
          iVar69 = (int)((ulong)((long)((iVar124 - iVar59) * 2) * -0x5a82799a) >> 0x20);
          iVar55 = iVar124 + iVar59 + iVar69;
          iVar95 = iVar38 + iVar51 + iVar160;
          iVar51 = (int)((ulong)((long)((iVar51 - iVar38) * 2) * 0x5a82799a) >> 0x20);
          iVar160 = iVar160 + iVar51;
          iVar119 = (int)((ulong)((long)((iVar116 - iVar60) * 2) * -0x5a82799a) >> 0x20);
          iVar72 = iVar116 + iVar60 + iVar119;
          iVar48 = (int)((ulong)((long)((iVar86 - iVar80) * 2) * -0x5a82799a) >> 0x20);
          iVar65 = iVar86 + iVar80 + iVar48;
          *(int *)((long)param_1 + lVar96 + 0x1490) = iVar95;
          iVar80 = iVar82 + iVar164 + iVar65;
          iVar102 = (int)((ulong)((long)((iVar164 - iVar82) * 2) * 0x5a82799a) >> 0x20);
          iVar65 = iVar65 + iVar102;
          iVar51 = iVar63 + iVar51;
          *(int *)((long)param_1 + lVar96 + 0x1498) = iVar160;
          *(int *)((long)param_1 + lVar96 + 0x1494) = iVar51;
          iVar102 = iVar48 + iVar102;
          iVar106 = (int)((ulong)((long)((iVar62 - iVar67) * 2) * -0x5a82799a) >> 0x20);
          iVar82 = iVar62 + iVar67 + iVar106;
          iVar66 = (int)((ulong)((long)((iVar163 - iVar79) * 2) * -0x5a82799a) >> 0x20);
          iVar164 = iVar163 + iVar79 + iVar66;
          iVar161 = iVar39 + iVar73 + iVar164;
          iVar73 = (int)((ulong)((long)((iVar73 - iVar39) * 2) * 0x5a82799a) >> 0x20);
          iVar164 = iVar164 + iVar73;
          *(int *)((long)param_1 + lVar96 + 0x14c0) = iVar61;
          iVar73 = iVar66 + iVar73;
          iVar163 = iVar80 + iVar72;
          iVar72 = iVar65 + iVar72;
          *(int *)((long)param_1 + lVar96 + 0x148c) = iVar69;
          iVar62 = (int)((ulong)((long)((iVar94 - iVar58) * 2) * -0x5a82799a) >> 0x20);
          iVar38 = iVar94 + iVar58 + iVar62;
          iVar67 = (int)((ulong)((long)((iVar41 - iVar40) * 2) * -0x5a82799a) >> 0x20);
          iVar58 = iVar41 + iVar40 + iVar67;
          iVar80 = iVar108 + iVar162 + iVar80;
          iVar162 = (int)((ulong)((long)((iVar162 - iVar108) * 2) * 0x5a82799a) >> 0x20);
          iVar65 = iVar65 + iVar162;
          iVar162 = iVar102 + iVar162;
          iVar40 = iVar117 + iVar7 + iVar38;
          iVar39 = (int)((ulong)((long)((iVar7 - iVar117) * 2) * 0x5a82799a) >> 0x20);
          iVar38 = iVar38 + iVar39;
          iVar39 = iVar62 + iVar39;
          iVar7 = iVar143 + iVar42 + iVar40;
          iVar40 = iVar40 + iVar58;
          iVar58 = iVar38 + iVar58;
          iVar42 = (int)((ulong)((long)((iVar42 - iVar143) * 2) * 0x5a82799a) >> 0x20);
          iVar38 = iVar38 + iVar42;
          iVar42 = iVar39 + iVar42;
          iVar78 = (int)((ulong)((long)((iVar78 - iVar6) * 2) * 0x5a82799a) >> 0x20);
          iVar39 = iVar39 + iVar67;
          iVar67 = iVar62 + iVar67;
          iVar102 = iVar102 + iVar119;
          iVar119 = iVar48 + iVar119;
          *(int *)((long)param_1 + lVar96 + 0x1488) = iVar55;
          *(int *)((long)param_1 + lVar96 + 0x149c) = iVar63;
          *(int *)((long)param_1 + lVar96 + 0x14bc) = iVar48;
          *(int *)((long)param_1 + lVar96 + 0x14c4) = iVar78;
          *(int *)((long)param_1 + lVar96 + 0x14cc) = iVar106;
          *(int *)((long)param_1 + lVar96 + 0x14c8) = iVar82;
          *(int *)((long)param_1 + lVar96 + 0x14dc) = iVar66;
          *(int *)((long)param_1 + lVar96 + 0x14d0) = iVar161;
          *(int *)((long)param_1 + lVar96 + 0x14d8) = iVar164;
          uStack_948._0_2_ = (undefined2)iVar160;
          uStack_948._2_2_ = (undefined2)((uint)iVar160 >> 0x10);
          iVar160 = iVar62 + iVar66;
          *(int *)((long)param_1 + lVar96 + 0x14d4) = iVar73;
          *(int *)((long)param_1 + lVar96 + 0x14fc) = iVar62;
          *(int *)((long)param_1 + lVar96 + 0x14a0) = iVar80;
          *(int *)((long)param_1 + lVar96 + 0x14b0) = iVar163;
          *(int *)((long)param_1 + lVar96 + 0x14a8) = iVar72;
          *(int *)((long)param_1 + lVar96 + 0x14b8) = iVar65;
          *(int *)((long)param_1 + lVar96 + 0x14a4) = iVar162;
          *(int *)((long)param_1 + lVar96 + 0x14b4) = iVar102;
          *(int *)((long)param_1 + lVar96 + 0x14ac) = iVar119;
          *(int *)((long)param_1 + lVar96 + 0x14e0) = iVar7;
          *(int *)((long)param_1 + lVar96 + 0x14f0) = iVar40;
          *(int *)((long)param_1 + lVar96 + 0x14e8) = iVar58;
          *(int *)((long)param_1 + lVar96 + 0x14f8) = iVar38;
          *(int *)((long)param_1 + lVar96 + 0x14e4) = iVar42;
          *(int *)((long)param_1 + lVar96 + 0x14f4) = iVar39;
          *(int *)((long)param_1 + lVar96 + 0x14ec) = iVar67;
          uVar85 = *puVar4;
          uStack_958._0_2_ = (undefined2)iVar55;
          uStack_958._2_2_ = (undefined2)((uint)iVar55 >> 0x10);
          lVar96 = (long)(int)uVar85 * 2;
          iVar61 = iVar7 + iVar61;
          auVar24._4_4_ = iVar40 + iVar82;
          auVar24._0_4_ = iVar163;
          auVar24._8_2_ = (undefined2)uStack_958;
          if (iVar141 < -0x7fff) {
            iVar141 = -0x8000;
          }
          lVar88 = lVar96 + (long)local_980 * 0x800;
          if (0x7ffe < iVar141) {
            iVar141 = 0x7fff;
          }
          if (iVar61 < -0x7fff) {
            iVar61 = -0x8000;
          }
          uVar165 = CONCAT44(iVar38 + iVar78,iVar65);
          auVar35._8_4_ = uVar107;
          auVar35._0_8_ = uVar165;
          auVar35._12_4_ = iVar42 + iVar78;
          *(short *)((long)param_1 + lVar88 + 0x478) = (short)iVar141;
          if (0x7ffe < iVar61) {
            iVar61 = 0x7fff;
          }
          auVar24._10_2_ = uStack_958._2_2_;
          auVar24._12_2_ = (short)(iVar58 + iVar82);
          auVar24._14_2_ = (short)((uint)(iVar58 + iVar82) >> 0x10);
          uVar103 = NEON_sqxtn(CONCAT44(iVar40 + iVar82,iVar163),auVar24,4);
          uVar155 = NEON_sqxtn(uVar165,auVar35,4);
          auVar29._4_4_ = iVar39 + iVar106;
          auVar29._0_4_ = iVar102;
          auVar29._8_4_ = iVar69;
          *(short *)((long)param_1 + lVar88 + 0x47a) = (short)iVar61;
          *(undefined8 *)((long)param_1 + lVar88 + 0x484) = uVar103;
          auVar25._4_4_ = iVar58 + iVar164;
          auVar25._0_4_ = iVar72;
          auVar25._8_2_ = (undefined2)uStack_948;
          *(undefined8 *)((long)param_1 + lVar88 + 0x494) = uVar155;
          uVar165 = CONCAT44(iVar42 + iVar73,iVar162);
          auVar36._8_4_ = iVar51;
          auVar36._0_8_ = uVar165;
          auVar36._12_4_ = iVar39 + iVar73;
          auVar29._12_4_ = iVar67 + iVar106;
          uVar103 = NEON_sqxtn(uVar155,auVar29,4);
          auVar30._4_4_ = iVar67 + iVar66;
          auVar30._0_4_ = iVar119;
          auVar30._8_4_ = iVar63;
          if (iVar48 < -0x7fff) {
            iVar48 = -0x8000;
          }
          *(undefined8 *)((long)param_1 + lVar88 + 0x4a4) = uVar103;
          uVar103 = CONCAT44(iVar7 + iVar161,iVar80);
          auVar34._8_4_ = iVar95;
          auVar34._0_8_ = uVar103;
          auVar34._12_4_ = iVar40 + iVar161;
          if (0x7ffe < iVar48) {
            iVar48 = 0x7fff;
          }
          if (iVar62 < -0x7fff) {
            iVar62 = -0x8000;
          }
          auVar30._12_4_ = iVar160;
          uVar155 = NEON_sqxtn(CONCAT44(iVar67 + iVar66,iVar119),auVar30,4);
          uVar165 = NEON_sqxtn(uVar165,auVar36,4);
          if (0x7ffe < iVar62) {
            iVar62 = 0x7fff;
          }
          auVar25._10_2_ = uStack_948._2_2_;
          auVar25._12_2_ = (short)(iVar38 + iVar164);
          auVar25._14_2_ = (short)((uint)(iVar38 + iVar164) >> 0x10);
          uVar28 = NEON_sqxtn(CONCAT44(iVar58 + iVar164,iVar72),auVar25,4);
          *(short *)((long)param_1 + lVar88 + 0x4b4) = (short)iVar48;
          uVar103 = NEON_sqxtn(uVar103,auVar34,4);
          *(undefined8 *)((long)param_1 + lVar88 + 0x4ac) = uVar155;
          *(short *)((long)param_1 + lVar88 + 0x4b6) = (short)iVar62;
          *(undefined8 *)((long)param_1 + lVar88 + 0x49c) = uVar165;
          *(undefined8 *)((long)param_1 + lVar88 + 0x48c) = uVar28;
          *(undefined8 *)((long)param_1 + lVar88 + 0x47c) = uVar103;
          *(undefined8 *)((long)param_1 + lVar88 + 0x8a0) =
               *(undefined8 *)((long)param_1 + lVar88 + 0x4a0);
          *(undefined8 *)((long)param_1 + lVar88 + 0x898) =
               *(undefined8 *)((long)param_1 + lVar88 + 0x498);
          auVar166 = *(undefined1 (*) [16])((long)param_1 + lVar88 + 0x478);
          auVar158 = *(undefined1 (*) [16])((long)param_1 + lVar88 + 0x488);
          *(undefined8 *)((long)param_1 + lVar88 + 0x8b0) =
               *(undefined8 *)((long)param_1 + lVar88 + 0x4b0);
          *(undefined8 *)((long)param_1 + lVar88 + 0x8a8) =
               *(undefined8 *)((long)param_1 + lVar88 + 0x4a8);
          *(long *)((long)param_1 + lVar88 + 0x880) = auVar166._8_8_;
          *(long *)((long)param_1 + lVar88 + 0x878) = auVar166._0_8_;
          *(long *)((long)param_1 + lVar88 + 0x890) = auVar158._8_8_;
          *(long *)((long)param_1 + lVar88 + 0x888) = auVar158._0_8_;
          uVar121 = (*(uint *)((long)param_1 + 0x4a80) +
                     (int)*(short *)((long)param_1 + lVar88 + 0x498) * (int)DAT_0145cc6c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x518) * (int)DAT_0145ccec +
                     (int)*(short *)((long)param_1 + lVar88 + 0x598) * (int)DAT_0145cd6c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x618) * (int)DAT_0145cdec +
                     (int)*(short *)((long)param_1 + lVar88 + 0x698) * (int)DAT_0145ce6c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x718) * (int)DAT_0145ceec +
                     (int)*(short *)((long)param_1 + lVar88 + 0x798) * (int)DAT_0145cf6c +
                    (int)*(short *)((long)param_1 + lVar88 + 0x818) * (int)DAT_0145cfec) -
                    ((int)*(short *)((long)param_1 + lVar88 + 0x4d8) * (int)DAT_0145ccac +
                     (int)*(short *)((long)param_1 + lVar88 + 0x558) * (int)DAT_0145cd2c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x5d8) * (int)DAT_0145cdac +
                     (int)*(short *)((long)param_1 + lVar88 + 0x658) * (int)DAT_0145ce2c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x6d8) * (int)DAT_0145ceac +
                     (int)*(short *)((long)param_1 + lVar88 + 0x758) * (int)DAT_0145cf2c +
                     (int)*(short *)((long)param_1 + lVar88 + 0x7d8) * (int)DAT_0145cfac +
                    (int)*(short *)((long)param_1 + lVar88 + 0x858) * (int)DAT_0145d02c);
          iVar73 = (int)uVar121 >> 0xe;
          uVar57 = uVar121 & 0x3fff;
          if (0x7ffe < iVar73) {
            iVar73 = 0x7fff;
          }
          uVar151 = 0x8000;
          if (-0x20000001 < (int)uVar121) {
            uVar151 = (short)iVar73;
          }
          puVar52 = puVar43 + (long)(int)uVar113 * 0x1f;
          uVar70 = -(uVar113 >> 0x1f) & 0xfffffffe00000000 | uVar113 << 1;
          puVar44 = (undefined2 *)((long)puVar43 + uVar70);
          *puVar43 = uVar151;
          lVar74 = 0x3e;
          puVar109 = local_a60;
          puVar83 = local_a58;
          lVar135 = 0;
          do {
            lVar136 = lVar135;
            psVar2 = (short *)((long)puVar109 + lVar96);
            puVar109 = (undefined1 *)((long)puVar109 + 2);
            psVar9 = (short *)((long)puVar83 + lVar96);
            puVar83 = (undefined *)((long)puVar83 + -2);
            uVar121 = (uVar57 + (int)*(short *)((long)&DAT_0145cc6e + lVar136) * (int)psVar2[-0x1c0]
                       + (int)*(short *)((long)&DAT_0145ccee + lVar136) * (int)psVar2[-0x180] +
                       (int)*(short *)((long)&DAT_0145cd6e + lVar136) * (int)psVar2[-0x140] +
                       (int)*(short *)((long)&DAT_0145cdee + lVar136) * (int)psVar2[-0x100] +
                       (int)*(short *)((long)&DAT_0145ce6e + lVar136) * (int)psVar2[-0xc0] +
                       (int)*(short *)((long)&DAT_0145ceee + lVar136) * (int)psVar2[-0x80] +
                       (int)*(short *)((long)&DAT_0145cf6e + lVar136) * (int)psVar2[-0x40] +
                      (int)*(short *)((long)&DAT_0145cfee + lVar136) * (int)*psVar2) -
                      ((int)*(short *)((long)&DAT_0145ccae + lVar136) * (int)psVar9[-0x1c0] +
                       (int)*(short *)((long)&DAT_0145cd2e + lVar136) * (int)psVar9[-0x180] +
                       (int)*(short *)((long)&DAT_0145cdae + lVar136) * (int)psVar9[-0x140] +
                       (int)*(short *)((long)&DAT_0145ce2e + lVar136) * (int)psVar9[-0x100] +
                       (int)*(short *)((long)&DAT_0145ceae + lVar136) * (int)psVar9[-0xc0] +
                       (int)*(short *)((long)&DAT_0145cf2e + lVar136) * (int)psVar9[-0x80] +
                       (int)*(short *)((long)&DAT_0145cfae + lVar136) * (int)psVar9[-0x40] +
                      (int)*(short *)((long)&DAT_0145d02e + lVar136) * (int)*psVar9);
            iVar73 = (int)uVar121 >> 0xe;
            uVar57 = (uVar121 & 0x3fff) -
                     ((int)*(short *)((long)&DAT_0145cc6c + lVar74) * (int)psVar2[-0x1c0] +
                      (int)*(short *)((long)&DAT_0145ccec + lVar74) * (int)psVar2[-0x180] +
                      (int)*(short *)((long)&DAT_0145cd6c + lVar74) * (int)psVar2[-0x140] +
                      (int)*(short *)((long)&DAT_0145cdec + lVar74) * (int)psVar2[-0x100] +
                      (int)*(short *)((long)&DAT_0145ce6c + lVar74) * (int)psVar2[-0xc0] +
                      (int)*(short *)((long)&DAT_0145ceec + lVar74) * (int)psVar2[-0x80] +
                      (int)*(short *)((long)&DAT_0145cf6c + lVar74) * (int)psVar2[-0x40] +
                      (int)*(short *)((long)&DAT_0145cfec + lVar74) * (int)*psVar2 +
                      (int)*(short *)((long)&DAT_0145ccac + lVar74) * (int)psVar9[-0x1c0] +
                      (int)*(short *)((long)&DAT_0145cd2c + lVar74) * (int)psVar9[-0x180] +
                      (int)*(short *)((long)&DAT_0145cdac + lVar74) * (int)psVar9[-0x140] +
                      (int)*(short *)((long)&DAT_0145ce2c + lVar74) * (int)psVar9[-0x100] +
                      (int)*(short *)((long)&DAT_0145ceac + lVar74) * (int)psVar9[-0xc0] +
                      (int)*(short *)((long)&DAT_0145cf2c + lVar74) * (int)psVar9[-0x80] +
                      (int)*(short *)((long)&DAT_0145cfac + lVar74) * (int)psVar9[-0x40] +
                     (int)*(short *)((long)&DAT_0145d02c + lVar74) * (int)*psVar9);
            if (0x7ffe < iVar73) {
              iVar73 = 0x7fff;
            }
            iVar82 = (int)uVar57 >> 0xe;
            uVar151 = 0x8000;
            if (-0x20000001 < (int)uVar121) {
              uVar151 = (short)iVar73;
            }
            if (0x7ffe < iVar82) {
              iVar82 = 0x7fff;
            }
            uVar152 = 0x8000;
            if (-0x20000001 < (int)uVar57) {
              uVar152 = (short)iVar82;
            }
            *puVar44 = uVar151;
            puVar44 = (undefined2 *)((long)puVar44 + uVar70);
            *puVar52 = uVar152;
            uVar57 = uVar57 & 0x3fff;
            puVar52 = (undefined2 *)((long)puVar52 - uVar70);
            lVar74 = lVar74 + -2;
            lVar135 = lVar136 + 2;
          } while (lVar136 + 2 != 0x1e);
          uVar57 = uVar57 - ((int)*(short *)((long)param_1 + lVar88 + 0x4b8) *
                             (int)*(short *)((long)&DAT_0145ccb0 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x538) *
                             (int)*(short *)((long)&DAT_0145cd30 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x5b8) *
                             (int)*(short *)((long)&DAT_0145cdb0 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x638) *
                             (int)*(short *)((long)&DAT_0145ce30 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x6b8) *
                             (int)*(short *)((long)&DAT_0145ceb0 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x738) *
                             (int)*(short *)((long)&DAT_0145cf30 + lVar136) +
                             (int)*(short *)((long)param_1 + lVar88 + 0x7b8) *
                             (int)*(short *)((long)&DAT_0145cfb0 + lVar136) +
                            (int)*(short *)((long)param_1 + lVar88 + 0x838) *
                            (int)*(short *)((long)&DAT_0145d030 + lVar136));
          iVar73 = (int)uVar57 >> 0xe;
          if (0x7ffe < iVar73) {
            iVar73 = 0x7fff;
          }
          uVar151 = 0x8000;
          if (-0x20000001 < (int)uVar57) {
            uVar151 = (short)iVar73;
          }
          *puVar44 = uVar151;
          uVar70 = (ulong)(int)*(uint *)((long)param_1 + 0x468);
          uVar139 = uVar139 + 1;
          *(uint *)((long)param_1 + 0x4a80) = uVar57 & 0x3fff;
          puVar43 = puVar43 + uVar70 * 0x20;
          uVar113 = (ulong)*(uint *)((long)param_1 + 0x468);
          *puVar4 = uVar85 + 0x1e0 & 0x1ff;
        } while (uVar139 != uVar77);
      }
      local_a58 = (undefined *)((long)local_a58 + 0x800);
      local_980 = (undefined1 *)((long)local_980 + 1);
      uVar57 = (uint)uVar70;
      local_a60 = (undefined1 *)((long)local_a60 + 0x800);
      uVar70 = uVar70 & 0xffffffff;
    } while ((long)local_980 < (long)(int)uVar57);
  }
  return uVar77 * uVar57 * 0x40;
LAB_00b48330:
  uVar77 = 0xffffffff;
  goto LAB_00b48334;
}


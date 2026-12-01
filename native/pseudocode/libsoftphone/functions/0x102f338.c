// rea decompile_all
// name: FUN_0102f338
// address: 0x102f338
// body: available
// range: 0x102f338-0x102f593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0102f338(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int *piVar7;
  int *piVar8;
  ushort *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  uint *puVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  uint uVar49;
  undefined8 uVar50;
  short sVar55;
  undefined1 auVar51 [16];
  short sVar54;
  short sVar56;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined8 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  short sVar60;
  short sVar62;
  short sVar63;
  short sVar64;
  undefined1 auVar61 [16];
  short sVar65;
  short sVar67;
  short sVar68;
  short sVar69;
  undefined1 auVar66 [16];
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  long local_50;
  undefined1 auStack_44 [4];
  
  if ((*(byte *)(*param_1 + 0x2e) >> 3 & 1) == 0) {
    uVar49 = 0;
  }
  else {
    piVar8 = (int *)param_2[4];
    if (piVar8 == (int *)0x0) {
      uVar49 = 0;
    }
    else {
      uVar49 = 0;
      auVar53._8_4_ = 1;
      auVar53._0_8_ = 0x100000001;
      auVar53._12_4_ = 1;
      do {
        uVar1 = piVar8[10];
        uVar11 = (ulong)uVar1;
        if (0 < (int)uVar1) {
          if (uVar1 < 9) {
            lVar14 = 0;
          }
          else {
            uVar15 = 8;
            if ((uVar1 & 7) != 0) {
              uVar15 = uVar11 & 7;
            }
            lVar14 = uVar11 - uVar15;
            bVar17 = 0;
            bVar33 = 0;
            bVar18 = 0;
            bVar34 = 0;
            bVar19 = 0;
            bVar35 = 0;
            bVar20 = 0;
            bVar36 = 0;
            bVar21 = 0;
            bVar37 = 0;
            bVar22 = 0;
            bVar38 = 0;
            bVar23 = 0;
            bVar39 = 0;
            bVar24 = 0;
            bVar40 = 0;
            lVar12 = lVar14;
            auVar59 = ZEXT416(uVar49);
            piVar7 = piVar8;
            do {
              iVar70 = piVar7[0x20];
              lVar12 = lVar12 + -8;
              auVar61._0_4_ = piVar7[0x10];
              auVar61._4_4_ = piVar7[0x14];
              auVar61._8_4_ = piVar7[0x18];
              auVar61._12_4_ = piVar7[0x1c];
              iVar75 = -(uint)(0x1f < iVar70);
              iVar76 = -(uint)(0x1f < piVar7[0x24]);
              iVar77 = -(uint)(0x1f < piVar7[0x28]);
              iVar78 = -(uint)(0x1f < piVar7[0x2c]);
              iVar71 = -(uint)(0x1f < auVar61._0_4_);
              iVar72 = -(uint)(0x1f < auVar61._4_4_);
              iVar73 = -(uint)(0x1f < auVar61._8_4_);
              iVar74 = -(uint)(0x1f < auVar61._12_4_);
              auVar61 = NEON_ushl(auVar53,auVar61,4);
              auVar66._4_4_ = piVar7[0x24];
              auVar66._0_4_ = iVar70;
              auVar66._8_4_ = piVar7[0x28];
              auVar66._12_4_ = piVar7[0x2c];
              auVar66 = NEON_ushl(auVar53,auVar66,4);
              auVar51[0] = auVar61[0] | (byte)iVar71 | auVar59[0];
              auVar51[1] = auVar61[1] | (byte)((uint)iVar71 >> 8) | auVar59[1];
              auVar51[2] = auVar61[2] | (byte)((uint)iVar71 >> 0x10) | auVar59[2];
              auVar51[3] = auVar61[3] | (byte)((uint)iVar71 >> 0x18) | auVar59[3];
              auVar51[4] = auVar61[4] | (byte)iVar72 | auVar59[4];
              auVar51[5] = auVar61[5] | (byte)((uint)iVar72 >> 8) | auVar59[5];
              auVar51[6] = auVar61[6] | (byte)((uint)iVar72 >> 0x10) | auVar59[6];
              auVar51[7] = auVar61[7] | (byte)((uint)iVar72 >> 0x18) | auVar59[7];
              auVar51[8] = auVar61[8] | (byte)iVar73 | auVar59[8];
              auVar51[9] = auVar61[9] | (byte)((uint)iVar73 >> 8) | auVar59[9];
              auVar51[10] = auVar61[10] | (byte)((uint)iVar73 >> 0x10) | auVar59[10];
              auVar51[0xb] = auVar61[0xb] | (byte)((uint)iVar73 >> 0x18) | auVar59[0xb];
              auVar51[0xc] = auVar61[0xc] | (byte)iVar74 | auVar59[0xc];
              auVar51[0xd] = auVar61[0xd] | (byte)((uint)iVar74 >> 8) | auVar59[0xd];
              auVar51[0xe] = auVar61[0xe] | (byte)((uint)iVar74 >> 0x10) | auVar59[0xe];
              auVar51[0xf] = auVar61[0xf] | (byte)((uint)iVar74 >> 0x18) | auVar59[0xf];
              bVar17 = auVar66[0] | (byte)iVar75 | bVar17;
              bVar33 = auVar66[1] | (byte)((uint)iVar75 >> 8) | bVar33;
              bVar18 = auVar66[2] | (byte)((uint)iVar75 >> 0x10) | bVar18;
              bVar34 = auVar66[3] | (byte)((uint)iVar75 >> 0x18) | bVar34;
              bVar19 = auVar66[4] | (byte)iVar76 | bVar19;
              bVar35 = auVar66[5] | (byte)((uint)iVar76 >> 8) | bVar35;
              bVar20 = auVar66[6] | (byte)((uint)iVar76 >> 0x10) | bVar20;
              bVar36 = auVar66[7] | (byte)((uint)iVar76 >> 0x18) | bVar36;
              bVar21 = auVar66[8] | (byte)iVar77 | bVar21;
              bVar37 = auVar66[9] | (byte)((uint)iVar77 >> 8) | bVar37;
              bVar22 = auVar66[10] | (byte)((uint)iVar77 >> 0x10) | bVar22;
              bVar38 = auVar66[0xb] | (byte)((uint)iVar77 >> 0x18) | bVar38;
              bVar23 = auVar66[0xc] | (byte)iVar78 | bVar23;
              bVar39 = auVar66[0xd] | (byte)((uint)iVar78 >> 8) | bVar39;
              bVar24 = auVar66[0xe] | (byte)((uint)iVar78 >> 0x10) | bVar24;
              bVar40 = auVar66[0xf] | (byte)((uint)iVar78 >> 0x18) | bVar40;
              auVar59 = auVar51;
              piVar7 = piVar7 + 0x20;
            } while (lVar12 != 0);
            auVar59[0] = bVar17 | auVar51[0];
            auVar59[1] = bVar33 | auVar51[1];
            auVar59[2] = bVar18 | auVar51[2];
            auVar59[3] = bVar34 | auVar51[3];
            auVar59[4] = bVar19 | auVar51[4];
            auVar59[5] = bVar35 | auVar51[5];
            auVar59[6] = bVar20 | auVar51[6];
            auVar59[7] = bVar36 | auVar51[7];
            auVar59[8] = bVar21 | auVar51[8];
            auVar59[9] = bVar37 | auVar51[9];
            auVar59[10] = bVar22 | auVar51[10];
            auVar59[0xb] = bVar38 | auVar51[0xb];
            auVar59[0xc] = bVar23 | auVar51[0xc];
            auVar59[0xd] = bVar39 | auVar51[0xd];
            auVar59[0xe] = bVar24 | auVar51[0xe];
            auVar59[0xf] = bVar40 | auVar51[0xf];
            auVar66 = NEON_ext(auVar59,auVar59,8,1);
            uVar49 = CONCAT13(auVar59[3] | auVar66[3],
                              CONCAT12(auVar59[2] | auVar66[2],
                                       CONCAT11(auVar59[1] | auVar66[1],auVar59[0] | auVar66[0])));
            uVar49 = uVar49 | (uint)(CONCAT17(auVar59[7] | auVar66[7],
                                              CONCAT16(auVar59[6] | auVar66[6],
                                                       CONCAT15(auVar59[5] | auVar66[5],
                                                                CONCAT14(auVar59[4] | auVar66[4],
                                                                         uVar49)))) >> 0x20);
          }
          lVar12 = uVar11 - lVar14;
          puVar16 = (uint *)(piVar8 + lVar14 * 4 + 0x10);
          do {
            uVar1 = 1 << (ulong)(*puVar16 & 0x1f);
            if (0x1f < (int)*puVar16) {
              uVar1 = 0xffffffff;
            }
            lVar12 = lVar12 + -1;
            uVar49 = uVar1 | uVar49;
            puVar16 = puVar16 + 4;
          } while (lVar12 != 0);
        }
        piVar8 = *(int **)(piVar8 + 2);
      } while (piVar8 != (int *)0x0);
    }
    lVar12 = FUN_00ff0b20(param_2[0xd] + 0x50,*param_2,auStack_44);
    if (lVar12 != 0) {
      for (lVar12 = *(long *)(lVar12 + 0x10); lVar12 != 0; lVar12 = *(long *)(lVar12 + 0x18)) {
        local_50 = 0;
        FUN_01030734(param_1,param_2,lVar12,&local_50,0);
        if (local_50 != 0) {
          uVar2 = *(ushort *)(local_50 + 0x56);
          uVar11 = (ulong)uVar2;
          if (uVar2 != 0) {
            if (uVar2 < 8) {
              uVar10 = 0;
            }
            else {
              bVar21 = 0;
              bVar22 = 0;
              bVar23 = 0;
              bVar24 = 0;
              bVar25 = 0;
              bVar26 = 0;
              bVar27 = 0;
              bVar28 = 0;
              bVar29 = 0;
              bVar30 = 0;
              bVar31 = 0;
              bVar32 = 0;
              uVar10 = uVar11 & 0xfff8;
              bVar33 = 0;
              bVar34 = 0;
              bVar35 = 0;
              bVar36 = 0;
              bVar37 = 0;
              bVar38 = 0;
              bVar39 = 0;
              bVar40 = 0;
              bVar41 = 0;
              bVar42 = 0;
              bVar43 = 0;
              bVar44 = 0;
              bVar45 = 0;
              bVar46 = 0;
              bVar47 = 0;
              bVar48 = 0;
              puVar13 = (undefined8 *)(*(long *)(local_50 + 8) + 8);
              bVar17 = (byte)uVar49;
              bVar18 = (byte)(uVar49 >> 8);
              bVar19 = (byte)(uVar49 >> 0x10);
              bVar20 = (byte)(uVar49 >> 0x18);
              uVar15 = uVar10;
              do {
                uVar50 = puVar13[-1];
                uVar57 = *puVar13;
                puVar13 = puVar13 + 2;
                uVar15 = uVar15 - 8;
                auVar52._0_2_ = (ushort)uVar50;
                sVar60 = -(ushort)(0x1f < (short)auVar52._0_2_);
                sVar54 = (short)((ulong)uVar50 >> 0x10);
                sVar62 = -(ushort)(0x1f < sVar54);
                sVar55 = (short)((ulong)uVar50 >> 0x20);
                sVar63 = -(ushort)(0x1f < sVar55);
                sVar56 = (short)((ulong)uVar50 >> 0x30);
                sVar64 = -(ushort)(0x1f < sVar56);
                auVar52._2_2_ = 0;
                auVar52._4_2_ = sVar54;
                auVar52._6_2_ = 0;
                auVar52._8_2_ = sVar55;
                auVar52._10_2_ = 0;
                auVar52._12_2_ = sVar56;
                auVar52._14_2_ = 0;
                auVar58._0_2_ = (ushort)uVar57;
                sVar65 = -(ushort)(0x1f < (short)auVar58._0_2_);
                sVar54 = (short)((ulong)uVar57 >> 0x10);
                sVar67 = -(ushort)(0x1f < sVar54);
                sVar55 = (short)((ulong)uVar57 >> 0x20);
                sVar68 = -(ushort)(0x1f < sVar55);
                sVar56 = (short)((ulong)uVar57 >> 0x30);
                sVar69 = -(ushort)(0x1f < sVar56);
                auVar58._2_2_ = 0;
                auVar58._4_2_ = sVar54;
                auVar58._6_2_ = 0;
                auVar58._8_2_ = sVar55;
                auVar58._10_2_ = 0;
                auVar58._12_2_ = sVar56;
                auVar58._14_2_ = 0;
                auVar5._8_4_ = 1;
                auVar5._0_8_ = 0x100000001;
                auVar5._12_4_ = 1;
                auVar53 = NEON_ushl(auVar5,auVar52,4);
                auVar6._8_4_ = 1;
                auVar6._0_8_ = 0x100000001;
                auVar6._12_4_ = 1;
                auVar59 = NEON_ushl(auVar6,auVar58,4);
                bVar17 = auVar53[0] | (byte)sVar60 | bVar17;
                bVar18 = auVar53[1] | (byte)((ushort)sVar60 >> 8) | bVar18;
                bVar19 = auVar53[2] | (byte)((uint)(int)sVar60 >> 0x10) | bVar19;
                bVar20 = auVar53[3] | (byte)((uint)(int)sVar60 >> 0x18) | bVar20;
                bVar21 = auVar53[4] | (byte)sVar62 | bVar21;
                bVar22 = auVar53[5] | (byte)((ushort)sVar62 >> 8) | bVar22;
                bVar23 = auVar53[6] | (byte)((uint)(int)sVar62 >> 0x10) | bVar23;
                bVar24 = auVar53[7] | (byte)((uint)(int)sVar62 >> 0x18) | bVar24;
                bVar25 = auVar53[8] | (byte)sVar63 | bVar25;
                bVar26 = auVar53[9] | (byte)((ushort)sVar63 >> 8) | bVar26;
                bVar27 = auVar53[10] | (byte)((uint)(int)sVar63 >> 0x10) | bVar27;
                bVar28 = auVar53[0xb] | (byte)((uint)(int)sVar63 >> 0x18) | bVar28;
                bVar29 = auVar53[0xc] | (byte)sVar64 | bVar29;
                bVar30 = auVar53[0xd] | (byte)((ushort)sVar64 >> 8) | bVar30;
                bVar31 = auVar53[0xe] | (byte)((uint)(int)sVar64 >> 0x10) | bVar31;
                bVar32 = auVar53[0xf] | (byte)((uint)(int)sVar64 >> 0x18) | bVar32;
                bVar33 = auVar59[0] | (byte)sVar65 | bVar33;
                bVar34 = auVar59[1] | (byte)((ushort)sVar65 >> 8) | bVar34;
                bVar35 = auVar59[2] | (byte)((uint)(int)sVar65 >> 0x10) | bVar35;
                bVar36 = auVar59[3] | (byte)((uint)(int)sVar65 >> 0x18) | bVar36;
                bVar37 = auVar59[4] | (byte)sVar67 | bVar37;
                bVar38 = auVar59[5] | (byte)((ushort)sVar67 >> 8) | bVar38;
                bVar39 = auVar59[6] | (byte)((uint)(int)sVar67 >> 0x10) | bVar39;
                bVar40 = auVar59[7] | (byte)((uint)(int)sVar67 >> 0x18) | bVar40;
                bVar41 = auVar59[8] | (byte)sVar68 | bVar41;
                bVar42 = auVar59[9] | (byte)((ushort)sVar68 >> 8) | bVar42;
                bVar43 = auVar59[10] | (byte)((uint)(int)sVar68 >> 0x10) | bVar43;
                bVar44 = auVar59[0xb] | (byte)((uint)(int)sVar68 >> 0x18) | bVar44;
                bVar45 = auVar59[0xc] | (byte)sVar69 | bVar45;
                bVar46 = auVar59[0xd] | (byte)((ushort)sVar69 >> 8) | bVar46;
                bVar47 = auVar59[0xe] | (byte)((uint)(int)sVar69 >> 0x10) | bVar47;
                bVar48 = auVar59[0xf] | (byte)((uint)(int)sVar69 >> 0x18) | bVar48;
              } while (uVar15 != 0);
              bVar33 = bVar33 | bVar17;
              bVar34 = bVar34 | bVar18;
              bVar35 = bVar35 | bVar19;
              bVar36 = bVar36 | bVar20;
              bVar37 = bVar37 | bVar21;
              bVar38 = bVar38 | bVar22;
              bVar39 = bVar39 | bVar23;
              bVar40 = bVar40 | bVar24;
              auVar3[1] = bVar34;
              auVar3[0] = bVar33;
              auVar3[2] = bVar35;
              auVar3[3] = bVar36;
              auVar3[4] = bVar37;
              auVar3[5] = bVar38;
              auVar3[6] = bVar39;
              auVar3[7] = bVar40;
              auVar3[8] = bVar41 | bVar25;
              auVar3[9] = bVar42 | bVar26;
              auVar3[10] = bVar43 | bVar27;
              auVar3[0xb] = bVar44 | bVar28;
              auVar3[0xc] = bVar45 | bVar29;
              auVar3[0xd] = bVar46 | bVar30;
              auVar3[0xe] = bVar47 | bVar31;
              auVar3[0xf] = bVar48 | bVar32;
              auVar4[1] = bVar34;
              auVar4[0] = bVar33;
              auVar4[2] = bVar35;
              auVar4[3] = bVar36;
              auVar4[4] = bVar37;
              auVar4[5] = bVar38;
              auVar4[6] = bVar39;
              auVar4[7] = bVar40;
              auVar4[8] = bVar41 | bVar25;
              auVar4[9] = bVar42 | bVar26;
              auVar4[10] = bVar43 | bVar27;
              auVar4[0xb] = bVar44 | bVar28;
              auVar4[0xc] = bVar45 | bVar29;
              auVar4[0xd] = bVar46 | bVar30;
              auVar4[0xe] = bVar47 | bVar31;
              auVar4[0xf] = bVar48 | bVar32;
              auVar53 = NEON_ext(auVar3,auVar4,8,1);
              uVar49 = CONCAT13(bVar36 | auVar53[3],
                                CONCAT12(bVar35 | auVar53[2],
                                         CONCAT11(bVar34 | auVar53[1],bVar33 | auVar53[0]))) |
                       CONCAT13(bVar40 | auVar53[7],
                                CONCAT12(bVar39 | auVar53[6],
                                         CONCAT11(bVar38 | auVar53[5],bVar37 | auVar53[4])));
              if (uVar10 == uVar11) goto LAB_0102f484;
            }
            lVar14 = uVar11 - uVar10;
            puVar9 = (ushort *)(*(long *)(local_50 + 8) + uVar10 * 2);
            do {
              uVar1 = 1 << (ulong)(*puVar9 & 0x1f);
              if (0x1f < (short)*puVar9) {
                uVar1 = 0xffffffff;
              }
              lVar14 = lVar14 + -1;
              uVar49 = uVar1 | uVar49;
              puVar9 = puVar9 + 1;
            } while (lVar14 != 0);
          }
        }
LAB_0102f484:
      }
    }
  }
  return uVar49;
}


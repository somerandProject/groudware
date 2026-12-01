// rea decompile_all
// name: FUN_0100ce0c
// address: 0x100ce0c
// body: available
// range: 0x100ce0c-0x100cff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0100ce0c(long param_1,byte *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar41;
  byte *pbVar40;
  byte *pbVar39;
  byte *pbVar38;
  byte *pbVar37;
  byte *pbVar36;
  byte *pbVar35;
  byte *pbVar34;
  byte *pbVar33;
  byte *pbVar32;
  byte *pbVar31;
  byte *pbVar30;
  byte *pbVar29;
  byte *pbVar28;
  byte *pbVar27;
  byte *pbVar26;
  byte *pbVar25;
  byte *pbVar24;
  byte *pbVar23;
  byte *pbVar22;
  byte *pbVar21;
  byte *pbVar20;
  byte *pbVar19;
  byte *pbVar18;
  byte *pbVar17;
  byte *pbVar16;
  byte *pbVar15;
  byte *pbVar14;
  byte *pbVar13;
  byte *pbVar12;
  byte *pbVar11;
  byte *pbVar10;
  byte *pbVar42;
  long lVar43;
  int *piVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  byte bVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  
  iVar3 = param_3;
  if (param_3 < 0) {
    iVar3 = param_3 + 1;
  }
  uVar1 = (iVar3 >> 1) + 1;
  if (param_1 == 0) {
    pbVar42 = (byte *)FUN_00fafe64(uVar1);
LAB_0100ce54:
    if (pbVar42 == (byte *)0x0) {
      return (byte *)0x0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x51) != '\0') {
      return (byte *)0x0;
    }
    if (*(char *)(param_1 + 0x152) != '\0') {
      if (*(ushort *)(param_1 + 0x150) < uVar1) {
        piVar44 = (int *)(param_1 + 0x160);
      }
      else {
        pbVar42 = *(byte **)(param_1 + 0x168);
        if (pbVar42 != (byte *)0x0) {
          iVar6 = *(int *)(param_1 + 0x154);
          iVar3 = iVar6 + 1;
          *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)pbVar42;
          *(int *)(param_1 + 0x154) = iVar3;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
          if (*(int *)(param_1 + 0x158) <= iVar6) {
            *(int *)(param_1 + 0x158) = iVar3;
          }
          goto LAB_0100ce54;
        }
        piVar44 = (int *)(param_1 + 0x164);
      }
      *piVar44 = *piVar44 + 1;
    }
    pbVar42 = (byte *)FUN_00fafe64(uVar1);
    if (pbVar42 == (byte *)0x0) {
      *(undefined1 *)(param_1 + 0x51) = 1;
      return (byte *)0x0;
    }
  }
  if (param_3 < 2) {
    uVar45 = 0;
    goto LAB_0100cf78;
  }
  lVar43 = (long)(param_3 + -1);
  lVar4 = lVar43;
  if (lVar43 < 3) {
    lVar4 = 2;
  }
  if (lVar4 - 1U < 0x1e) {
LAB_0100cf2c:
    uVar45 = 0;
LAB_0100cf30:
    pbVar41 = pbVar42 + (uVar45 >> 1);
    do {
      pbVar26 = param_2 + uVar45;
      uVar45 = uVar45 + 2;
      bVar49 = *pbVar26;
      bVar7 = pbVar26[1];
      bVar8 = bVar49 >> 6 & 1;
      bVar9 = bVar7 >> 6 & 1;
      *pbVar41 = (bVar9 | bVar9 << 3) + bVar7 & 0xf | ((bVar8 | bVar8 << 3) + bVar49) * '\x10';
      pbVar41 = pbVar41 + 1;
    } while ((long)uVar45 < lVar43);
  }
  else {
    lVar5 = lVar43;
    if (lVar43 < 3) {
      lVar5 = 2;
    }
    if ((pbVar42 < param_2 + (lVar5 + 1U & 0xfffffffffffffffe)) &&
       (param_2 < pbVar42 + (lVar5 - 1U >> 1) + 1)) goto LAB_0100cf2c;
    uVar46 = 0;
    uVar2 = (lVar4 - 1U >> 1) + 1;
    uVar47 = uVar2 & 0x7ffffffffffffff0;
    uVar45 = uVar47 << 1;
    pbVar41 = param_2;
    do {
      bVar49 = *pbVar41;
      pbVar10 = pbVar41 + 1;
      pbVar11 = pbVar41 + 2;
      pbVar12 = pbVar41 + 3;
      pbVar13 = pbVar41 + 4;
      pbVar14 = pbVar41 + 5;
      pbVar15 = pbVar41 + 6;
      pbVar16 = pbVar41 + 7;
      pbVar17 = pbVar41 + 8;
      pbVar18 = pbVar41 + 9;
      pbVar19 = pbVar41 + 10;
      pbVar20 = pbVar41 + 0xb;
      pbVar21 = pbVar41 + 0xc;
      pbVar22 = pbVar41 + 0xd;
      pbVar23 = pbVar41 + 0xe;
      pbVar24 = pbVar41 + 0xf;
      pbVar25 = pbVar41 + 0x10;
      pbVar26 = pbVar41 + 0x11;
      pbVar27 = pbVar41 + 0x12;
      pbVar28 = pbVar41 + 0x13;
      pbVar29 = pbVar41 + 0x14;
      pbVar30 = pbVar41 + 0x15;
      pbVar31 = pbVar41 + 0x16;
      pbVar32 = pbVar41 + 0x17;
      pbVar33 = pbVar41 + 0x18;
      pbVar34 = pbVar41 + 0x19;
      pbVar35 = pbVar41 + 0x1a;
      pbVar36 = pbVar41 + 0x1b;
      pbVar37 = pbVar41 + 0x1c;
      pbVar38 = pbVar41 + 0x1d;
      pbVar39 = pbVar41 + 0x1e;
      pbVar40 = pbVar41 + 0x1f;
      pbVar41 = pbVar41 + 0x20;
      uVar48 = uVar46 & 0x7ffffffffffffff0;
      uVar46 = uVar46 + 0x10;
      auVar50[0] = *pbVar10 + (*pbVar10 >> 6 & 1) * '\t';
      auVar50[1] = *pbVar12 + (*pbVar12 >> 6 & 1) * '\t';
      auVar50[2] = *pbVar14 + (*pbVar14 >> 6 & 1) * '\t';
      auVar50[3] = *pbVar16 + (*pbVar16 >> 6 & 1) * '\t';
      auVar50[4] = *pbVar18 + (*pbVar18 >> 6 & 1) * '\t';
      auVar50[5] = *pbVar20 + (*pbVar20 >> 6 & 1) * '\t';
      auVar50[6] = *pbVar22 + (*pbVar22 >> 6 & 1) * '\t';
      auVar50[7] = *pbVar24 + (*pbVar24 >> 6 & 1) * '\t';
      auVar50[8] = *pbVar26 + (*pbVar26 >> 6 & 1) * '\t';
      auVar50[9] = *pbVar28 + (*pbVar28 >> 6 & 1) * '\t';
      auVar50[10] = *pbVar30 + (*pbVar30 >> 6 & 1) * '\t';
      auVar50[0xb] = *pbVar32 + (*pbVar32 >> 6 & 1) * '\t';
      auVar50[0xc] = *pbVar34 + (*pbVar34 >> 6 & 1) * '\t';
      auVar50[0xd] = *pbVar36 + (*pbVar36 >> 6 & 1) * '\t';
      auVar50[0xe] = *pbVar38 + (*pbVar38 >> 6 & 1) * '\t';
      auVar50[0xf] = *pbVar40 + (*pbVar40 >> 6 & 1) * '\t';
      auVar51[1] = *pbVar11 + (*pbVar11 >> 6 & 1) * '\t';
      auVar51[0] = bVar49 + (bVar49 >> 6 & 1) * '\t';
      auVar51[2] = *pbVar13 + (*pbVar13 >> 6 & 1) * '\t';
      auVar51[3] = *pbVar15 + (*pbVar15 >> 6 & 1) * '\t';
      auVar51[4] = *pbVar17 + (*pbVar17 >> 6 & 1) * '\t';
      auVar51[5] = *pbVar19 + (*pbVar19 >> 6 & 1) * '\t';
      auVar51[6] = *pbVar21 + (*pbVar21 >> 6 & 1) * '\t';
      auVar51[7] = *pbVar23 + (*pbVar23 >> 6 & 1) * '\t';
      auVar51[8] = *pbVar25 + (*pbVar25 >> 6 & 1) * '\t';
      auVar51[9] = *pbVar27 + (*pbVar27 >> 6 & 1) * '\t';
      auVar51[10] = *pbVar29 + (*pbVar29 >> 6 & 1) * '\t';
      auVar51[0xb] = *pbVar31 + (*pbVar31 >> 6 & 1) * '\t';
      auVar51[0xc] = *pbVar33 + (*pbVar33 >> 6 & 1) * '\t';
      auVar51[0xd] = *pbVar35 + (*pbVar35 >> 6 & 1) * '\t';
      auVar51[0xe] = *pbVar37 + (*pbVar37 >> 6 & 1) * '\t';
      auVar51[0xf] = *pbVar39 + (*pbVar39 >> 6 & 1) * '\t';
      auVar51 = NEON_sli(auVar50,auVar51,4,1);
      *(long *)(pbVar42 + uVar48 + 8) = auVar51._8_8_;
      *(long *)(pbVar42 + uVar48) = auVar51._0_8_;
    } while (uVar47 != uVar46);
    if (uVar2 != uVar47) goto LAB_0100cf30;
  }
  uVar45 = uVar45 >> 1 & 0x7fffffff;
LAB_0100cf78:
  pbVar42[uVar45] = 0;
  return pbVar42;
}


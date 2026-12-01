// rea decompile_all
// name: FUN_01324fe8
// address: 0x1324fe8
// body: available
// range: 0x1324fe8-0x132512b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01324fe8(long *param_1,uint param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  byte bVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  int iVar24;
  long *plVar25;
  long lVar26;
  long *plVar27;
  
  if (param_2 != 0) {
    do {
      lVar19 = *param_1;
      uVar6 = param_2;
      if (-1 < (int)(param_2 - 1)) {
        uVar6 = param_2 - 1;
      }
      lVar17 = (long)((ulong)uVar6 << 0x20) >> 0x21;
      lVar2 = lVar19 + (long)(int)param_2 * 0x40;
      lVar3 = lVar19 + lVar17 * 0x40;
      plVar27 = (long *)(lVar2 + 0x20);
      lVar26 = *plVar27;
      plVar25 = (long *)(lVar3 + 0x20);
      lVar18 = *plVar25;
      iVar24 = 1;
      if (lVar26 < lVar18) {
        iVar24 = -1;
      }
      iVar10 = 0;
      if (lVar26 != lVar18) {
        iVar10 = iVar24;
      }
      if (0 < iVar10 * 0x1000000) {
        iVar10 = -1;
      }
      if (lVar26 < lVar18) {
        iVar10 = 1;
      }
      pbVar8 = &DAT_002cdcd4;
      if (-1 < iVar10) {
        pbVar8 = &DAT_002cdcd5;
      }
      pbVar9 = &DAT_002cdcd3;
      if (iVar10 != 0) {
        pbVar9 = pbVar8;
      }
      bVar16 = *pbVar9;
      if (bVar16 == 0) {
        uVar20 = *(ulong *)(lVar2 + 0x28);
        uVar22 = *(ulong *)(lVar3 + 0x28);
        uVar11 = 0xff;
        if (uVar22 <= uVar20) {
          uVar11 = 1;
        }
        uVar7 = 0;
        if (uVar20 != uVar22) {
          uVar7 = uVar11;
        }
        uVar11 = uVar7;
        if (uVar7 != 0 && -1 < (int)(uVar7 * 0x1000000)) {
          uVar11 = 0xffffffff;
        }
        if ((uVar7 & 0x80) != 0) {
          uVar11 = 1;
        }
        pbVar8 = &DAT_002cdcd4;
        if (-1 < (char)uVar11) {
          pbVar8 = &DAT_002cdcd5;
        }
        pbVar9 = &DAT_002cdcd3;
        if ((uVar11 & 0xff) != 0) {
          pbVar9 = pbVar8;
        }
        bVar16 = *pbVar9;
      }
      if ((int)((uint)bVar16 * 0x1000000) < 1) {
        return;
      }
      puVar4 = (undefined8 *)(lVar19 + lVar17 * 0x40);
      puVar5 = (undefined8 *)(lVar19 + (long)(int)param_2 * 0x40);
      *plVar27 = lVar18;
      *plVar25 = lVar26;
      uVar23 = puVar4[1];
      uVar21 = *puVar5;
      uVar13 = puVar5[1];
      uVar12 = puVar5[5];
      uVar14 = puVar5[6];
      *puVar5 = *puVar4;
      puVar5[1] = uVar23;
      uVar15 = *(undefined4 *)(puVar5 + 2);
      *puVar4 = uVar21;
      puVar4[1] = uVar13;
      uVar23 = puVar4[3];
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar4 + 2);
      uVar21 = puVar5[3];
      *(undefined4 *)(puVar4 + 2) = uVar15;
      puVar5[3] = uVar23;
      puVar4[3] = uVar21;
      uVar21 = puVar4[6];
      puVar5[5] = puVar4[5];
      puVar5[6] = uVar21;
      uVar21 = puVar5[7];
      puVar4[5] = uVar12;
      puVar4[6] = uVar14;
      puVar5[7] = puVar4[7];
      puVar4[7] = uVar21;
      bVar1 = 2 < param_2;
      param_2 = (int)uVar6 >> 1;
    } while (bVar1);
  }
  return;
}


// rea decompile_all
// name: FUN_007e19d0
// address: 0x7e19d0
// body: available
// range: 0x7e19d0-0x7e1bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007e19d0(long *param_1,int param_2)

{
  ulong uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  char cVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  long lVar23;
  long lVar24;
  
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    iVar2 = iVar2 + 1;
  }
  do {
    if (iVar2 >> 1 <= param_2) {
      return;
    }
    lVar24 = *param_1;
    uVar1 = (long)param_2 << 1 | 1;
    puVar22 = (undefined8 *)(lVar24 + (long)param_2 * 0x30);
    puVar18 = (undefined8 *)(lVar24 + uVar1 * 0x30);
    iVar6 = *(int *)(puVar22 + 1);
    iVar15 = *(int *)(puVar18 + 1);
    iVar14 = iVar6;
    if (iVar15 <= iVar6) {
      iVar14 = iVar15;
    }
    if (iVar14 == 0) {
LAB_007e1a74:
      cVar16 = '\x01';
      if (iVar15 < iVar6) {
        cVar16 = -1;
      }
      cVar17 = '\0';
      if (iVar15 != iVar6) {
        cVar17 = cVar16;
      }
    }
    else {
      puVar19 = (undefined4 *)*puVar18;
      puVar3 = &DAT_002bc31a;
      if ((undefined4 *)*puVar22 != (undefined4 *)0x0) {
        puVar3 = (undefined4 *)*puVar22;
      }
      puVar21 = &DAT_002bc31a;
      if (puVar19 != (undefined4 *)0x0) {
        puVar21 = puVar19;
      }
      iVar14 = memcmp(puVar21,puVar3,(long)iVar14);
      cVar17 = '\x01';
      if (iVar14 < 0) {
        cVar17 = -1;
      }
      if (iVar14 == 0) goto LAB_007e1a74;
    }
    pbVar4 = &DAT_002cdcd4;
    if (-1 < cVar17) {
      pbVar4 = &DAT_002cdcd5;
    }
    iVar14 = param_2 * 2 + 2;
    pbVar5 = &DAT_002cdcd3;
    if (cVar17 != '\0') {
      pbVar5 = pbVar4;
    }
    iVar6 = (int)uVar1;
    if (*pbVar5 == 0 || (int)((uint)*pbVar5 * 0x1000000) < 0) {
      iVar6 = param_2;
    }
    iVar15 = iVar6;
    if (iVar14 != (int)param_1[1]) {
      puVar18 = (undefined8 *)(lVar24 + (long)iVar14 * 0x30);
      puVar20 = (undefined8 *)(lVar24 + (long)iVar6 * 0x30);
      iVar7 = *(int *)(puVar18 + 1);
      iVar8 = *(int *)(puVar20 + 1);
      iVar15 = iVar8;
      if (iVar7 <= iVar8) {
        iVar15 = iVar7;
      }
      if (iVar15 == 0) {
LAB_007e1b28:
        cVar16 = '\x01';
        if (iVar7 < iVar8) {
          cVar16 = -1;
        }
        cVar17 = '\0';
        if (iVar7 != iVar8) {
          cVar17 = cVar16;
        }
      }
      else {
        puVar21 = (undefined4 *)*puVar20;
        puVar19 = (undefined4 *)*puVar18;
        puVar3 = &DAT_002bc31a;
        if (puVar21 != (undefined4 *)0x0) {
          puVar3 = puVar21;
        }
        puVar21 = &DAT_002bc31a;
        if (puVar19 != (undefined4 *)0x0) {
          puVar21 = puVar19;
        }
        iVar15 = memcmp(puVar21,puVar3,(long)iVar15);
        cVar17 = '\x01';
        if (iVar15 < 0) {
          cVar17 = -1;
        }
        if (iVar15 == 0) goto LAB_007e1b28;
      }
      pbVar4 = &DAT_002cdcd4;
      if (-1 < cVar17) {
        pbVar4 = &DAT_002cdcd5;
      }
      pbVar5 = &DAT_002cdcd3;
      if (cVar17 != '\0') {
        pbVar5 = pbVar4;
      }
      iVar15 = iVar14;
      if (*pbVar5 == 0 || (int)((uint)*pbVar5 * 0x1000000) < 0) {
        iVar15 = iVar6;
      }
    }
    if (iVar15 == param_2) {
      return;
    }
    lVar23 = lVar24 + (long)iVar15 * 0x30;
    FUN_0121c688(puVar22,lVar23);
    lVar24 = lVar24 + (long)param_2 * 0x30;
    FUN_0121c688(lVar24 + 0x10,lVar23 + 0x10);
    uVar9 = *(undefined4 *)(lVar24 + 0x20);
    uVar11 = *(undefined1 *)(lVar23 + 0x24);
    *(undefined4 *)(lVar24 + 0x20) = *(undefined4 *)(lVar23 + 0x20);
    uVar12 = *(undefined1 *)(lVar24 + 0x24);
    *(undefined4 *)(lVar23 + 0x20) = uVar9;
    uVar13 = *(undefined1 *)(lVar23 + 0x25);
    *(undefined1 *)(lVar24 + 0x24) = uVar11;
    uVar11 = *(undefined1 *)(lVar24 + 0x25);
    *(undefined1 *)(lVar23 + 0x24) = uVar12;
    uVar9 = *(undefined4 *)(lVar23 + 0x28);
    *(undefined1 *)(lVar24 + 0x25) = uVar13;
    uVar10 = *(undefined4 *)(lVar24 + 0x28);
    *(undefined1 *)(lVar23 + 0x25) = uVar11;
    *(undefined4 *)(lVar24 + 0x28) = uVar9;
    *(undefined4 *)(lVar23 + 0x28) = uVar10;
    param_2 = iVar15;
  } while( true );
}


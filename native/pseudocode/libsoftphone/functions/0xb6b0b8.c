// rea decompile_all
// name: FUN_00b6b0b8
// address: 0xb6b0b8
// body: available
// range: 0xb6b0b8-0xb6b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6b0b8(long *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  long lVar15;
  
  iVar5 = (int)param_1[1];
  if (iVar5 < 0) {
    iVar5 = iVar5 + 1;
  }
  do {
    if (iVar5 >> 1 <= param_2) {
      return;
    }
    lVar15 = *param_1;
    uVar4 = (long)param_2 << 1 | 1;
    puVar1 = (undefined8 *)(lVar15 + (long)param_2 * 0x10);
    puVar3 = (undefined8 *)(lVar15 + uVar4 * 0x10);
    iVar7 = *(int *)(puVar1 + 1);
    iVar8 = *(int *)(puVar3 + 1);
    iVar11 = iVar7;
    if (iVar8 <= iVar7) {
      iVar11 = iVar8;
    }
    if (iVar11 == 0) {
LAB_00b6b15c:
      iVar10 = 0x1000000;
      if (iVar8 < iVar7) {
        iVar10 = -0x1000000;
      }
      iVar11 = 0;
      if (iVar8 != iVar7) {
        iVar11 = iVar10;
      }
    }
    else {
      puVar12 = (undefined4 *)*puVar3;
      puVar6 = &DAT_002bc31a;
      if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar1;
      }
      puVar13 = &DAT_002bc31a;
      if (puVar12 != (undefined4 *)0x0) {
        puVar13 = puVar12;
      }
      iVar10 = memcmp(puVar13,puVar6,(long)iVar11);
      iVar11 = 0x1000000;
      if (iVar10 < 0) {
        iVar11 = -0x1000000;
      }
      if (iVar10 == 0) goto LAB_00b6b15c;
    }
    iVar7 = param_2 * 2 + 2;
    iVar8 = (int)uVar4;
    if (iVar11 < 1) {
      iVar8 = param_2;
    }
    iVar11 = iVar8;
    if (iVar7 != (int)param_1[1]) {
      puVar3 = (undefined8 *)(lVar15 + (long)iVar7 * 0x10);
      puVar2 = (undefined8 *)(lVar15 + (long)iVar8 * 0x10);
      iVar10 = *(int *)(puVar3 + 1);
      iVar9 = *(int *)(puVar2 + 1);
      iVar11 = iVar9;
      if (iVar10 <= iVar9) {
        iVar11 = iVar10;
      }
      if (iVar11 == 0) {
LAB_00b6b1dc:
        iVar11 = 0x1000000;
        if (iVar10 < iVar9) {
          iVar11 = -0x1000000;
        }
        iVar14 = 0;
        if (iVar10 != iVar9) {
          iVar14 = iVar11;
        }
      }
      else {
        puVar13 = (undefined4 *)*puVar2;
        puVar12 = (undefined4 *)*puVar3;
        puVar6 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar6 = puVar13;
        }
        puVar13 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar13 = puVar12;
        }
        iVar11 = memcmp(puVar13,puVar6,(long)iVar11);
        iVar14 = 0x1000000;
        if (iVar11 < 0) {
          iVar14 = -0x1000000;
        }
        if (iVar11 == 0) goto LAB_00b6b1dc;
      }
      iVar11 = iVar7;
      if (iVar14 < 1) {
        iVar11 = iVar8;
      }
    }
    if (iVar11 == param_2) {
      return;
    }
    FUN_0121c688(puVar1,lVar15 + (long)iVar11 * 0x10);
    param_2 = iVar11;
  } while( true );
}


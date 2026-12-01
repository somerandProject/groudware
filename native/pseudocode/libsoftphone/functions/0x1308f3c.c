// rea decompile_all
// name: FUN_01308f3c
// address: 0x1308f3c
// body: available
// range: 0x1308f3c-0x1309093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01308f3c(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  uVar11 = param_1[1];
  uVar1 = param_1[2];
  uVar12 = *param_1;
  uVar10 = uVar1;
  if (uVar1 - uVar11 == uVar12) {
    FUN_0130b580(param_1);
    uVar11 = param_1[1];
    uVar1 = param_1[2];
    uVar12 = *param_1;
    uVar10 = uVar1;
  }
  do {
    if (uVar1 == uVar11) {
LAB_01309014:
      uVar1 = 0;
      if (uVar12 != 0) {
        uVar1 = uVar11 / uVar12;
      }
      param_1[2] = uVar10 + 1;
      puVar17 = (undefined8 *)(*(long *)(param_1 + 4) + (long)(int)(uVar11 - uVar1 * uVar12) * 0x38)
      ;
      uVar14 = param_2[1];
      uVar13 = *puVar17;
      uVar2 = puVar17[1];
      *puVar17 = *param_2;
      puVar17[1] = uVar14;
      *param_2 = uVar13;
      uVar13 = puVar17[3];
      param_2[1] = uVar2;
      puVar17[3] = param_2[3];
      uVar14 = param_2[5];
      param_2[3] = uVar13;
      uVar13 = puVar17[4];
      uVar2 = puVar17[5];
      puVar17[4] = param_2[4];
      uVar4 = *(undefined4 *)(param_2 + 2);
      puVar17[5] = uVar14;
      uVar5 = *(undefined4 *)(puVar17 + 2);
      param_2[4] = uVar13;
      param_2[5] = uVar2;
      uVar14 = param_2[6];
      *(undefined4 *)(puVar17 + 2) = uVar4;
      uVar13 = puVar17[6];
      *(undefined4 *)(param_2 + 2) = uVar5;
      puVar17[6] = uVar14;
      param_2[6] = uVar13;
      return;
    }
    uVar7 = uVar1 - 1;
    lVar16 = *(long *)(param_1 + 4);
    uVar8 = 0;
    if (uVar12 != 0) {
      uVar8 = uVar7 / uVar12;
    }
    iVar6 = uVar7 - uVar8 * uVar12;
    lVar15 = *(long *)(lVar16 + (long)iVar6 * 0x38 + 0x20);
    if (lVar15 <= (long)param_2[4]) {
      uVar11 = uVar1;
      goto LAB_01309014;
    }
    uVar8 = 0;
    if (uVar12 != 0) {
      uVar8 = uVar1 / uVar12;
    }
    puVar18 = (undefined8 *)(lVar16 + (long)iVar6 * 0x38);
    uVar4 = *(undefined4 *)(puVar18 + 2);
    uVar9 = puVar18[3];
    puVar17 = (undefined8 *)(lVar16 + (long)(int)(uVar1 - uVar8 * uVar12) * 0x38);
    uVar13 = *puVar18;
    uVar14 = puVar18[1];
    uVar2 = puVar17[1];
    uVar20 = puVar17[4];
    uVar19 = puVar17[3];
    *puVar18 = *puVar17;
    puVar18[1] = uVar2;
    *puVar17 = uVar13;
    puVar17[1] = uVar14;
    uVar13 = puVar17[5];
    uVar2 = puVar17[6];
    *(undefined4 *)(puVar18 + 2) = *(undefined4 *)(puVar17 + 2);
    uVar14 = puVar18[5];
    uVar3 = puVar18[6];
    *(undefined4 *)(puVar17 + 2) = uVar4;
    puVar18[4] = uVar20;
    puVar18[3] = uVar19;
    puVar18[5] = uVar13;
    puVar18[6] = uVar2;
    puVar17[3] = uVar9;
    puVar17[4] = lVar15;
    puVar17[5] = uVar14;
    puVar17[6] = uVar3;
    uVar1 = uVar7;
  } while( true );
}


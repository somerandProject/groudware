// rea decompile_all
// name: FUN_010bc788
// address: 0x10bc788
// body: available
// range: 0x10bc788-0x10bc983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010bc788(long *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  short *psVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_80 [16];
  undefined1 auStack_68 [8];
  
  if (param_4 != 0) {
    lVar10 = (long)param_3;
    lVar14 = (long)param_2;
    iVar16 = param_3;
    if (param_2 <= param_3) {
      iVar16 = param_2;
    }
    iVar15 = param_3 + 1;
    psVar12 = (short *)(*param_1 + (long)param_3 * 0x58 + -0x3e);
    do {
      if (lVar10 <= lVar14) {
        iVar15 = iVar16;
        break;
      }
      sVar6 = *psVar12;
      lVar10 = lVar10 + -1;
      iVar15 = iVar15 + -1;
      psVar12 = psVar12 + -0x2c;
    } while (sVar6 == 0);
    FUN_00a09f14(auStack_68);
    if (1 < iVar15 - param_2) {
      do {
                    /* try { // try from 010bc840 to 010bc857 has its CatchHandler @ 010bc984 */
        FUN_01202668(auStack_80,0);
        lVar10 = FUN_01181944(auStack_68,auStack_80);
        iVar16 = iVar15 + -1;
        do {
          iVar1 = (int)lVar14;
          if (iVar16 + 1 != iVar15) {
            iVar1 = iVar16 + 1;
          }
          uVar2 = *(ushort *)(*param_1 + (long)iVar1 * 0x58 + 0x1a);
                    /* try { // try from 010bc878 to 010bc87f has its CatchHandler @ 010bc988 */
          uVar7 = FUN_01202580(lVar10 + 4);
          iVar16 = iVar1;
        } while (((float)uVar2 / (float)param_4) * 4.2949673e+09 < (float)uVar7);
        if (iVar1 != (int)lVar14) {
          lVar17 = *param_1;
          puVar9 = (undefined8 *)(lVar17 + (long)iVar1 * 0x58);
          puVar8 = (undefined8 *)(lVar17 + lVar14 * 0x58);
          uVar11 = *puVar8;
          *puVar8 = *puVar9;
          *puVar9 = uVar11;
                    /* try { // try from 010bc8cc to 010bc8cf has its CatchHandler @ 010bc984 */
          FUN_01236de8(puVar8 + 1,puVar9 + 1);
          lVar10 = lVar17 + (long)iVar1 * 0x58;
          lVar17 = lVar17 + lVar14 * 0x58;
          uVar3 = *(undefined2 *)(lVar17 + 0x18);
          uVar4 = *(undefined2 *)(lVar10 + 0x1a);
          uVar5 = *(undefined2 *)(lVar17 + 0x1a);
          *(undefined2 *)(lVar17 + 0x18) = *(undefined2 *)(lVar10 + 0x18);
          *(undefined2 *)(lVar10 + 0x18) = uVar3;
          *(undefined2 *)(lVar17 + 0x1a) = uVar4;
          *(undefined2 *)(lVar10 + 0x1a) = uVar5;
          FUN_0121c688(lVar17 + 0x20,lVar10 + 0x20);
          uVar3 = *(undefined2 *)(lVar17 + 0x30);
          uVar13 = *(undefined8 *)(lVar10 + 0x38);
          *(undefined2 *)(lVar17 + 0x30) = *(undefined2 *)(lVar10 + 0x30);
          uVar11 = *(undefined8 *)(lVar17 + 0x38);
          uVar18 = *(undefined8 *)(lVar10 + 0x40);
          *(undefined2 *)(lVar10 + 0x30) = uVar3;
          uVar19 = *(undefined8 *)(lVar17 + 0x40);
          *(undefined8 *)(lVar17 + 0x38) = uVar13;
          *(undefined8 *)(lVar10 + 0x38) = uVar11;
          uVar11 = *(undefined8 *)(lVar10 + 0x48);
          *(undefined8 *)(lVar17 + 0x40) = uVar18;
          uVar13 = *(undefined8 *)(lVar17 + 0x48);
          *(undefined8 *)(lVar10 + 0x40) = uVar19;
          uVar18 = *(undefined8 *)(lVar10 + 0x50);
          uVar19 = *(undefined8 *)(lVar17 + 0x50);
          *(undefined8 *)(lVar17 + 0x48) = uVar11;
          *(undefined8 *)(lVar10 + 0x48) = uVar13;
          *(undefined8 *)(lVar17 + 0x50) = uVar18;
          *(undefined8 *)(lVar10 + 0x50) = uVar19;
        }
        lVar14 = lVar14 + 1;
      } while (1 < iVar15 - lVar14);
    }
    FUN_00a0c3a4(auStack_68);
  }
  return;
}


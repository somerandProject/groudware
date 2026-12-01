// rea decompile_all
// name: FUN_0133a0fc
// address: 0x133a0fc
// body: available
// range: 0x133a0fc-0x133a2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0133a0fc(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int iVar13;
  int iVar14;
  
  piVar2 = malloc(0xc18);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  if (4 < param_1) {
    uVar1 = param_1 / 5;
    dVar10 = (double)(int)(uVar1 - 1);
    uVar4 = (ulong)uVar1;
    if (uVar1 == 0 || uVar1 - 1 == 0) {
      uVar5 = 0;
    }
    else {
      iVar13 = 0;
      iVar14 = 1;
      uVar5 = uVar4 & 0xfffffffe;
      auVar11 = NEON_fmov(0x3fe0000000000000,8);
      uVar6 = uVar5;
      piVar7 = piVar2 + 1;
      do {
        auVar12._0_8_ = (long)iVar13;
        auVar12._8_8_ = (long)iVar14;
        auVar12 = NEON_scvtf(auVar12,8);
        fVar9 = cosf((float)((auVar12._8_8_ * 6.283185308) / dVar10));
        fVar8 = cosf((float)((auVar12._0_8_ * 6.283185308) / dVar10));
        uVar6 = uVar6 - 2;
        iVar13 = iVar13 + 2;
        iVar14 = iVar14 + 2;
        *(ulong *)piVar7 =
             CONCAT44((float)(auVar11._8_8_ - (double)fVar9 * auVar11._8_8_),
                      (float)(auVar11._0_8_ - (double)fVar8 * auVar11._0_8_));
        piVar7 = piVar7 + 2;
      } while (uVar6 != 0);
      if (uVar5 == uVar4) goto LAB_0133a264;
    }
    do {
      fVar9 = cosf((float)(((double)(int)uVar5 * 6.283185308) / dVar10));
      (piVar2 + 1)[uVar5] = (int)(0.5 - fVar9 * 0.5);
      uVar5 = uVar5 + 1;
    } while (uVar4 != uVar5);
  }
LAB_0133a264:
  memset(piVar2 + 0x79,0,0xa28);
  uVar3 = thunk_FUN_01336bcc(0x200,0,0,0);
  *(undefined8 *)(piVar2 + 0x304) = uVar3;
  return piVar2;
}


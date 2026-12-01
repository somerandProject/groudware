// rea decompile_all
// name: FUN_0104a1f4
// address: 0x104a1f4
// body: available
// range: 0x104a1f4-0x104a47b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104a478 to 0x104a664 FUN_0104a664 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104a1f4(uint *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  int iVar13;
  undefined8 uVar14;
  uint uVar15;
  uint *puVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  ulong uVar23;
  int iVar24;
  
  uVar15 = param_1[0x3c];
  puVar16 = (uint *)*param_2;
  iVar13 = uVar15 * 4;
  iVar24 = uVar15 - 1;
  uVar18 = (*puVar16 & 0xff00ff00) >> 8 | (*puVar16 & 0xff00ff) << 8;
  uVar23 = (ulong)(param_1[(long)(int)uVar15 * 4] ^ (uVar18 >> 0x10 | uVar18 << 0x10));
  uVar15 = (puVar16[1] & 0xff00ff00) >> 8 | (puVar16[1] & 0xff00ff) << 8;
  uVar18 = (puVar16[2] & 0xff00ff00) >> 8 | (puVar16[2] & 0xff00ff) << 8;
  uVar20 = (puVar16[3] & 0xff00ff00) >> 8 | (puVar16[3] & 0xff00ff) << 8;
  uVar21 = (ulong)(param_1[(long)iVar13 + 1] ^ (uVar15 >> 0x10 | uVar15 << 0x10));
  uVar19 = (ulong)(param_1[(long)iVar13 + 2] ^ (uVar18 >> 0x10 | uVar18 << 0x10));
  uVar17 = (ulong)(param_1[(long)iVar13 + 3] ^ (uVar20 >> 0x10 | uVar20 << 0x10));
  if (iVar24 != 0) {
    do {
      uVar15 = (uint)uVar17;
      uVar22 = (uint)uVar23;
      uVar18 = (uint)uVar19;
      uVar20 = (uint)uVar21;
      iVar24 = iVar24 + -1;
      uVar23 = (ulong)(*(uint *)(&DAT_00301e58 + (uVar23 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar15 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar15 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar18 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar18 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar20 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar20 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -4]);
      uVar21 = (ulong)(*(uint *)(&DAT_00301e58 + (uVar21 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar22 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar22 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar15 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar15 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar18 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar18 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -3]);
      uVar19 = (ulong)(*(uint *)(&DAT_00301e58 + (ulong)(uVar18 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar20 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar20 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar22 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar22 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar15 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar15 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -2]);
      uVar17 = (ulong)(*(uint *)(&DAT_00301e58 + (ulong)(uVar15 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar18 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar18 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar20 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar20 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301e58 + (ulong)(uVar22 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301e58 + (ulong)(uVar22 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -1]);
      iVar13 = iVar13 + -4;
    } while (iVar24 != 0);
  }
  bVar1 = (&DAT_00302258)[uVar23 >> 0x10 & 0xff];
  bVar2 = (&DAT_00302258)[uVar23 >> 8 & 0xff];
  uVar3 = (&DAT_00302258)[uVar23 & 0xff];
  bVar4 = (&DAT_00302258)[uVar21 >> 0x18];
  uVar5 = (&DAT_00302258)[uVar19 & 0xff];
  bVar6 = (&DAT_00302258)[uVar21 >> 0x10 & 0xff];
  uVar7 = (&DAT_00302258)[uVar17 >> 8 & 0xff];
  uVar8 = (&DAT_00302258)[uVar21 >> 8 & 0xff];
  bVar9 = (&DAT_00302258)[uVar19 >> 0x18];
  uVar10 = (&DAT_00302258)[uVar19 >> 0x10 & 0xff];
  uVar11 = (&DAT_00302258)[uVar17 >> 0x18];
  bVar12 = (&DAT_00302258)[uVar17 & 0xff];
  uVar18 = param_1[1];
  uVar15 = param_1[2];
  uVar20 = param_1[3];
  uVar14 = FUN_0104a664(param_2,0,
                        CONCAT13((&DAT_00302258)[uVar23 >> 0x18],
                                 CONCAT12((&DAT_00302258)[uVar17 >> 0x10 & 0xff],
                                          CONCAT11((&DAT_00302258)[uVar19 >> 8 & 0xff],
                                                   (&DAT_00302258)[uVar21 & 0xff]))) ^ *param_1,4);
  uVar14 = FUN_0104a664(uVar14,4,((uint)bVar1 << 0x10 | (uint)bVar4 << 0x18 |
                                 (uint)CONCAT11(uVar7,uVar5)) ^ uVar18,4);
  uVar14 = FUN_0104a664(uVar14,8,uVar15 ^ ((uint)bVar2 << 8 | (uint)bVar6 << 0x10 |
                                           (uint)bVar9 << 0x18 | (uint)bVar12),4);
  FUN_0104a664(uVar14,0xc,uVar20 ^ CONCAT13(uVar11,CONCAT12(uVar10,CONCAT11(uVar8,uVar3))),4);
  return;
}


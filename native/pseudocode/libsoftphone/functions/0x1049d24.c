// rea decompile_all
// name: FUN_01049d24
// address: 0x1049d24
// body: available
// range: 0x1049d24-0x1049fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1049fa8 to 0x104a664 FUN_0104a664 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01049d24(uint *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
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
      uVar20 = (uint)uVar21;
      uVar18 = (uint)uVar19;
      uVar15 = (uint)uVar17;
      iVar24 = iVar24 + -1;
      uVar22 = (uint)uVar23;
      uVar23 = (ulong)(*(uint *)(&DAT_00301a58 + (uVar23 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar20 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar20 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar18 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar18 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar15 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar15 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -4]);
      uVar21 = (ulong)(*(uint *)(&DAT_00301a58 + (ulong)(uVar20 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar18 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar18 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar15 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar15 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar22 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar22 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -3]);
      uVar19 = (ulong)(*(uint *)(&DAT_00301a58 + (ulong)(uVar18 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar15 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar15 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar22 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar22 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar20 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar20 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -2]);
      uVar17 = (ulong)(*(uint *)(&DAT_00301a58 + (ulong)(uVar15 >> 0x18) * 4) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar22 >> 0x10 & 0xff) * 4) >> 8 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar22 >> 0x10 & 0xff) * 4) << 0x18) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar20 >> 8 & 0xff) * 4) >> 0x10 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar20 >> 8 & 0xff) * 4) << 0x10) ^
                       (*(uint *)(&DAT_00301a58 + (ulong)(uVar18 & 0xff) * 4) >> 0x18 |
                       *(uint *)(&DAT_00301a58 + (ulong)(uVar18 & 0xff) * 4) << 8) ^
                      param_1[iVar13 + -1]);
      iVar13 = iVar13 + -4;
    } while (iVar24 != 0);
  }
  uVar1 = (&DAT_00301958)[uVar23 >> 8 & 0xff];
  uVar2 = (&DAT_00301958)[uVar23 & 0xff];
  bVar3 = (&DAT_00301958)[uVar23 >> 0x10 & 0xff];
  bVar4 = (&DAT_00301958)[uVar21 >> 8 & 0xff];
  bVar5 = (&DAT_00301958)[uVar21 >> 0x18];
  uVar6 = (&DAT_00301958)[uVar21 & 0xff];
  bVar7 = (&DAT_00301958)[uVar19 & 0xff];
  uVar18 = param_1[1];
  uVar8 = (&DAT_00301958)[uVar19 >> 0x18];
  bVar9 = (&DAT_00301958)[uVar19 >> 0x10 & 0xff];
  bVar10 = (&DAT_00301958)[uVar17 >> 0x18];
  uVar11 = (&DAT_00301958)[uVar17 >> 8 & 0xff];
  uVar12 = (&DAT_00301958)[uVar17 >> 0x10 & 0xff];
  uVar15 = param_1[2];
  uVar20 = param_1[3];
  uVar14 = FUN_0104a664(param_2,0,
                        ((uint)(byte)(&DAT_00301958)[uVar23 >> 0x18] << 0x18 |
                         (uint)(byte)(&DAT_00301958)[uVar21 >> 0x10 & 0xff] << 0x10 |
                         (uint)(byte)(&DAT_00301958)[uVar19 >> 8 & 0xff] << 8 |
                        (uint)(byte)(&DAT_00301958)[uVar17 & 0xff]) ^ *param_1,4);
  uVar14 = FUN_0104a664(uVar14,4,((uint)bVar5 << 0x18 | (uint)bVar9 << 0x10 |
                                 (uint)CONCAT11(uVar11,uVar2)) ^ uVar18,4);
  uVar14 = FUN_0104a664(uVar14,8,CONCAT13(uVar8,CONCAT12(uVar12,CONCAT11(uVar1,uVar6))) ^ uVar15,4);
  FUN_0104a664(uVar14,0xc,
               uVar20 ^ ((uint)bVar3 << 0x10 | (uint)bVar4 << 8 | (uint)bVar7 | (uint)bVar10 << 0x18
                        ),4);
  return;
}


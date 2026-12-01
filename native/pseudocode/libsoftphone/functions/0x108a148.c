// rea decompile_all
// name: FUN_0108a148
// address: 0x108a148
// body: available
// range: 0x108a148-0x108a6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108a148(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  int local_90 [16];
  
  iVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  lVar10 = 0;
  do {
    *(undefined4 *)((long)local_90 + lVar10) = *(undefined4 *)((long)param_1 + lVar10 + 0x18);
    lVar10 = lVar10 + 4;
  } while (lVar10 != 0x40);
  uVar1 = (uVar3 & uVar4) + iVar2 + (uVar5 & (uVar4 ^ 0xffffffff)) + local_90[0];
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[1] + uVar5 + (uVar6 & uVar4) + (uVar3 & (uVar6 ^ 0xffffffff));
  uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = local_90[2] + uVar3 + (uVar7 & uVar6) + (uVar4 & (uVar7 ^ 0xffffffff));
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = local_90[3] + uVar4 + (uVar8 & uVar7) + (uVar6 & (uVar8 ^ 0xffffffff));
  uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = local_90[4] + uVar6 + (uVar9 & uVar8) + (uVar7 & (uVar9 ^ 0xffffffff));
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = uVar7 + local_90[5] + (uVar6 & uVar9) + (uVar8 & (uVar6 ^ 0xffffffff));
  uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = uVar8 + local_90[6] + (uVar7 & uVar6) + (uVar9 & (uVar7 ^ 0xffffffff));
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = uVar9 + local_90[7] + (uVar8 & uVar7) + (uVar6 & (uVar8 ^ 0xffffffff));
  uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = uVar6 + local_90[8] + (uVar9 & uVar8) + (uVar7 & (uVar9 ^ 0xffffffff));
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = uVar7 + local_90[9] + (uVar6 & uVar9) + (uVar8 & (uVar6 ^ 0xffffffff));
  uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = uVar8 + local_90[10] + (uVar7 & uVar6) + (uVar9 & (uVar7 ^ 0xffffffff));
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = uVar9 + local_90[0xb] + (uVar8 & uVar7) + (uVar6 & (uVar8 ^ 0xffffffff));
  uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = uVar6 + local_90[0xc] + (uVar9 & uVar8) + (uVar7 & (uVar9 ^ 0xffffffff));
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = uVar7 + local_90[0xd] + (uVar6 & uVar9) + (uVar8 & (uVar6 ^ 0xffffffff));
  uVar7 = uVar1 >> 0x19 | uVar1 * 0x80;
  uVar1 = uVar8 + local_90[0xe] + (uVar7 & uVar6) + (uVar9 & (uVar7 ^ 0xffffffff));
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = uVar9 + local_90[0xf] + (uVar8 & uVar7) + (uVar6 & (uVar8 ^ 0xffffffff));
  uVar9 = uVar1 >> 0xd | uVar1 * 0x80000;
  uVar1 = local_90[0] + uVar6 + (uVar9 & (uVar8 | uVar7) | uVar8 & uVar7) + 0x5a827999;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[4] + uVar7 + (uVar6 & (uVar9 | uVar8) | uVar9 & uVar8) + 0x5a827999;
  uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = local_90[8] + uVar8 + (uVar7 & (uVar6 | uVar9) | uVar6 & uVar9) + 0x5a827999;
  uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[0xc] + uVar9 + (uVar8 & (uVar7 | uVar6) | uVar7 & uVar6) + 0x5a827999;
  uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = local_90[1] + uVar6 + (uVar9 & (uVar8 | uVar7) | uVar8 & uVar7) + 0x5a827999;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[5] + uVar7 + (uVar6 & (uVar9 | uVar8) | uVar9 & uVar8) + 0x5a827999;
  uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = local_90[9] + uVar8 + (uVar7 & (uVar6 | uVar9) | uVar6 & uVar9) + 0x5a827999;
  uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[0xd] + uVar9 + (uVar8 & (uVar7 | uVar6) | uVar7 & uVar6) + 0x5a827999;
  uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = local_90[2] + uVar6 + (uVar9 & (uVar8 | uVar7) | uVar8 & uVar7) + 0x5a827999;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[6] + uVar7 + (uVar6 & (uVar9 | uVar8) | uVar9 & uVar8) + 0x5a827999;
  uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = local_90[10] + uVar8 + (uVar7 & (uVar6 | uVar9) | uVar6 & uVar9) + 0x5a827999;
  uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[0xe] + uVar9 + (uVar8 & (uVar7 | uVar6) | uVar7 & uVar6) + 0x5a827999;
  uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = local_90[3] + uVar6 + (uVar9 & (uVar8 | uVar7) | uVar8 & uVar7) + 0x5a827999;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[7] + uVar7 + (uVar6 & (uVar9 | uVar8) | uVar9 & uVar8) + 0x5a827999;
  uVar7 = uVar1 >> 0x1b | uVar1 * 0x20;
  uVar1 = local_90[0xb] + uVar8 + (uVar7 & (uVar6 | uVar9) | uVar6 & uVar9) + 0x5a827999;
  uVar8 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[0xf] + uVar9 + (uVar8 & (uVar7 | uVar6) | uVar7 & uVar6) + 0x5a827999;
  uVar9 = uVar1 >> 0x13 | uVar1 * 0x2000;
  uVar1 = local_90[0] + uVar6 + (uVar9 ^ uVar8 ^ uVar7) + 0x6ed9eba1;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[8] + uVar7 + (uVar9 ^ uVar8 ^ uVar6) + 0x6ed9eba1;
  uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[4] + uVar8 + (uVar6 ^ uVar9 ^ uVar7) + 0x6ed9eba1;
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = local_90[0xc] + uVar9 + (uVar7 ^ uVar6 ^ uVar8) + 0x6ed9eba1;
  uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = local_90[2] + uVar6 + (uVar8 ^ uVar7 ^ uVar9) + 0x6ed9eba1;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[10] + uVar7 + (uVar9 ^ uVar8 ^ uVar6) + 0x6ed9eba1;
  uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[6] + uVar8 + (uVar6 ^ uVar9 ^ uVar7) + 0x6ed9eba1;
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = local_90[0xe] + uVar9 + (uVar7 ^ uVar6 ^ uVar8) + 0x6ed9eba1;
  uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = local_90[1] + uVar6 + (uVar8 ^ uVar7 ^ uVar9) + 0x6ed9eba1;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[9] + uVar7 + (uVar9 ^ uVar8 ^ uVar6) + 0x6ed9eba1;
  uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[5] + uVar8 + (uVar6 ^ uVar9 ^ uVar7) + 0x6ed9eba1;
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = local_90[0xd] + uVar9 + (uVar7 ^ uVar6 ^ uVar8) + 0x6ed9eba1;
  uVar9 = uVar1 >> 0x11 | uVar1 * 0x8000;
  uVar1 = local_90[3] + uVar6 + (uVar8 ^ uVar7 ^ uVar9) + 0x6ed9eba1;
  uVar6 = uVar1 >> 0x1d | uVar1 * 8;
  uVar1 = local_90[0xb] + uVar7 + (uVar9 ^ uVar8 ^ uVar6) + 0x6ed9eba1;
  uVar7 = uVar1 >> 0x17 | uVar1 * 0x200;
  uVar1 = local_90[7] + uVar8 + (uVar6 ^ uVar9 ^ uVar7) + 0x6ed9eba1;
  uVar8 = uVar1 >> 0x15 | uVar1 * 0x800;
  uVar1 = local_90[0xf] + uVar9 + (uVar7 ^ uVar6 ^ uVar8) + 0x6ed9eba1;
  param_1[2] = uVar8 + uVar3;
  param_1[3] = uVar7 + uVar5;
  *param_1 = uVar6 + iVar2;
  param_1[1] = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar4;
  return;
}


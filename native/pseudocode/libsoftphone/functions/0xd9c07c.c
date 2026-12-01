// rea decompile_all
// name: FUN_00d9c07c
// address: 0xd9c07c
// body: available
// range: 0xd9c07c-0xd9c1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9c07c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  
  if ((char)param_1[0x4d] != '\0') {
    iVar4 = *param_1;
    uVar2 = (iVar4 + 0x200) - param_2;
    uVar5 = param_2 - (iVar4 + 0x200);
    if (uVar2 <= uVar5) {
      uVar5 = uVar2;
    }
    *(bool *)(param_1 + 0x4d) = uVar5 < 0x400;
    if (uVar5 < 0x400) goto LAB_00d9c12c;
  }
  uVar5 = 0;
  uVar7 = 0;
  iVar4 = param_2 + -0xff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0x10;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = iVar4;
  param_1[0xc] = 0;
  do {
    uVar3 = uVar7 >> 4;
    uVar1 = uVar5 & 0x1e;
    uVar6 = (uint)uVar7;
    uVar2 = uVar6 + 1;
    uVar7 = (ulong)uVar2;
    uVar5 = uVar5 + 2;
    param_1[uVar3 + 0xd] =
         param_1[uVar3 + 0xd] & (3 << (ulong)uVar1 ^ 0xffffffffU) |
         (uint)(uVar6 < 0x100) << (ulong)uVar1;
  } while (uVar2 != 0x400);
  *(undefined1 *)(param_1 + 0x4d) = 1;
LAB_00d9c12c:
  uVar5 = param_2 - iVar4;
  if (uVar5 < (uint)(iVar4 - param_2)) {
    if (0x3ff < uVar5) {
      FUN_00d9c1b4(param_1);
      uVar5 = uVar5 - 0x200;
    }
    uVar7 = (ulong)(uVar5 >> 4);
    if (param_3 == 2) {
      uVar5 = (uVar5 & 0xf) << 1;
      if (((uint)param_1[uVar7 + 0xd] >> (ulong)uVar5 & 3) == 1) {
        return;
      }
    }
    else {
      uVar5 = (uVar5 & 0xf) << 1;
    }
    param_1[uVar7 + 0xd] =
         param_1[uVar7 + 0xd] & (3 << (ulong)uVar5 ^ 0xffffffffU) | param_3 << (ulong)uVar5;
  }
  return;
}


// rea decompile_all
// name: FUN_00e2c7b0
// address: 0xe2c7b0
// body: available
// range: 0xe2c7b0-0xe2c8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2c7b0(undefined8 *param_1,long *param_2,ulong *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar3 = *(uint *)(param_2 + 1);
  uVar6 = *param_3;
  uVar9 = 0;
  *param_1 = 0;
  if (0 < (int)uVar3) {
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 >> 1;
      uVar7 = (uint)uVar9;
      uVar2 = uVar4 + uVar7;
      bVar5 = *(ulong *)(*param_2 +
                        (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4)) < uVar6;
      if (bVar5) {
        uVar7 = uVar2 + 1;
      }
      uVar9 = (ulong)uVar7;
      uVar8 = uVar8 + ~uVar4;
      if (!bVar5) {
        uVar8 = uVar4;
      }
    } while (0 < (int)uVar8);
  }
  uVar8 = (uint)uVar9;
  if ((uVar8 != uVar3) &&
     (*(ulong *)(*param_2 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) == uVar6)) {
    lVar10 = (long)(int)uVar8 * 0x10;
    FUN_00e415a4(param_1,*(undefined8 *)(*param_2 + lVar10 + 8));
    lVar1 = (long)(int)uVar8 + 1;
    local_50 = *param_2 + lVar10;
    local_40 = *param_2 + lVar1 * 0x10;
    local_48 = (int)param_2[1] - uVar8;
    local_38 = (int)param_2[1] - (int)lVar1;
    FUN_00e3f88c(&local_50,&local_40);
    *(int *)(param_2 + 1) = (int)param_2[1] + -1;
  }
  return;
}


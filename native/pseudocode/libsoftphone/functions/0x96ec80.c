// rea decompile_all
// name: FUN_0096ec80
// address: 0x96ec80
// body: available
// range: 0x96ec80-0x96ed6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096ec80(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong local_30;
  long lStack_28;
  
  if (*(ulong *)(param_1 + 0x20) != param_2) {
    *(ulong *)(param_1 + 0x20) = param_2;
    uVar5 = 0;
    if (0 < (int)DAT_0145a330) {
      uVar6 = DAT_0145a330;
      do {
        uVar2 = uVar6 >> 1;
        uVar4 = (uint)uVar5;
        uVar1 = uVar2 + uVar4;
        bVar3 = *(ulong *)(DAT_0145a328 +
                          (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                param_2;
        if (bVar3) {
          uVar4 = uVar1 + 1;
        }
        uVar5 = (ulong)uVar4;
        uVar6 = uVar6 + ~uVar2;
        if (!bVar3) {
          uVar6 = uVar2;
        }
      } while (0 < (int)uVar6);
    }
    if (((uint)uVar5 == DAT_0145a330) ||
       (*(ulong *)(DAT_0145a328 + (-(uVar5 >> 0x1f) & 0xfffffff000000000 | uVar5 << 4)) != param_2))
    {
      local_30 = param_2;
      lStack_28 = param_1;
      FUN_009736f0(&DAT_0145a328,uVar5,0,&local_30);
    }
    else {
      *(long *)(DAT_0145a328 + (long)(int)(uint)uVar5 * 0x10 + 8) = param_1;
    }
    if ((4 < *(uint *)(param_1 + 0xa0)) ||
       ((1 << (ulong)(*(uint *)(param_1 + 0xa0) & 0x1f) & 0x19U) == 0)) {
      *(undefined4 *)(param_1 + 0xa0) = 2;
    }
  }
  return;
}


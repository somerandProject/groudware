// rea decompile_all
// name: FUN_01222dfc
// address: 0x1222dfc
// body: available
// range: 0x1222dfc-0x1222ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01222dfc(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long local_60;
  int local_58;
  long local_50;
  uint local_48;
  undefined6 local_40;
  undefined2 uStack_3a;
  undefined6 uStack_38;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_50 = *param_2;
  local_40 = (undefined6)*param_1;
  uStack_3a = (undefined2)*(undefined8 *)((long)param_1 + 6);
  uStack_38 = (undefined6)((ulong)*(undefined8 *)((long)param_1 + 6) >> 0x10);
  if (uVar1 == 0) {
    uVar4 = 0;
LAB_01222e68:
    uVar3 = (uint)uVar4;
    if ((uVar3 != uVar1) &&
       (local_48 = uVar3, uVar4 = FUN_01222844(&local_40,&local_50), (uVar4 & 1) != 0)) {
      local_60 = *param_2 + (long)(int)(uVar3 + 1);
      local_58 = (int)param_2[1] - (uVar3 + 1);
      uVar4 = FUN_01222b78(&local_40,&local_60);
      if ((uVar4 & 1) != 0) {
        *param_1 = CONCAT26(uStack_3a,local_40);
        *(ulong *)((long)param_1 + 6) = CONCAT62(uStack_38,uStack_3a);
        return 1;
      }
    }
  }
  else {
    uVar4 = 0;
    do {
      bVar2 = *(byte *)(local_50 + uVar4);
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x74) goto LAB_01222e68;
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
  }
  return 0;
}


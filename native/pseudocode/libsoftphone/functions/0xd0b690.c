// rea decompile_all
// name: FUN_00d0b690
// address: 0xd0b690
// body: available
// range: 0xd0b690-0xd0b7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d0b690(long param_1,byte *param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  byte *pbVar5;
  byte *local_40;
  int local_38;
  pthread_mutex_t *local_18;
  
  FUN_0132b0e0(&local_18,param_1 + 0x48);
  if (1 < *(uint *)(param_1 + 0x80)) {
    *(undefined1 *)(param_1 + 0xe4) = 1;
  }
                    /* try { // try from 00d0b6d4 to 00d0b6d7 has its CatchHandler @ 00d0b7b4 */
  pthread_mutex_unlock(local_18);
  local_38 = param_3 + -0x10;
  if (((param_3 < 0x10) || ((*param_2 & 0xf0) != 0x10)) ||
     (uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8,
     (uVar3 >> 0x10 | uVar3 << 0x10) != 0x5a525450)) {
    uVar2 = 0;
  }
  else {
    uVar1 = param_3 - 4;
    uVar3 = *(uint *)(&DAT_002d79b0 + (ulong)(byte)~*param_2 * 4) ^ 0xffffff;
    if (uVar1 != 1) {
      lVar4 = (ulong)uVar1 - 1;
      pbVar5 = param_2;
      do {
        pbVar5 = pbVar5 + 1;
        lVar4 = lVar4 + -1;
        uVar3 = *(uint *)(&DAT_002d79b0 + (ulong)(uVar3 & 0xff ^ (uint)*pbVar5) * 4) ^ uVar3 >> 8;
      } while (lVar4 != 0);
    }
    uVar3 = (~uVar3 & 0xff00ff00) >> 8 | (~uVar3 & 0xff00ff) << 8;
    uVar1 = (*(uint *)(param_2 + (int)uVar1) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + (int)uVar1) & 0xff00ff) << 8;
    if ((uVar1 >> 0x10 | uVar1 << 0x10) == (uVar3 >> 0x10 | uVar3 << 0x10)) {
      local_40 = param_2 + 0xc;
      uVar3 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
      FUN_00d0b7b8(param_1,*(ushort *)(param_2 + 2) >> 8 | *(ushort *)(param_2 + 2) << 8,
                   uVar3 >> 0x10 | uVar3 << 0x10,&local_40);
    }
    uVar2 = 1;
  }
  return uVar2;
}


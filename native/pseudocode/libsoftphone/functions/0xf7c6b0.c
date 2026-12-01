// rea decompile_all
// name: FUN_00f7c6b0
// address: 0xf7c6b0
// body: available
// range: 0xf7c6b0-0xf7c7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7c6b0(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  byte local_58 [8];
  
  lVar5 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    do {
      uVar6 = *(uint *)(param_2 + lVar5 * 4);
      uVar2 = (ulong)uVar6;
      if (uVar6 == 0) {
        return;
      }
      lVar5 = lVar5 + 1;
      if (uVar6 < 0x80) {
        local_58[0] = 0;
        uVar3 = 1;
      }
      else {
        if (uVar6 < 0x800) {
          uVar3 = 2;
          local_58[0] = 0xc0;
        }
        else if (uVar6 < 0x10000) {
          uVar3 = 3;
          local_58[0] = 0xe0;
        }
        else if (uVar6 < 0x200000) {
          uVar3 = 4;
          local_58[0] = 0xf0;
        }
        else {
          bVar1 = uVar6 >> 0x1a != 0;
          uVar6 = 5;
          if (bVar1) {
            uVar6 = 6;
          }
          uVar3 = (ulong)uVar6;
          local_58[0] = 0xf8;
          if (bVar1) {
            local_58[0] = 0xfc;
          }
        }
        lVar4 = uVar3 - 1;
        do {
          local_58[lVar4] = (byte)uVar2 & 0x3f | 0x80;
          lVar4 = lVar4 + -1;
          uVar2 = uVar2 >> 6;
        } while (0 < lVar4);
      }
      local_58[0] = (byte)uVar2 | local_58[0];
                    /* try { // try from 00f7c714 to 00f7c71f has its CatchHandler @ 00f7c7cc */
      FUN_00f1cf34(param_1,local_58,uVar3);
    } while (lVar5 != param_3);
  }
  return;
}


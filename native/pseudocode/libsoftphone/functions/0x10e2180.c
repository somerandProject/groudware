// rea decompile_all
// name: FUN_010e2180
// address: 0x10e2180
// body: available
// range: 0x10e2180-0x10e2293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010e2180(long param_1,long param_2)

{
  byte *pbVar1;
  short *psVar2;
  byte bVar3;
  uint uVar4;
  short *psVar5;
  
  pbVar1 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_1 + 0x50) != (byte *)0x0) {
    pbVar1 = *(byte **)(param_1 + 0x50);
  }
  if (*(int *)(param_1 + 0x58) == 4) {
    bVar3 = pbVar1[3];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 == 100) {
      bVar3 = pbVar1[2];
      uVar4 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar4 = (uint)bVar3;
      }
      if (uVar4 == 0x61) {
        bVar3 = pbVar1[1];
        uVar4 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar4 = (uint)bVar3;
        }
        if (uVar4 == 0x65) {
          bVar3 = *pbVar1;
          uVar4 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar4 = (uint)bVar3;
          }
          if (uVar4 == 0x68) {
            return true;
          }
        }
      }
    }
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return false;
  }
  psVar5 = *(short **)(param_2 + 0x10);
  psVar2 = (short *)&DAT_002bc31a;
  if (psVar5 != (short *)0x0) {
    psVar2 = psVar5;
  }
  if ((char)*psVar2 != '1') {
    psVar2 = (short *)&DAT_002bc31a;
    if (psVar5 != (short *)0x0) {
      psVar2 = psVar5;
    }
    if (*(int *)(param_2 + 0x18) != 3) {
      return false;
    }
    if (*psVar2 != 0x3032 || (char)psVar2[1] != '4') {
      return *psVar2 == 0x3033 && (char)psVar2[1] == '4';
    }
  }
  return true;
}


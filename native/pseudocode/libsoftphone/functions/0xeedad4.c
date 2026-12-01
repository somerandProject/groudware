// rea decompile_all
// name: FUN_00eedad4
// address: 0xeedad4
// body: available
// range: 0xeedad4-0xeedbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eedad4(long param_1,long param_2,byte *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  
  if (0 < (int)param_5) {
    uVar4 = 0;
    do {
      uVar5 = (uint)*(char *)(param_2 + uVar4);
      if ((int)uVar4 == 0 && param_4 == 0) {
        if ((int)uVar5 <= (int)((int)(char)*param_3 - 0x10U)) {
          uVar5 = (int)(char)*param_3 - 0x10U;
        }
      }
      else {
        iVar3 = uVar5 - 4;
        iVar1 = (char)*param_3 + 8;
        if (iVar1 < iVar3) {
          iVar3 = iVar3 * 2 - iVar1;
        }
        uVar5 = (uint)*param_3 + iVar3;
      }
      uVar5 = uVar5 & ((int)(char)uVar5 >> 7 ^ 0xffffffffU);
      if ('>' < (char)uVar5) {
        uVar5 = 0x3f;
      }
      *param_3 = (byte)uVar5;
      uVar5 = ((uVar5 & 0xff) * 0x1d1c71 >> 0x10) + 0x82a;
      if (0xf7e < uVar5) {
        uVar5 = 0xf7f;
      }
      uVar2 = FUN_00eedc40(uVar5);
      *(undefined4 *)(param_1 + uVar4 * 4) = uVar2;
      uVar4 = uVar4 + 1;
    } while (param_5 != uVar4);
  }
  return;
}


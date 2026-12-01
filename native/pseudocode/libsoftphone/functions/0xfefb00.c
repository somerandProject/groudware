// rea decompile_all
// name: FUN_00fefb00
// address: 0xfefb00
// body: available
// range: 0xfefb00-0xfefbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fefb00(long *param_1,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  char *local_48;
  char local_40 [16];
  
  lVar5 = param_1[8];
  lVar4 = *param_1;
  if (lVar5 == 0) {
    lVar6 = (long)(int)param_1[7];
    lVar5 = 0;
    if (lVar6 != 0) {
      lVar5 = lVar4 / lVar6;
    }
    lVar4 = lVar4 - lVar5 * lVar6;
    if ((int)lVar4 == 0 || (int)param_1[7] - (int)lVar4 < 9) {
      uVar8 = 0;
      do {
        uVar3 = FUN_00fefd98(param_1,1,&local_48);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar7 = uVar8 & 0xf;
        uVar8 = (ulong)((int)uVar8 + 1);
        cVar1 = *local_48;
        local_40[uVar7] = cVar1;
      } while (cVar1 < '\0');
      FUN_00fd62f8(local_40,param_2);
      return 0;
    }
    lVar5 = param_1[6];
  }
  bVar2 = FUN_00fd62f8(lVar5 + lVar4,param_2);
  *param_1 = *param_1 + (ulong)bVar2;
  return 0;
}


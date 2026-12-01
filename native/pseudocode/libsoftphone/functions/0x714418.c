// rea decompile_all
// name: FUN_00714418
// address: 0x714418
// body: available
// range: 0x714418-0x71459b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00714418(undefined8 param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong *local_50;
  uint local_48;
  undefined8 *local_40;
  int local_38;
  
  if ((int)DAT_01439228 < 1) {
    uVar4 = 0;
    if (DAT_01439228 == 0) {
      return;
    }
  }
  else {
    uVar4 = 0;
    uVar2 = DAT_01439228;
    do {
      uVar1 = uVar2 >> 1;
      if ((ulong)DAT_01439220[(int)(uVar1 + uVar4)] < param_2) {
        uVar4 = uVar1 + uVar4 + 1;
        uVar1 = uVar2 + ~uVar1;
      }
      uVar2 = uVar1;
    } while (0 < (int)uVar1);
    if (uVar4 == DAT_01439228) {
      return;
    }
  }
  if (DAT_01439220[(int)uVar4] == param_2) {
    if ((int)DAT_01439228 < 1) {
      iVar3 = 0;
      uVar4 = DAT_01439228;
    }
    else {
      iVar3 = 0;
      uVar4 = DAT_01439228;
      do {
        uVar2 = uVar4 >> 1;
        if ((ulong)DAT_01439220[(int)(uVar2 + iVar3)] < param_2) {
          iVar3 = uVar2 + iVar3 + 1;
          uVar2 = uVar4 + ~uVar2;
        }
        uVar4 = uVar2;
      } while (0 < (int)uVar2);
      uVar4 = DAT_01439228 - iVar3;
    }
    if ((uVar4 != 0) && (DAT_01439220[iVar3] == param_2)) {
      local_38 = DAT_01439228 - (int)((long)iVar3 + 1);
      local_40 = DAT_01439220 + (long)iVar3 + 1;
      local_50 = DAT_01439220 + iVar3;
      local_48 = uVar4;
      FUN_00715ebc(&local_50,&local_40);
      DAT_01439228 = DAT_01439228 - 1;
    }
    if (DAT_01439228 != 0) {
      uVar4 = 0;
      lVar6 = (long)(int)DAT_01439228 << 3;
      puVar5 = DAT_01439220;
      do {
        uVar2 = (*(code *)**(undefined8 **)*puVar5)();
        lVar6 = lVar6 + -8;
        uVar4 = uVar2 ^ 1 | uVar4;
        puVar5 = puVar5 + 1;
      } while (lVar6 != 0);
      if ((uVar4 & 1) != 0) {
        return;
      }
    }
    FUN_00713dd0(&DAT_014392b0,param_1);
  }
  return;
}


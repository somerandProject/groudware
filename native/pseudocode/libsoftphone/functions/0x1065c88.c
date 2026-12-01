// rea decompile_all
// name: FUN_01065c88
// address: 0x1065c88
// body: available
// range: 0x1065c88-0x1065dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01065c88(long *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined1 auStack_88 [8];
  byte *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  uint local_68;
  byte local_48 [8];
  
  uVar2 = param_2[4];
  uVar1 = uVar2;
  if ((int)uVar2 < 0) {
    uVar1 = uVar2 + 1;
  }
  FUN_0121e3a4(*param_1,*(int *)(*param_1 + 8) +
                        (int)((long)(int)(uVar2 + ((int)uVar1 >> 1)) + 3U >> 2));
  if (param_2[4] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    while( true ) {
      FUN_0122381c(local_48,*param_2);
      bVar3 = local_48[0];
      if (local_48[0] == 0) {
        FUN_0122381c(auStack_88,0xfffd);
        local_78 = 5;
        local_68 = 5;
        local_80 = local_48;
        local_70 = auStack_88;
        FUN_0070e68c(&local_80,&local_70);
      }
      local_68 = (uint)local_48[0];
      local_70 = (undefined1 *)((ulong)local_48 | 1);
      FUN_010615d0(param_1,&local_70);
      uVar1 = param_2[4];
      lVar4 = *(long *)(param_2 + 2);
      if (bVar3 == 0) {
        iVar5 = iVar5 + 1;
      }
      param_2[4] = uVar1 - 1;
      *(byte **)(param_2 + 2) = (byte *)(lVar4 + 1);
      if (uVar1 - 1 == 0) break;
      bVar3 = *(byte *)(lVar4 + 1);
      *param_2 = (uint)bVar3;
      if ((char)bVar3 < '\0') {
        *param_2 = *(uint *)(&DAT_00302a54 + (long)(int)(bVar3 - 0x80) * 4);
      }
    }
  }
  return iVar5;
}


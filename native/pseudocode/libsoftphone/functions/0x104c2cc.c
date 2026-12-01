// rea decompile_all
// name: FUN_0104c2cc
// address: 0x104c2cc
// body: available
// range: 0x104c2cc-0x104c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0104c2cc(long *param_1,long *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auStack_90 [8];
  byte local_88 [8];
  byte *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  uint local_68;
  
  iVar1 = (int)param_2[1];
  iVar3 = iVar1;
  if (iVar1 < 0) {
    iVar3 = iVar1 + 1;
  }
  FUN_0121cf3c(*param_1,iVar1 + (iVar3 >> 1) + *(int *)(*param_1 + 8));
  if ((int)param_2[1] == 0) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      if (((char)*(byte *)(*param_2 + uVar4) < '\0') ||
         (*(int *)(&DAT_003023dc + (ulong)*(byte *)(*param_2 + uVar4) * 4) == 0xfffd)) {
        FUN_0122381c(local_88,param_3);
        if (local_88[0] == 0) {
          FUN_0122381c(auStack_90,0xfffd);
          local_78 = 5;
          local_68 = 5;
          local_80 = local_88;
          local_70 = auStack_90;
          FUN_0070e68c(&local_80,&local_70);
        }
        iVar3 = iVar3 + 1;
        uVar2 = (uint)local_88[0];
      }
      else {
        if (*(int *)(&DAT_003023dc + (ulong)*(byte *)(*param_2 + uVar4) * 4) == -1) {
          return 0x7fffffff;
        }
        FUN_0122381c(local_88);
        uVar2 = (uint)local_88[0];
        if (local_88[0] == 0) {
          FUN_0122381c(auStack_90,0xfffd);
          local_78 = 5;
          local_68 = 5;
          local_80 = local_88;
          local_70 = auStack_90;
          FUN_0070e68c(&local_80,&local_70);
          uVar2 = (uint)local_88[0];
        }
      }
      local_68 = uVar2;
      local_70 = (undefined1 *)((ulong)local_88 | 1);
      FUN_0104ce24(param_1,&local_70);
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(uint *)(param_2 + 1));
  }
  return iVar3;
}


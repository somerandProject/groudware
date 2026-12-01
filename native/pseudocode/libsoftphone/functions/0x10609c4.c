// rea decompile_all
// name: FUN_010609c4
// address: 0x10609c4
// body: available
// range: 0x10609c4-0x1060b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_010609c4(long *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_90 [8];
  ushort local_88 [4];
  ushort *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  
  iVar4 = param_2[6];
  iVar5 = iVar4 + 3;
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  FUN_0121e3a4(*param_1,*(int *)(*param_1 + 8) + (int)((long)((iVar4 - (iVar5 >> 2)) * 2) + 3U >> 2)
              );
  if (param_2[6] == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar4 = param_2[2];
    do {
      if (iVar4 == 0) {
        iVar5 = iVar5 + 1;
      }
      FUN_01223b2c(local_88,param_2[1]);
      uVar3 = local_88[0];
      uVar6 = (uint)local_88[0];
      if (uVar6 == 0) {
        FUN_01223b2c(auStack_90,0xfffd);
        local_78 = 3;
        uStack_68 = CONCAT44(uStack_68._4_4_,3);
        local_80 = local_88;
        local_70 = auStack_90;
        FUN_01052614(&local_80,&local_70);
        uVar6 = (uint)local_88[0];
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,uVar6 << 1);
      local_70 = (undefined1 *)((ulong)local_88 | 2);
      FUN_010617fc(param_1,&local_70);
      iVar4 = param_2[2];
      iVar2 = param_2[6];
      if (uVar3 == 0) {
        iVar5 = iVar5 + 1;
      }
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      iVar1 = iVar2;
      if (iVar4 <= iVar2) {
        iVar1 = iVar4;
      }
      param_2[6] = iVar2 - iVar1;
      *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + (long)iVar1;
      uStack_68 = *(undefined8 *)(param_2 + 6);
      local_70 = *(undefined1 **)(param_2 + 4);
      param_2[1] = *param_2;
      iVar4 = FUN_012238e0(param_2 + 1,&local_70);
      param_2[2] = iVar4;
    } while (param_2[6] != 0);
  }
  return iVar5;
}


// rea decompile_all
// name: FUN_00beb570
// address: 0xbeb570
// body: available
// range: 0xbeb570-0xbeb74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00beb570(long param_1)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  int local_98 [2];
  void *local_90;
  undefined4 local_88;
  int local_84;
  undefined1 auStack_80 [16];
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_50 = "AcrobitsContactSync::continueAvatarSync\n";
  local_48 = 0x28;
  FUN_00c30fe4(&local_50);
  if (((*(long *)(param_1 + 0x138) == 0) && (*(int *)(param_1 + 0x10) == 3)) &&
     (iVar3 = *(int *)(param_1 + 0x128), iVar3 != 0)) {
    do {
      lVar1 = *(long *)(param_1 + 0x120) + (long)iVar3 * 0x20;
      FUN_0121c350(&local_70,lVar1 + -0x20,0,0x7fffffff);
                    /* try { // try from 00beb624 to 00beb633 has its CatchHandler @ 00beb76c */
      FUN_0121c350(&local_60,lVar1 + -0x10,0,0x7fffffff);
      lVar4 = (long)*(int *)(param_1 + 0x128) + -1;
      lVar1 = *(long *)(param_1 + 0x120) + lVar4 * 0x20;
      *(int *)(param_1 + 0x128) = (int)lVar4;
      FUN_0121c4d4(lVar1 + 0x10);
      FUN_0121c4d4(lVar1);
      local_a8 = &DAT_002bc31a;
      if (local_70 != (undefined4 *)0x0) {
        local_a8 = local_70;
      }
      local_b8 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_b8 = local_60;
      }
      local_a0 = local_68;
      local_b0 = local_58;
                    /* try { // try from 00beb694 to 00beb6a3 has its CatchHandler @ 00beb75c */
      (**(code **)(**(long **)(param_1 + 8) + 0x30))
                (local_98,*(long **)(param_1 + 8),&local_a8,&local_b8);
      if (local_98[0] == 0) {
        FUN_0121c4d4(auStack_80);
        local_88 = 0;
        if (local_84 != 0) {
          memset(local_90,0,(long)local_84);
        }
        if (local_90 != (void *)0x0) {
          operator_delete__(local_90);
        }
        FUN_0121c4d4(&local_60);
        FUN_0121c4d4(&local_70);
      }
      else {
                    /* try { // try from 00beb6ac to 00beb6b7 has its CatchHandler @ 00beb74c */
        uVar2 = FUN_00becbd8(param_1,local_98);
        FUN_0121c4d4(auStack_80);
        local_88 = 0;
        if (local_84 != 0) {
          memset(local_90,0,(long)local_84);
        }
        if (local_90 != (void *)0x0) {
          operator_delete__(local_90);
        }
        FUN_0121c4d4(&local_60);
        FUN_0121c4d4(&local_70);
        if ((uVar2 & 1) != 0) {
          return 1;
        }
      }
      iVar3 = *(int *)(param_1 + 0x128);
    } while (iVar3 != 0);
  }
  return 0;
}


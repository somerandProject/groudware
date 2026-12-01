// rea decompile_all
// name: FUN_00c6f774
// address: 0xc6f774
// body: available
// range: 0xc6f774-0xc6f8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c6f774(long param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  int *local_70;
  int local_68;
  undefined4 *local_60;
  int local_58;
  int local_54;
  undefined4 *local_50;
  undefined4 local_48;
  
  (**(code **)(*(long *)(*(long *)(param_1 + 0x130) + 0x3d58) + 0x18))
            (&local_60,*(long *)(param_1 + 0x130) + 0x3d58);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = (undefined4 *)0x0;
  local_58 = 0;
  FUN_0121c414(&local_70,&local_50);
  if (local_68 == 4) {
    piVar1 = &DAT_002bc31a;
    if (local_70 != (int *)0x0) {
      piVar1 = local_70;
    }
    iVar2 = *piVar1;
    FUN_0121c4d4(&local_70);
    if (iVar2 == 0x69666977) {
      FUN_009ccf80(&local_60,*(undefined8 *)(DAT_014693a0 + 0x128));
      if (local_58 != 0) {
        lVar8 = (long)local_58 << 2;
        puVar7 = local_60;
        do {
                    /* try { // try from 00c6f858 to 00c6f87f has its CatchHandler @ 00c6f910 */
          puVar3 = (undefined8 *)FUN_009cd8f8(*(undefined8 *)(DAT_014693a0 + 0x128),*puVar7);
          puVar5 = (undefined4 *)*puVar3;
          local_50 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_50 = puVar5;
          }
          local_48 = puVar5[-1];
          FUN_0121c414(&local_70,&local_50);
                    /* try { // try from 00c6f884 to 00c6f88b has its CatchHandler @ 00c6f900 */
          lVar4 = FUN_00adeca4(*(undefined8 *)(param_1 + 0x7e0),&local_70);
          if ((lVar4 != 0) && (*(char *)(lVar4 + 0x1d8) != '\0')) {
            FUN_0121c4d4(&local_70);
            uVar6 = 1;
            goto LAB_00c6f8d4;
          }
          FUN_0121c4d4(&local_70);
          puVar7 = puVar7 + 1;
          lVar8 = lVar8 + -4;
        } while (lVar8 != 0);
      }
      uVar6 = 0;
LAB_00c6f8d4:
      local_58 = 0;
      if (local_54 != 0) {
        memset(local_60,0,(long)local_54 << 2);
      }
      if (local_60 == (undefined4 *)0x0) {
        return uVar6;
      }
      operator_delete__(local_60);
      return uVar6;
    }
  }
  else {
    FUN_0121c4d4(&local_70);
  }
  return 0;
}


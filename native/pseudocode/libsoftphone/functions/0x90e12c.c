// rea decompile_all
// name: FUN_0090e12c
// address: 0x90e12c
// body: available
// range: 0x90e12c-0x90e2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0090e12c(undefined8 param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_90 [16];
  undefined4 *local_80;
  undefined4 local_78;
  int *local_70;
  int local_68;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  lVar2 = param_2[0xd];
  if ((((int)lVar2 == 0) || (iVar3 = FUN_012372a8(), iVar3 < (int)lVar2)) ||
     (iVar3 = (**(code **)(*param_2 + 0xa0))(param_2), iVar3 != 6)) {
LAB_0090e2dc:
    uVar5 = 0;
  }
  else {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x18a0) + 0x18))
              (&local_50,*(long *)(DAT_014693a0 + 0x130) + 0x18a0);
    local_38 = local_48;
    local_40 = local_50;
    local_50 = (undefined4 *)0x0;
    local_48 = 0;
    FUN_0121c414(&local_70,&local_40);
    piVar1 = &DAT_002bc31a;
    if (local_70 != (int *)0x0) {
      piVar1 = local_70;
    }
    if (local_68 == 4) {
      if ((*(char *)(DAT_014693a0 + 0x970) != '\0') || (*piVar1 != 0x656c6469)) goto LAB_0090e2d4;
    }
    else if ((local_68 != 6) || (*piVar1 != 0x61776c61 || (short)piVar1[1] != 0x7379)) {
LAB_0090e2d4:
      FUN_0121c4d4(&local_70);
      goto LAB_0090e2dc;
    }
    local_78 = (undefined4)param_2[0x12];
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_2[0x11] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_2[0x11];
    }
                    /* try { // try from 0090e24c to 0090e253 has its CatchHandler @ 0090e308 */
    uVar4 = FUN_00ae4868(*(undefined8 *)(DAT_014693a0 + 0x7e0),&local_80);
                    /* try { // try from 0090e258 to 0090e283 has its CatchHandler @ 0090e304 */
    FUN_00b67df0(auStack_90);
    local_58 = 0x39;
    local_60 = "Repository::attemptAutoAnswerForPaging, set route to: %{}";
    FUN_006810dc(&local_50,&local_60,auStack_90);
    local_40 = &DAT_002bc31a;
    if (local_50 != (undefined4 *)0x0) {
      local_40 = local_50;
    }
    local_38 = local_48;
                    /* try { // try from 0090e29c to 0090e2a3 has its CatchHandler @ 0090e2f4 */
    FUN_00c30fe4(&local_40);
    FUN_0121c4d4(&local_50);
                    /* try { // try from 0090e2b4 to 0090e2c3 has its CatchHandler @ 0090e308 */
    uVar5 = FUN_00b96078(*(undefined8 *)(DAT_014693a0 + 0x6b0),uVar4);
    FUN_0090e628(uVar5,param_2);
    FUN_0121c4d4(&local_70);
    uVar5 = 1;
  }
  return uVar5;
}


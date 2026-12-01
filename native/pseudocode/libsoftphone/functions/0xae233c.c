// rea decompile_all
// name: FUN_00ae233c
// address: 0xae233c
// body: available
// range: 0xae233c-0xae25a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ae233c(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined **local_11f0;
  long lStack_11e8;
  undefined1 *local_11e0;
  undefined8 uStack_11d8;
  undefined4 uStack_11d0;
  undefined3 uStack_11cc;
  long *local_11c8;
  undefined4 *local_11c0;
  undefined4 local_11b8;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long *local_38;
  
  lVar7 = *param_2;
  local_11b8 = *(undefined4 *)(lVar7 + 0x60);
  local_11c0 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar7 + 0x58) != (undefined4 *)0x0) {
    local_11c0 = *(undefined4 **)(lVar7 + 0x58);
  }
  FUN_0121c414(auStack_60,&local_11c0);
                    /* try { // try from 00ae2398 to 00ae23cf has its CatchHandler @ 00ae25e0 */
  iVar2 = FUN_00805740((long *)(param_1 + 1000),auStack_60);
  if ((iVar2 == *(int *)(param_1 + 0x3f0)) ||
     (plVar4 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar2 * 0x18 + 0x10),
     plVar4 == (long *)0x0)) {
    FUN_0121c4d4(auStack_60);
LAB_00ae2500:
    lVar7 = *param_2;
    uVar6 = 3;
  }
  else {
    plVar4 = (long *)(**(code **)(*plVar4 + 0x58))();
    FUN_0121c4d4(auStack_60);
    if (plVar4 == (long *)0x0) goto LAB_00ae2500;
    local_68 = *(undefined4 *)(lVar7 + 0x60);
    local_70 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar7 + 0x58) != (undefined4 *)0x0) {
      local_70 = *(undefined4 **)(lVar7 + 0x58);
    }
    lVar7 = FUN_009cd33c(*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128),&local_70);
    if (lVar7 != 0) {
      FUN_009e9ac0(&local_11c0,lVar7,*(undefined8 *)(*(long *)(param_1 + 0x408) + 0x130),
                   *(undefined8 *)(*(long *)(param_1 + 0x408) + 0x128));
      local_38 = (long *)*param_2;
      if (local_38 != (long *)0x0) {
        *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
      }
                    /* try { // try from 00ae2440 to 00ae244b has its CatchHandler @ 00ae25bc */
      uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4,&local_38);
      plVar5 = local_38;
      if (local_38 != (long *)0x0) {
        if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 00ae2468 to 00ae246f has its CatchHandler @ 00ae25a8 */
          FUN_0096ea60(local_38);
        }
        iVar2 = *(int *)((long)plVar5 + 0xa4);
        iVar1 = iVar2 + -1;
        *(int *)((long)plVar5 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar2 < 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 00ae2544 to 00ae255b has its CatchHandler @ 00ae25cc */
        iVar2 = FUN_0097dd24(*param_2);
        if (iVar2 != 4) {
          FUN_0097de20(*param_2,6);
        }
      }
      else {
                    /* try { // try from 00ae2494 to 00ae249b has its CatchHandler @ 00ae25cc */
        FUN_00ad6acc(param_1);
        plVar5 = (long *)plVar4[0x10];
        uStack_11cc = 0;
        uStack_11d0 = 0;
        local_11f0 = &PTR_LAB_013d7b58;
        lStack_11e8 = param_1;
        local_11e0 = &LAB_00ae25f4;
        uStack_11d8 = 0;
        local_11c8 = (long *)&local_11f0;
        if ((undefined ***)plVar5 != &local_11f0) {
          if (plVar5 != (long *)0x0) {
                    /* try { // try from 00ae24e0 to 00ae24e7 has its CatchHandler @ 00ae25ac */
            (**(code **)(*plVar5 + 0x18))(plVar5,plVar4 + 0xb);
            plVar4[0x10] = 0;
            if (local_11c8 == (long *)0x0) goto LAB_00ae2598;
          }
                    /* try { // try from 00ae256c to 00ae2573 has its CatchHandler @ 00ae25ac */
          lVar7 = (**(code **)(*local_11c8 + 8))(local_11c8,plVar4 + 0xb);
          plVar4[0x10] = lVar7;
          plVar5 = local_11c8;
        }
        if (plVar5 != (long *)0x0) {
                    /* try { // try from 00ae258c to 00ae2593 has its CatchHandler @ 00ae25a4 */
          (**(code **)(*plVar5 + 0x18))(plVar5,&local_11f0);
          local_11c8 = (long *)0x0;
        }
      }
LAB_00ae2598:
      FUN_00a13188(&local_11c0);
      goto LAB_00ae2510;
    }
    lVar7 = *param_2;
    uVar6 = 5;
  }
  FUN_0097de20(lVar7,uVar6);
  uVar3 = 0;
LAB_00ae2510:
  return uVar3 & 1;
}


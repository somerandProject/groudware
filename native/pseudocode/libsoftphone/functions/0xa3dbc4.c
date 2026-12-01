// rea decompile_all
// name: FUN_00a3dbc4
// address: 0xa3dbc4
// body: available
// range: 0xa3dbc4-0xa3e007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00a3dbc4(long param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long local_88;
  long *local_80;
  undefined4 *local_78;
  undefined4 local_70;
  long *local_68;
  long *local_60;
  char local_54 [4];
  undefined4 *local_50;
  undefined4 local_48;
  long *local_40;
  undefined8 uStack_38;
  long *local_18;
  
  iVar3 = FUN_0097dd24(*param_2);
  if ((iVar3 == 8) || (*(int *)(*param_2 + 0x88) == 0)) {
LAB_00a3de88:
    bVar2 = 0;
    goto LAB_00a3de8c;
  }
  if (((*(long **)(param_1 + 400) == (long *)0x0) ||
      (uVar4 = (**(code **)(**(long **)(param_1 + 400) + 0x10))(), (uVar4 & 1) == 0)) &&
     (*(long *)(param_1 + 0x10) == 0)) {
    local_54[0] = '\0';
    uVar4 = FUN_0096f7b8(*param_2,local_54);
    if ((uVar4 & 1) != 0) {
      if (local_54[0] == '\0') goto LAB_00a3de88;
      lVar6 = *param_2;
      local_50 = *(undefined4 **)(lVar6 + 0x20);
      if (*(char *)(param_1 + 0x120) == '\0') {
LAB_00a3dd24:
        *(int *)(lVar6 + 0xa4) = *(int *)(lVar6 + 0xa4) + 1;
      }
      else {
        local_40 = (long *)0x287d42;
        uStack_38 = CONCAT44(uStack_38._4_4_,0x1c);
        FUN_00a4cb8c(param_1 + 0x110,&local_40,&local_50);
        lVar6 = *param_2;
        if (lVar6 != 0) goto LAB_00a3dd24;
      }
      plVar7 = *(long **)(param_1 + 0x10);
      *(long *)(param_1 + 0x10) = lVar6;
      if (plVar7 != (long *)0x0) {
        if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00a3dd4c to 00a3dd53 has its CatchHandler @ 00a3e010 */
          FUN_0096ea60(plVar7);
        }
        iVar3 = *(int *)((long)plVar7 + 0xa4);
        iVar1 = iVar3 + -1;
        *(int *)((long)plVar7 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar3 < 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      if (*(long *)(param_1 + 0x10) != 0) {
        FUN_0097db8c(*(long *)(param_1 + 0x10),2);
      }
      FUN_00a57f54(&local_78,8);
      local_50 = &DAT_002bc31a;
      if (local_78 != (undefined4 *)0x0) {
        local_50 = local_78;
      }
      uStack_38 = 6;
      local_40 = (long *)0x29602e;
      local_48 = local_70;
                    /* try { // try from 00a3ddc4 to 00a3ddcf has its CatchHandler @ 00a3e050 */
      FUN_006b67d8(*(undefined8 *)(param_1 + 0x10),&local_40,&local_50);
      plVar7 = *(long **)(param_1 + 8);
      plVar5 = *(long **)(param_1 + 0x10);
      if (plVar5 != (long *)0x0) {
        *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
      }
      local_80 = plVar5;
                    /* try { // try from 00a3ddf0 to 00a3ddf7 has its CatchHandler @ 00a3e034 */
      (**(code **)(*plVar7 + 0x20))(plVar7,plVar5);
      if (plVar5 != (long *)0x0) {
        if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a3de0c to 00a3de13 has its CatchHandler @ 00a3e00c */
          FUN_0096ea60(plVar5);
        }
        iVar3 = *(int *)((long)plVar5 + 0xa4);
        iVar1 = iVar3 + -1;
        *(int *)((long)plVar5 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar3 < 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
                    /* try { // try from 00a3de34 to 00a3de4f has its CatchHandler @ 00a3e050 */
      bVar2 = FUN_00a3e184(param_1);
      if ((bVar2 & 1) == 0) {
        FUN_0097db8c(*(undefined8 *)(param_1 + 0x10),4);
        plVar7 = *(long **)(param_1 + 8);
        local_88 = *(long *)(param_1 + 0x10);
        if (local_88 != 0) {
          *(int *)(local_88 + 0xa4) = *(int *)(local_88 + 0xa4) + 1;
        }
                    /* try { // try from 00a3de70 to 00a3de73 has its CatchHandler @ 00a3e018 */
        (**(code **)(*plVar7 + 0x20))();
        FUN_0068c7fc(&local_88);
      }
      FUN_0121c4d4(&local_78);
      goto LAB_00a3de8c;
    }
    local_60 = (long *)*param_2;
    local_50 = (undefined4 *)local_60[4];
    if (*(char *)(param_1 + 0x120) == '\0') {
LAB_00a3def0:
      *(int *)((long)local_60 + 0xa4) = *(int *)((long)local_60 + 0xa4) + 1;
    }
    else {
      local_40 = (long *)0x26cd34;
      uStack_38 = CONCAT44(uStack_38._4_4_,0x3c);
      FUN_00a4cb8c(param_1 + 0x110,&local_40,&local_50);
      local_60 = (long *)*param_2;
      if (local_60 != (long *)0x0) goto LAB_00a3def0;
    }
                    /* try { // try from 00a3defc to 00a3df07 has its CatchHandler @ 00a3e044 */
    FUN_00a5bf10(param_1,&local_60);
    plVar7 = local_60;
    if (local_60 != (long *)0x0) {
      if ((int)local_60[0x14] - 1U < 2) {
                    /* try { // try from 00a3df20 to 00a3df27 has its CatchHandler @ 00a3e014 */
        FUN_0096ea60(local_60);
      }
      iVar3 = *(int *)((long)plVar7 + 0xa4);
      iVar1 = iVar3 + -1;
      *(int *)((long)plVar7 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar3 < 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
    lVar6 = *(long *)(param_1 + 0x198);
    if (lVar6 == 0) {
      param_2 = (long *)*param_2;
      if (param_2 != (long *)0x0) {
        *(int *)((long)param_2 + 0xa4) = *(int *)((long)param_2 + 0xa4) + 1;
      }
                    /* try { // try from 00a3df68 to 00a3df77 has its CatchHandler @ 00a3e028 */
      local_68 = param_2;
      FUN_00a3e07c(&local_40,param_1,&local_68);
      plVar7 = local_40;
      local_40 = (long *)0x0;
      plVar5 = *(long **)(param_1 + 0x198);
      *(long **)(param_1 + 0x198) = plVar7;
      if (((plVar5 != plVar7) && (plVar5 != (long *)0x0)) &&
         ((**(code **)(*plVar5 + 8))(), local_40 != (long *)0x0)) {
        (**(code **)(*local_40 + 8))();
      }
      local_40 = (long *)0xffffffffffffffff;
      if (param_2 != (long *)0x0) {
        if ((int)param_2[0x14] - 1U < 2) {
                    /* try { // try from 00a3dfd0 to 00a3dfd7 has its CatchHandler @ 00a3e008 */
          FUN_0096ea60(param_2);
        }
        iVar3 = *(int *)((long)param_2 + 0xa4);
        iVar1 = iVar3 + -1;
        *(int *)((long)param_2 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar3 < 1) {
          (**(code **)(*param_2 + 8))(param_2);
        }
      }
      lVar6 = *(long *)(param_1 + 0x198);
    }
    bVar2 = lVar6 != 0;
    goto LAB_00a3de8c;
  }
  local_18 = (long *)*param_2;
  local_50 = (undefined4 *)local_18[4];
  if (*(char *)(param_1 + 0x120) == '\0') {
LAB_00a3dc68:
    *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
  }
  else {
    local_40 = (long *)0x28b27d;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x1b);
    FUN_00a4cb8c(param_1 + 0x110,&local_40,&local_50);
    local_18 = (long *)*param_2;
    if (local_18 != (long *)0x0) goto LAB_00a3dc68;
  }
                    /* try { // try from 00a3dc74 to 00a3dc7f has its CatchHandler @ 00a3e068 */
  FUN_00a5bf10(param_1,&local_18);
  plVar7 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 00a3dc98 to 00a3dc9f has its CatchHandler @ 00a3e064 */
      FUN_0096ea60(local_18);
    }
    iVar3 = *(int *)((long)plVar7 + 0xa4);
    iVar1 = iVar3 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar1;
    if (iVar1 == 0 || iVar3 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  bVar2 = 1;
LAB_00a3de8c:
  return bVar2 & 1;
}


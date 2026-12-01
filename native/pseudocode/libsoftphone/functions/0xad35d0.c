// rea decompile_all
// name: FUN_00ad35d0
// address: 0xad35d0
// body: available
// range: 0xad35d0-0xad38bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ad35d0(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  char **ppcVar6;
  long lVar7;
  undefined8 uVar8;
  char *local_160;
  undefined4 local_158;
  undefined **local_150;
  long lStack_148;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined3 uStack_12c;
  undefined ***local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined **local_100;
  long local_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined3 uStack_dc;
  undefined ***local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar7 = *(long *)(DAT_014693a0 + 0x798);
  uVar1 = 0;
  if (lVar7 == 0) goto LAB_00ad38a4;
  if (*(long **)(param_1 + 0x70) == (long *)0x0) {
LAB_00ad3638:
    if (*(int *)(lVar7 + 0x18) != 0) {
      local_80 = 0;
      local_78 = 0;
      local_f8._0_4_ = 9;
      local_100 = (undefined **)0x27b46a;
                    /* try { // try from 00ad365c to 00ad3677 has its CatchHandler @ 00ad3918 */
      uVar3 = FUN_0091b1b0(&local_80,&local_100);
      FUN_0121cbc8(uVar3,lVar7 + 0x10,0,0x7fffffff);
      local_f8 = CONCAT44(local_f8._4_4_,8);
      local_100 = (undefined **)0x2bd7f7;
                    /* try { // try from 00ad368c to 00ad36a7 has its CatchHandler @ 00ad3914 */
      uVar3 = FUN_0091b1b0(&local_80,&local_100);
      FUN_0121cbc8(uVar3,param_1 + 0x78,0,0x7fffffff);
                    /* try { // try from 00ad36a8 to 00ad36af has its CatchHandler @ 00ad3900 */
      plVar4 = operator_new(0x238);
      uVar8 = *(undefined8 *)(DAT_014693a0 + 0x118);
                    /* try { // try from 00ad36d0 to 00ad36fb has its CatchHandler @ 00ad3904 */
      (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 15000) + 0x18))
                (&local_50,*(long *)(DAT_014693a0 + 0x130) + 15000);
      local_38 = local_48;
      local_40 = local_50;
      local_50 = 0;
      local_48 = 0;
      uVar3 = FUN_0121c414(&local_120,&local_40);
      local_110 = &DAT_002bc31a;
      if (local_120 != (undefined4 *)0x0) {
        local_110 = local_120;
      }
      local_108 = local_118;
                    /* try { // try from 00ad371c to 00ad3727 has its CatchHandler @ 00ad38f0 */
      FUN_00ad2e40(&local_100,uVar3,&local_110);
                    /* try { // try from 00ad3728 to 00ad3737 has its CatchHandler @ 00ad38e0 */
      FUN_00b5ce50(plVar4,uVar8,&local_100);
      plVar5 = *(long **)(param_1 + 0x70);
      *(long **)(param_1 + 0x70) = plVar4;
      *plVar4 = (long)&PTR_FUN_013da9b0;
      if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
        (**(code **)(*plVar5 + 8))();
      }
      FUN_0121c4d4(auStack_a0);
      FUN_0121c4d4(auStack_b0);
      FUN_0121c4d4(auStack_c0);
      FUN_0121c4d4(auStack_d0);
      FUN_0121c4d4(&uStack_e0);
      FUN_0121c4d4(&local_f0);
      FUN_0121c4d4(&local_100);
      FUN_0121c4d4(&local_120);
      local_128 = &local_150;
      local_130 = 0;
      uStack_12c = 0;
      local_150 = &PTR_LAB_013d7558;
      local_140 = &LAB_00ad3d70;
      uStack_138 = 0;
      uStack_dc = 0;
      uStack_e0 = 0;
      local_100 = &PTR_LAB_013d7558;
      local_f0 = &LAB_00ad3d70;
      uStack_e8 = 0;
                    /* try { // try from 00ad37f4 to 00ad3807 has its CatchHandler @ 00ad38c8 */
      lStack_148 = param_1;
      local_f8 = param_1;
      local_d8 = &local_100;
      uVar1 = (**(code **)(**(long **)(param_1 + 0x70) + 0x18))
                        (*(long **)(param_1 + 0x70),&local_100,&local_80,0,0);
      if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00ad381c to 00ad3823 has its CatchHandler @ 00ad38c4 */
        (*(code *)(*local_d8)[3])(local_d8,&local_100);
      }
      if (local_128 != (undefined ***)0x0) {
                    /* try { // try from 00ad3834 to 00ad383b has its CatchHandler @ 00ad38c0 */
        (*(code *)(*local_128)[3])(local_128,&local_150);
        local_128 = (undefined ***)0x0;
      }
      if ((uVar1 & 1) == 0) {
        plVar4 = *(long **)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x70) = 0;
        if (plVar4 != (long *)0x0) {
          (**(code **)(*plVar4 + 8))();
        }
        local_158 = 0x46;
        local_160 = "AgentWithSmartContacts::downloadSmartContacts() - web service failed.\n";
                    /* try { // try from 00ad3870 to 00ad3877 has its CatchHandler @ 00ad38bc */
        FUN_00c30fe4(&local_160);
      }
      FUN_007f4930(&local_80);
      goto LAB_00ad38a4;
    }
    ppcVar6 = &local_70;
    local_68 = 0x48;
    local_70 = "AgentWithSmartContacts::downloadSmartContacts() - skipped, no SSO token\n";
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x10))();
    if ((uVar2 & 1) == 0) {
      lVar7 = *(long *)(DAT_014693a0 + 0x798);
      goto LAB_00ad3638;
    }
    ppcVar6 = &local_60;
    local_58 = 0x42;
    local_60 = "AgentWithSmartContacts::downloadSmartContacts() - already pending\n";
  }
  FUN_00c30fe4(ppcVar6);
  uVar1 = 0;
LAB_00ad38a4:
  return uVar1 & 1;
}


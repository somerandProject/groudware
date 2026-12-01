// rea decompile_all
// name: FUN_00c64374
// address: 0xc64374
// body: available
// range: 0xc64374-0xc6488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c64374(long *param_1,undefined8 *param_2)

{
  undefined **ppuVar1;
  int iVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  undefined **local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  long lStack_c8;
  long *local_c0;
  undefined **local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 local_78;
  long local_70;
  ulong uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  (**(code **)(*param_1 + 0x18))(&local_d0);
  if (((DAT_01424458 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01424458), iVar5 != 0)) {
    DAT_01424448 = &PTR_LAB_013ab530;
    DAT_01424450 = 1;
    __cxa_guard_release(&DAT_01424458);
  }
                    /* try { // try from 00c643b0 to 00c643bf has its CatchHandler @ 00c648f4 */
  cVar4 = FUN_00682260(&local_d0,&DAT_01424448);
  if (cVar4 != '\0') {
                    /* try { // try from 00c643d0 to 00c643db has its CatchHandler @ 00c648c8 */
    (**(code **)(*param_1 + 0x20))(&local_40,param_1);
    if (((DAT_014247b0 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_014247b0), iVar5 != 0)) {
      DAT_014247a0 = &PTR_LAB_013ab5f0;
      DAT_014247a8 = 3;
      __cxa_guard_release(&DAT_014247b0);
    }
                    /* try { // try from 00c643ec to 00c643fb has its CatchHandler @ 00c648c4 */
    cVar4 = FUN_00682260(&local_40,&DAT_014247a0);
    if (cVar4 != '\0') {
      local_40 = (long)&uStack_38 + 4;
      uStack_38 = 0;
                    /* try { // try from 00c64410 to 00c6443b has its CatchHandler @ 00c648e0 */
      uVar6 = FUN_0108f990(0);
      FUN_01092bb8(&local_d0,
                   "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                   0x1a30000004b,&local_40,0,uVar6);
      FUN_0121c4d4(&local_40);
      if (local_d0 != (undefined **)0x0) {
        local_e0 = 
        "Redirect flow \"%{}\" is in state \"%{}\", ignoring new attended transfer target.";
        local_d8 = 0x4d;
                    /* try { // try from 00c64468 to 00c64473 has its CatchHandler @ 00c648b0 */
        (**(code **)(*param_1 + 0x20))(&local_50,param_1);
                    /* try { // try from 00c64474 to 00c6447f has its CatchHandler @ 00c648ac */
        FUN_0066bba8(&local_40,&local_50);
                    /* try { // try from 00c64488 to 00c64493 has its CatchHandler @ 00c648a8 */
        (**(code **)(*param_1 + 0x18))(&local_70,param_1);
                    /* try { // try from 00c64494 to 00c644b3 has its CatchHandler @ 00c648c0 */
        FUN_00669908(&local_60,&local_70);
        FUN_00c648f8(&local_d0,&local_e0,&local_40,&local_60);
      }
      goto LAB_00c647bc;
    }
  }
  uVar6 = FUN_00bb83d4();
  plVar7 = (long *)FUN_00906d14(uVar6,param_2);
  if (plVar7 == (long *)0x0) {
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 00c64604 to 00c6462b has its CatchHandler @ 00c648b8 */
    uVar6 = FUN_0108f990();
    FUN_01092bb8(&local_d0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x1ad0000004b,&local_40,0,uVar6);
    FUN_0121c4d4(&local_40);
    if (local_d0 != (undefined **)0x0) {
      local_f8 = (undefined4)param_1[0xe];
      local_100 = &PTR_LAB_013ab5f0;
                    /* try { // try from 00c64650 to 00c646df has its CatchHandler @ 00c648cc */
      FUN_0066bba8(&local_f0,&local_100);
      local_40 = 0;
      uStack_98 = 0x3f;
      local_a0 = "Redirect target is not in repository, ignoring redirect source.";
      uStack_58 = CONCAT44(uStack_94,0x3f);
      uStack_38 = uStack_38 & 0xffffffff00000000;
      local_50 = 0;
      uStack_48 = 0;
      local_60 = "Redirect target is not in repository, ignoring redirect source.";
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = local_d0 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_90 = local_50;
      local_78 = uStack_e8;
      local_80 = local_f0;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
    }
  }
  else {
    iVar5 = (**(code **)(*plVar7 + 0xa0))();
    if (iVar5 == 10) {
      lStack_c8 = param_1[0xb];
      local_d0 = &PTR_FUN_013e1448;
      if (lStack_c8 != 0) {
        *(int *)(lStack_c8 + 0xa4) = *(int *)(lStack_c8 + 0xa4) + 1;
      }
      local_c0 = (long *)param_1[0xc];
      if (local_c0 != (long *)0x0) {
        *(int *)((long)local_c0 + 0xa4) = *(int *)((long)local_c0 + 0xa4) + 1;
      }
      local_b0 = (undefined4)param_1[0xe];
      local_a8 = (undefined4)param_1[0xf];
      local_b8 = &PTR_LAB_013ab5f0;
      if (((DAT_01424470 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01424470), iVar5 != 0)) {
        DAT_01424460 = &PTR_LAB_013ab530;
        DAT_01424468 = 2;
        __cxa_guard_release(&DAT_01424470);
      }
      plVar7 = local_c0;
      plVar8 = (long *)*param_2;
      local_a8 = DAT_01424468;
      if (plVar8 != (long *)0x0) {
        *(int *)((long)plVar8 + 0xa4) = *(int *)((long)plVar8 + 0xa4) + 2;
      }
      plVar3 = plVar8;
      if (local_c0 != (long *)0x0) {
        plVar3 = local_c0 + 0x14;
        local_c0 = plVar8;
        if ((int)*plVar3 - 1U < 2) {
                    /* try { // try from 00c6457c to 00c64583 has its CatchHandler @ 00c64890 */
          FUN_0096ea60(plVar7);
        }
        iVar5 = *(int *)((long)plVar7 + 0xa4);
        iVar2 = iVar5 + -1;
        *(int *)((long)plVar7 + 0xa4) = iVar2;
        plVar3 = local_c0;
        if (iVar2 == 0 || iVar5 < 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
          plVar3 = local_c0;
        }
      }
      local_c0 = plVar3;
      if (plVar8 != (long *)0x0) {
        if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00c645b8 to 00c645bf has its CatchHandler @ 00c6488c */
          FUN_0096ea60(plVar8);
        }
        iVar5 = *(int *)((long)plVar8 + 0xa4);
        iVar2 = iVar5 + -1;
        *(int *)((long)plVar8 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar5 < 1) {
          (**(code **)(*plVar8 + 8))(plVar8);
        }
      }
                    /* try { // try from 00c645e0 to 00c645eb has its CatchHandler @ 00c64894 */
      FUN_00c63ef4(param_1,&local_d0);
      FUN_00c62534(&local_d0);
      return;
    }
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 00c646f0 to 00c6471b has its CatchHandler @ 00c648b4 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_d0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x1b60000004b,&local_40,0,uVar6);
    FUN_0121c4d4(&local_40);
    if (local_d0 != (undefined **)0x0) {
      local_40 = 0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = "%{}";
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = 0;
      uStack_48 = 0;
      local_60 = "%{}";
                    /* try { // try from 00c64758 to 00c647bb has its CatchHandler @ 00c648bc */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = local_d0 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = CONCAT44(local_78._4_4_,0x40);
      local_80 = "Redirect target is not in valid state, ignoring redirect target.";
      local_90 = local_50;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
    }
  }
LAB_00c647bc:
  FUN_0109275c(&local_d0);
  return;
}


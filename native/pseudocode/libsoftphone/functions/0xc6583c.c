// rea decompile_all
// name: FUN_00c6583c
// address: 0xc6583c
// body: available
// range: 0xc6583c-0xc65bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6583c(long *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  long *plVar2;
  undefined **ppuVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined **ppuVar8;
  long *local_120;
  undefined **local_118;
  undefined **ppuStack_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  undefined4 local_d8;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  ulong uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  local_d8 = (undefined4)param_1[0xe];
  local_e0 = &PTR_LAB_013ab5f0;
  cVar4 = FUN_00682260(&local_e0);
  if (cVar4 == '\0') {
    local_d8 = (undefined4)param_1[0xf];
    local_e0 = &PTR_LAB_013ab530;
    if (((DAT_01424458 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01424458), iVar5 != 0)) {
      DAT_01424448 = &PTR_LAB_013ab530;
      DAT_01424450 = 1;
      __cxa_guard_release(&DAT_01424458);
    }
    cVar4 = FUN_00682260(&local_e0,&DAT_01424448);
    if (cVar4 == '\0') {
      puVar7 = (undefined8 *)(**(code **)(*param_1 + 0x38))(param_1);
      ppuVar8 = (undefined **)*puVar7;
      if (ppuVar8 == (undefined **)0x0) {
        local_108 = *(undefined4 *)(param_2 + 8);
      }
      else {
        local_108 = *(undefined4 *)(param_2 + 8);
        *(int *)((long)ppuVar8 + 0xa4) = *(int *)((long)ppuVar8 + 0xa4) + 2;
      }
      local_120 = (long *)*param_3;
      ppuStack_110 = &PTR_LAB_013ab5f0;
      if (local_120 != (long *)0x0) {
        *(int *)((long)local_120 + 0xa4) = *(int *)((long)local_120 + 0xa4) + 1;
      }
                    /* try { // try from 00c65aa4 to 00c65ab7 has its CatchHandler @ 00c65bb8 */
      local_118 = ppuVar8;
      local_e0 = ppuVar8;
      FUN_00c64f98(param_1,&ppuStack_110,&local_118,&local_120);
      plVar2 = local_120;
      if (local_120 != (long *)0x0) {
        if ((int)local_120[0x14] - 1U < 2) {
                    /* try { // try from 00c65ad0 to 00c65ad7 has its CatchHandler @ 00c65bb4 */
          FUN_0096ea60(local_120);
        }
        iVar5 = *(int *)((long)plVar2 + 0xa4);
        iVar1 = iVar5 + -1;
        *(int *)((long)plVar2 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar5 < 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
      ppuVar3 = local_118;
      if (local_118 != (undefined **)0x0) {
        if (*(int *)(local_118 + 0x14) - 1U < 2) {
                    /* try { // try from 00c65b10 to 00c65b17 has its CatchHandler @ 00c65bb0 */
          FUN_0096ea60(local_118);
        }
        iVar5 = *(int *)((long)ppuVar3 + 0xa4);
        iVar1 = iVar5 + -1;
        *(int *)((long)ppuVar3 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar5 < 1) {
          (**(code **)(*ppuVar3 + 8))(ppuVar3);
        }
      }
      if (ppuVar8 == (undefined **)0x0) {
        return;
      }
      if (*(int *)(ppuVar8 + 0x14) - 1U < 2) {
                    /* try { // try from 00c65b4c to 00c65b53 has its CatchHandler @ 00c65bac */
        FUN_0096ea60(ppuVar8);
      }
      iVar5 = *(int *)((long)ppuVar8 + 0xa4);
      iVar1 = iVar5 + -1;
      *(int *)((long)ppuVar8 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar5 < 1) {
        (**(code **)(*ppuVar8 + 8))(ppuVar8);
        return;
      }
      return;
    }
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c659a8 to 00c659d3 has its CatchHandler @ 00c65be4 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x25b0000004b,&local_50,0,uVar6);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
      local_f8 = 0x4c;
      local_100 = "Redirect flow \"%{}\" is in state \"%{}\", ignoring redirect completion attempt."
      ;
                    /* try { // try from 00c659f8 to 00c65a03 has its CatchHandler @ 00c65bdc */
      FUN_0066bba8(&local_50,param_2);
      local_70 = &PTR_LAB_013ab530;
      uStack_68 = CONCAT44(uStack_68._4_4_,(int)param_1[0xf]);
                    /* try { // try from 00c65a10 to 00c65a2f has its CatchHandler @ 00c65be0 */
      FUN_00669908(&local_60,&local_70);
      FUN_00c648f8(&local_e0,&local_100,&local_50,&local_60);
    }
  }
  else {
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c65890 to 00c658bb has its CatchHandler @ 00c65be8 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x2520000004b,&local_50,0,uVar6);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
                    /* try { // try from 00c658cc to 00c6595b has its CatchHandler @ 00c65bfc */
      FUN_0066bba8(&local_f0,param_2);
      ppuVar8 = local_e0;
      local_50 = 0;
      uStack_a8 = 0x52;
      local_b0 = 
      "Redirect flow \"%{}\" is not currently active, ignoring redirect completion attempt.";
      uStack_68 = CONCAT44(uStack_a4,0x52);
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = 0;
      uStack_58 = 0;
      local_70 = (undefined **)0x2ca120;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar8 = ppuVar8 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar8,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_a0 = local_60;
      uStack_88 = uStack_e8;
      uStack_90 = local_f0;
      FUN_0117d7a0(ppuVar8,&uStack_90,&local_a0);
      FUN_0117dc58(ppuVar8,&local_b0);
    }
  }
  FUN_0109275c(&local_e0);
  return;
}

